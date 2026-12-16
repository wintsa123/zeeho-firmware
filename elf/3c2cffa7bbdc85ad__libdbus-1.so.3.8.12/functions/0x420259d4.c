// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42025878、dbus_malloc0、FUN_4202c0b8、dbus_free_string_array，操作全局量 LAB_42025a30，根据条件分支处理，包含循环遍历。
// 名称：FUN_420259d4
// 地址：0x420259d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_420259d4(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar4 = 0;
  *param_3 = 0;
  iVar1 = FUN_42025878(*(undefined4 *)(param_1 + 8),param_2,0,0,0);
  if (iVar1 == 0) {
    iVar1 = dbus_malloc0(4);
    *param_3 = iVar1;
    return iVar1 != 0;
  }
  iVar2 = dbus_malloc0((*(int *)(iVar1 + 0x18) + 1) * 4);
  if (iVar2 == 0) {
LAB_42025a30:
    *param_3 = 0;
    return false;
  }
  if (0 < *(int *)(iVar1 + 0x18)) {
    piVar5 = (int *)(iVar2 + -4);
    do {
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar3 = FUN_4202c0b8(*(int *)(*(int *)(iVar1 + 0x14) + iVar3) + 0x21);
      piVar5 = piVar5 + 1;
      *piVar5 = iVar3;
      if (iVar3 == 0) {
        dbus_free_string_array(iVar2);
        goto LAB_42025a30;
      }
    } while (iVar4 < *(int *)(iVar1 + 0x18));
  }
  *param_3 = iVar2;
  return true;
}
