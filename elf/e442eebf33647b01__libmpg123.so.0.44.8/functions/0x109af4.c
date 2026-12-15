// 功能：按 ID3 编码跳过可省略的前导零，按编码单元截齐长度，再调用对应的标签处理函数。
// name: FUN_00109af4
// address: 0x109af4
// provider: Ghidra 12.2
// retry: maxJumpTableEntries=1, maxBadData=128, maxInstructions=500000
// limitations: Indirect tail branch at 0x109b94 is represented as an indirect call; its targets are not enumerated.
// pseudocode: provider-specific; not original source

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109af4(undefined8 param_1,ulong param_2,char *param_3,ulong param_4,int param_5)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;

  param_2 = param_2 & 0xff;
  uVar2 = (ulong)*(uint *)(&DAT_0011da88 + param_2 * 4);
  if ((int)param_2 != 2) {
    for (; (uVar2 < param_4 && (*param_3 == '\0')); param_3 = param_3 + 1) {
      param_4 = param_4 - 1;
    }
  }
  uVar1 = 0;
  if (uVar2 != 0) {
    uVar1 = param_4 / uVar2;
  }
  lVar3 = param_4 - uVar1 * uVar2;
  if (lVar3 != 0) {
    if (param_5 != 0) {
      fprintf(_stderr,
              "[src/libmpg123/id3.c:%i] warning: Weird tag size %d for encoding %u - I will probably trim too early or something but I think the MP3 is broken.\n"
              ,0x136,param_4 & 0xffffffff,param_2);
    }
    param_4 = param_4 - lVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00109b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_00135668)[param_2])(param_1,param_3,param_4,param_5);
  return;
}
