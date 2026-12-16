// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_000a40a0、av_free、FUN_0009f3a4、av_strcasecmp，使用字符串 "config"，并访问全局量 UNK_000e29f8，根据条件分支处理。
// 名称：FUN_00088ee0
// 地址：0x88ee0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00088ee0(undefined4 param_1,int param_2,int param_3,char *param_4,char *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined *puVar7;
  char *pcVar8;

  iVar6 = *(int *)(param_2 + 8);
  iVar2 = strcmp(param_4,"config");
  if (iVar2 == 0) {
    uVar4 = FUN_000a40a0(0,param_5);
    av_free(*(undefined4 *)(iVar6 + 0x60));
    iVar2 = FUN_0009f3a4(iVar6,uVar4);
    if (iVar2 != 0) {
      return 0xfffffff4;
    }
    FUN_000a40a0(*(undefined4 *)(iVar6 + 0x60),param_5);
    pcVar5 = *(char **)(iVar6 + 0x30);
  }
  else {
    pcVar5 = *(char **)(iVar6 + 0x30);
  }
  if (pcVar5 == "IBAVCODEC_56") {
    pcVar5 = "SizeLength";
    puVar7 = &UNK_000e29f8;
    pcVar8 = "IndexLength";
    while( true ) {
      iVar2 = av_strcasecmp(param_4,pcVar5);
      if (iVar2 == 0) {
        if (*(short *)(puVar7 + 4) == 0) {
          iVar2 = *(int *)(puVar7 + 8);
          lVar3 = strtol(param_5,(char **)0x0,10);
          *(long *)(param_3 + iVar2) = lVar3;
        }
        else if (*(short *)(puVar7 + 4) == 1) {
          iVar2 = *(int *)(puVar7 + 8);
          uVar4 = av_strdup(param_5);
          *(undefined4 *)(param_3 + iVar2) = uVar4;
        }
      }
      if (pcVar8 == (char *)0x0) break;
      puVar1 = (undefined4 *)(puVar7 + 0x18);
      pcVar5 = pcVar8;
      puVar7 = puVar7 + 0xc;
      pcVar8 = (char *)*puVar1;
    }
  }
  return 0;
}
