// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strrchr、av_strcasecmp，操作全局量 DAT_000b734c、DAT_000df6e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004afc8
// 地址：0x4afc8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004afc8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 extraout_r2;
  undefined4 uVar4;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int *piVar5;

  pcVar1 = strrchr(param_1,0x2e);
  if (pcVar1 != (char *)0x0) {
    puVar3 = &DAT_000b734c;
    iVar2 = extraout_r3;
    piVar5 = &DAT_000df6e8;
    uVar4 = extraout_r2;
    while( true ) {
      iVar2 = av_strcasecmp(pcVar1 + 1,puVar3,uVar4,iVar2,param_4);
      if (iVar2 == 0) {
        return *piVar5;
      }
      iVar2 = piVar5[2];
      if (iVar2 == 0) break;
      puVar3 = (undefined *)piVar5[3];
      piVar5 = piVar5 + 2;
      uVar4 = extraout_r2_00;
    }
  }
  return 0;
}
