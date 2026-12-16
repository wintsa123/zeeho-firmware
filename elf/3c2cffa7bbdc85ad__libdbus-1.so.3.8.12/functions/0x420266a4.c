// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_pending_call_get_data，操作全局量 DAT_420493fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420266a4
// 地址：0x420266a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420266a4(int param_1)

{
  undefined4 uVar1;

  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  uVar1 = dbus_pending_call_get_data(param_1,DAT_420493fc);
                    /* WARNING: Could not recover jumptable at 0x420266cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))(param_1,uVar1);
  return;
}
