// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s，使用字符串 "EAP: Status notification: %s (param=%s)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083ed4
// 地址：0x83ed4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083ed4(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  FUN_000204c8(2,"EAP: Status notification: %s (param=%s)",param_2,param_3);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x5c) + 0x2c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00083ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x58),param_2,param_3);
  return;
}
