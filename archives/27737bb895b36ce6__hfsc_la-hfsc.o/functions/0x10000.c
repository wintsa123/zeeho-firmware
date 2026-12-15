// 功能：解析 HFSC 服务曲线，m1 与 d 可省略且默认为零，m2 必需。复制失败返回 −12，格式失败返回 −22，成功时按顺序写出三个字。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：hfsc_la-hfsc.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 hfsc.so 的选项表、分支与调用位置推定。
int FUN_00010000(char *text, uint *curve)
{
  char *copy = strdup(text);
  if (copy == NULL) return -12;
  char *p = copy;
  char *field, *value, *comma, *end;
  uint m1 = 0, delay = 0, m2;

  field = strstr(p, "m1:");
  if (field != NULL) {
    value = field + 3;
    if (*value == 0 || (comma = strchr(value, ',')) == NULL) goto invalid;
    *comma = 0;
    m1 = strtoul(value, &end, 10);
    if (end == value) goto invalid;
    p = comma + 1;
  }
  field = strstr(p, "d:");
  if (field != NULL) {
    value = field + 2;
    if (*value == 0 || (comma = strchr(value, ',')) == NULL) goto invalid;
    *comma = 0;
    delay = strtoul(value, &end, 10);
    if (end == value) goto invalid;
    p = comma + 1;
  }
  field = strstr(p, "m2:");
  if (field == NULL || field[3] == 0) goto invalid;
  value = field + 3;
  m2 = strtoul(value, &end, 10);
  if (end == value) goto invalid;

  free(copy);
  curve[0] = m1;
  curve[1] = delay;
  curve[2] = m2;
  return 0;

invalid:
  free(copy);
  return -22;
}
