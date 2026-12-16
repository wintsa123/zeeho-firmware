// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，使用字符串 "CNEACIPAMMOCRMOCRCNEAUQEOCTEBOEGDIRGSLPIKNILI…"，并访问全局量 DAT_000153c8，根据条件分支处理。
// 名称：FUN_00012e7c
// 地址：0x12e7c
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00012e7c(int param_1,int param_2)

{
  int iVar1;
  int *__dest;
  int *piVar3;
  int *piVar2;
  int aiStack_284 [63];
  int aiStack_188 [92];

  __dest = aiStack_284;
  memcpy(__dest,&DAT_000153c8,0xfc);
  memcpy(aiStack_188,
         "CNEACIPAMMOCRMOCRCNEAUQEOCTEBOEGDIRGSLPIKNILIDCMTLLMENWOVIRPTNCPMPOPSSOPFUBRDAVRBRVRTLYSCTYSBLATMPBTMOCTNOCTPOCTTADTYLDTCNETTXETTLFTEMIT1TIT2TIT3TITYEKTNALTNELTDEMTLAOTNFOTYLOTEPOTYROTNWOT1EPT2EPT3EPT4EPTSOPTBUPTKCRTADRTNSRTOSRTZISTCRSTESSTREYTXXXTDIFURESUTLSUMOCWPOCWFAOWRAOWSAOWSROWYAPWBUPWXXXWIPSA2UQE2AVRKEESNGISNEDTRODTCRDTLRDTGTDTLPITLCMTOOMTORPTAOSTPOSTTOSTTSST18Mp3AudioDataReader"
         ,0x170);
  if (param_2 == 2) {
    iVar1 = 0x3f;
  }
  else {
    iVar1 = 0x5c;
    __dest = aiStack_188;
  }
  piVar2 = __dest;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 == param_1) {
      return 1;
    }
    piVar2 = piVar3;
  } while (piVar3 != __dest + iVar1);
  return 0;
}
