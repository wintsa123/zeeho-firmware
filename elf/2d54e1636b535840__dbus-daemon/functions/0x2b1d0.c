// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b164，操作全局量 DAT_00059340，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b1d0
// 地址：0x2b1d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b1d0(int param_1)

{
  undefined4 uVar1;

  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  uVar1 = FUN_0002b164(param_1,DAT_00059340);
                    /* WARNING: Could not recover jumptable at 0x0002b1f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))(param_1,uVar1);
  return;
}
