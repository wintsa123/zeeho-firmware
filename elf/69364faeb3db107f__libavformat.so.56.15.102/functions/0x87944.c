// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_strstart、FUN_000866f8、strtol，使用字符串 "framesize:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00087944
// 地址：0x87944
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00087944(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *local_58;
  byte abStack_54 [56];

  if (param_2 < 0) {
    uVar5 = 0;
  }
  else {
    iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar8 = *(int *)(iVar9 + 8);
    local_58 = param_4;
    iVar1 = av_strstart(param_4,"framesize:",&local_58);
    if (iVar1 == 0) {
      iVar1 = av_strstart(local_58,"fmtp:",&local_58);
      if (iVar1 == 0) {
        av_strstart(local_58,"cliprect:",&local_58);
        return 0;
      }
      uVar5 = FUN_000866f8(param_1,iVar9,param_3,local_58,0x87a49);
    }
    else {
      bVar3 = *local_58;
      while (bVar3 == 0x20) {
        local_58 = local_58 + 1;
        bVar3 = *local_58;
      }
      if ((bVar3 & 0xdf) != 0) {
        do {
          local_58 = local_58 + 1;
          bVar3 = *local_58;
        } while ((bVar3 & 0xdf) != 0);
        while (bVar3 == 0x20) {
          local_58 = local_58 + 1;
          bVar3 = *local_58;
        }
      }
      if (bVar3 == 0x2d || bVar3 == 0) {
        pbVar7 = abStack_54;
      }
      else {
        pbVar6 = abStack_54;
        pbVar4 = local_58;
        do {
          local_58 = pbVar4 + 1;
          pbVar7 = pbVar6 + 1;
          *pbVar6 = *pbVar4;
          if (*local_58 == 0 || *local_58 == 0x2d) break;
          pbVar6 = pbVar7;
          pbVar4 = local_58;
        } while ((uint)((int)pbVar7 - (int)abStack_54) < 0x31);
      }
      *pbVar7 = 0;
      lVar2 = strtol((char *)abStack_54,(char **)0x0,10);
      uVar5 = 0;
      *(long *)(iVar8 + 0x78) = lVar2;
      lVar2 = strtol((char *)(local_58 + 1),(char **)0x0,10);
      *(long *)(iVar8 + 0x7c) = lVar2;
    }
  }
  return uVar5;
}
