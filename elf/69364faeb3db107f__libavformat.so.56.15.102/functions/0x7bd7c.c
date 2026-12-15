// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_strstart、strchr、avformat_new_stream、__isoc99_sscanf，使用字符串 "ASMRuleBook:string;"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007bd7c
// 地址：0x7bd7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007bd7c(int param_1,int param_2,char *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  char *local_2c [2];

  local_2c[0] = param_3;
  iVar3 = av_strstart(param_3,"ASMRuleBook:string;",local_2c);
  if (iVar3 != 0) {
    bVar2 = false;
    iVar10 = 0;
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    pcVar9 = local_2c[0];
    if (*local_2c[0] == '\"') {
      pcVar9 = local_2c[0] + 1;
    }
    while (pcVar4 = strchr(pcVar9,0x3b), pcVar4 != (char *)0x0) {
      bVar2 = (bool)(bVar2 ^ 1);
      bVar1 = bVar2;
      if (pcVar9 == pcVar4) {
        bVar1 = false;
      }
      if (bVar1) {
        if (iVar10 == 0) {
          if (iVar3 == 0) {
            return;
          }
          iVar8 = *(int *)(iVar3 + 8);
          iVar5 = iVar3;
        }
        else {
          iVar5 = avformat_new_stream(param_1,0);
          if (iVar5 == 0) {
            return;
          }
          iVar8 = *(int *)(iVar5 + 8);
          uVar11 = *(undefined4 *)(*(int *)(iVar3 + 8) + 8);
          uVar6 = *(undefined4 *)(iVar3 + 0xd0);
          uVar7 = *(undefined4 *)(iVar3 + 0xd4);
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar8 + 8) = uVar11;
          *(undefined4 *)(iVar5 + 0xd0) = uVar6;
          *(undefined4 *)(iVar5 + 0xd4) = uVar7;
        }
        while (((iVar8 = __isoc99_sscanf(pcVar9," %*1[Aa]verage%*1[Bb]andwidth=%d",iVar8 + 0x48),
                iVar8 != 1 &&
                (pcVar9 = strchr(pcVar9,0x2c), pcVar9 <= pcVar4 && pcVar9 != (char *)0x0)) &&
               (pcVar9 = pcVar9 + 1, pcVar9 < pcVar4))) {
          iVar8 = *(int *)(iVar5 + 8);
        }
        iVar10 = iVar10 + 1;
      }
      pcVar9 = pcVar4 + 1;
    }
  }
  return;
}
