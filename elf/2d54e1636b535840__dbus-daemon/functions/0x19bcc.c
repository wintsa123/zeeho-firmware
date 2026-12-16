// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024214，使用字符串 "Error at line %d: %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019bcc
// 地址：0x19bcc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019bcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x14) == -1) ||
     (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + *(int *)(param_1 + 0x14) * 0x10),
     iVar1 == 0)) {
    FUN_00024214(param_4,param_3,"Error at line %d: %s\n",*(undefined4 *)(param_1 + 0x20),param_2);
    return;
  }
  FUN_00024214(param_4,param_3,"Error in section %s at line %d: %s\n",iVar1,
               *(undefined4 *)(param_1 + 0x20),param_2);
  return;
}
