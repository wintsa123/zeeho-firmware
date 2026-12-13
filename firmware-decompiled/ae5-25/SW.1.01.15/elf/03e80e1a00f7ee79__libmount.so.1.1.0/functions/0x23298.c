// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00023298
// 地址：0x23298
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00023298(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char *local_20;
  int local_1c [2];

  local_20 = (char *)0x0;
  local_1c[0] = 0;
  if (param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (param_2 == (char *)0x0) {
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      FUN_00025bc8(&local_20,local_1c);
      if (local_1c[0] == 0) {
        return 0xfffffff3;
      }
      *(undefined4 *)(param_1 + 0x10) = 1;
      pcVar1 = strdup(local_20);
      *(char **)(param_1 + 8) = pcVar1;
      if (pcVar1 != (char *)0x0) {
        return 0;
      }
    }
    else {
      pcVar1 = strdup(param_2);
      if (pcVar1 != (char *)0x0) {
        *(undefined4 *)(param_1 + 0x10) = param_3;
        free(*(void **)(param_1 + 8));
        *(char **)(param_1 + 8) = pcVar1;
        return 0;
      }
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
