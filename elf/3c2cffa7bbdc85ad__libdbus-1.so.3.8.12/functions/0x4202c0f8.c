// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202c0b8、dbus_free_string_array，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202c0f8
// 地址：0x4202c0f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202c0f8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      iVar1 = dbus_malloc0(4,param_2,param_3,param_4);
      return iVar1;
    }
    piVar3 = param_1;
    iVar1 = 0;
    do {
      iVar4 = iVar1;
      piVar3 = piVar3 + 1;
      iVar1 = iVar4 + 1;
    } while (*piVar3 != 0);
    iVar1 = dbus_malloc0((iVar4 + 2) * 4);
    if (iVar1 != 0) {
      piVar5 = (int *)(iVar1 + -4);
      piVar3 = param_1 + -1;
      do {
        piVar3 = piVar3 + 1;
        iVar2 = FUN_4202c0b8(*piVar3);
        piVar5 = piVar5 + 1;
        *piVar5 = iVar2;
        if (iVar2 == 0) {
          dbus_free_string_array(iVar1);
          return 0;
        }
      } while (piVar3 != param_1 + iVar4);
      return iVar1;
    }
  }
  return 0;
}
