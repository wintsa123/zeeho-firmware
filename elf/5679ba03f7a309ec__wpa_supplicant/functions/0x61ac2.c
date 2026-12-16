// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、STA，使用字符串 "P2P: Set NoA parameters: count=%u start=%d du…"，并访问全局量 LAB_00061aea，根据条件分支处理。
// 名称：FUN_00061ac2
// 地址：0x61ac2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061ac2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;

  FUN_000204c8(2,"P2P: Set NoA parameters: count=%u start=%d duration=%d",param_2,param_3,param_4,
               param_2,param_3);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x67c) = 0;
    *(undefined4 *)(param_1 + 0x680) = 0;
    *(undefined4 *)(param_1 + 0x684) = 0;
  }
  else if (param_2 == 0xff) {
    *(undefined4 *)(param_1 + 0x67c) = 1;
    *(undefined4 *)(param_1 + 0x680) = param_3;
    *(undefined4 *)(param_1 + 0x684) = param_4;
    if (*(int *)(param_1 + 0x678) != 0) {
      FUN_000204c8(2,"P2P: Legacy STA(s) connected - do not enable periodic NoA");
      return 0;
    }
    pcVar2 = "P2P: No legacy STAs connected - update periodic NoA parameters";
    goto LAB_00061aea;
  }
  pcVar2 = "P2P: Non-periodic NoA - set NoA parameters";
LAB_00061aea:
  FUN_000204c8(2,pcVar2);
  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x140),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0009169e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x520),param_2,param_3,param_4);
  return uVar1;
}
