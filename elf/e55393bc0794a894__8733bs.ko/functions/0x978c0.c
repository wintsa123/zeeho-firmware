// 功能：更新 IOT_info。
// 名称：update_IOT_info
// 地址：0x978c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_IOT_info(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0xac6);
  if (cVar1 == '\x04') {
    *(undefined1 *)(param_1 + 0xad0) = 0;
    *(undefined1 *)(param_1 + 0xad1) = 1;
    return;
  }
  if (cVar1 == '\b') {
    *(undefined1 *)(param_1 + 0xad0) = 1;
    *(undefined1 *)(param_1 + 0xad1) = 0;
    return;
  }
  if (cVar1 == '\x01') {
    return;
  }
  *(undefined1 *)(param_1 + 0xad0) = 0;
  *(undefined1 *)(param_1 + 0xad1) = 1;
  return;
}
