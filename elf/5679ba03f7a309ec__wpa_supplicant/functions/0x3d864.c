// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff、0x0003d86a，返回处理结果。
// 名称：FUN_0003d864
// 地址：0x3d864
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d864(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((code *)param_1[0x17] == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0003d86a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)param_1[0x17])(*param_1);
  return uVar1;
}
