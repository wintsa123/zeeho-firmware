// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e08、FUN_0002cfdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b48c
// 地址：0x2b48c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b48c(int param_1)

{
  int iVar1;

  iVar1 = FUN_00031e08();
  if (iVar1 == 1) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0002b4b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
    return;
  }
  return;
}
