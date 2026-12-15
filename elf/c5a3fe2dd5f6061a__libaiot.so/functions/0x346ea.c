// 功能：实现 core_diag_set_cb：设置、写入或发送数据；操作全局量 DAT_00053700、DAT_000559c4，根据条件分支处理，使用常量 0x346e9。
// 名称：core_diag_set_cb
// 地址：0x346ea
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_diag_set_cb(undefined4 param_1,int param_2)

{
  int *piVar1;

  if (param_2 == 0) {
    DAT_00053700 = 0x346e9;
    piVar1 = &DAT_000559c4;
  }
  else {
    piVar1 = &DAT_00053700;
    DAT_000559c4 = param_1;
  }
  *piVar1 = param_2;
  return;
}
