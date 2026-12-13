// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：mobilesync_anchors_new
// 地址：0x1e490
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 * mobilesync_anchors_new(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;

  puVar1 = malloc(8);
  if (param_1 == (char *)0x0) {
    *puVar1 = 0;
  }
  else {
    pcVar2 = strdup(param_1);
    *puVar1 = pcVar2;
  }
  if (param_2 == (char *)0x0) {
    puVar1[1] = 0;
    return puVar1;
  }
  pcVar2 = strdup(param_2);
  puVar1[1] = pcVar2;
  return puVar1;
}
