// 功能：实现 xmlStrQEqual：检查条件或比较数据并返回判断结果；操作全局量 LAB_000816fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrQEqual
// 地址：0x816d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlStrQEqual(char *param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;

  if (param_1 == (char *)0x0) {
    if (param_2 != param_3) {
      if (param_3 == (char *)0x0 || param_2 == (char *)0x0) {
        return 0;
      }
      param_3 = param_3 + -1;
      do {
        param_3 = param_3 + 1;
        cVar2 = *param_2;
        if (cVar2 != *param_3) {
          return 0;
        }
        param_2 = param_2 + 1;
      } while (cVar2 != '\0');
    }
    return 1;
  }
  if (param_2 == (char *)0x0 || param_3 == (char *)0x0) {
    return 0;
  }
  cVar2 = *param_1;
  do {
    pcVar3 = param_3;
    if (*pcVar3 != cVar2) goto LAB_000816fa;
    if (cVar2 == '\0') break;
    param_1 = param_1 + 1;
    cVar2 = *param_1;
    param_3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3[1] == ':') {
    pcVar3 = pcVar3 + 1;
    do {
      pcVar3 = pcVar3 + 1;
      cVar2 = *param_2;
      if (cVar2 != *pcVar3) goto LAB_000816fa;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    uVar1 = 1;
  }
  else {
LAB_000816fa:
    uVar1 = 0;
  }
  return uVar1;
}
