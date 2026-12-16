// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0xffff0000、0x7fff。
// 名称：FUN_000af4f8
// 地址：0xaf4f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_000af4f8(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,uint param_7
            ,int param_8)

{
  int iVar1;
  uint uVar2;
  short *psVar4;
  short *psVar3;
  uint uVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  bool bVar9;

  if (0 < param_4) {
    psVar8 = (short *)(param_3 + -2);
    iVar7 = 0;
    do {
      if (param_5 < 1) {
        iVar1 = param_8;
      }
      else {
        psVar6 = (short *)(param_1 + iVar7 * 2);
        iVar1 = -param_8;
        psVar3 = param_2;
        do {
          psVar4 = psVar3 + 1;
          psVar6 = psVar6 + -1;
          iVar1 = (int)*psVar3 * (int)*psVar6 + iVar1;
          psVar3 = psVar4;
        } while (param_2 + param_5 != psVar4);
        iVar1 = -iVar1;
      }
      psVar8 = psVar8 + 1;
      uVar2 = (int)*psVar8 + (iVar1 >> 0xc) >> (param_7 & 0xff);
      bVar9 = (uVar2 + 0x8000 & 0xffff0000) == 0;
      if (bVar9) {
        uVar5 = (uint)(short)uVar2;
      }
      else {
        uVar5 = 0x7fff;
      }
      if (!bVar9) {
        uVar5 = uVar5 ^ (int)uVar2 >> 0x1f;
      }
      if (uVar5 != uVar2 && param_6 != 0) {
        return 1;
      }
      *(short *)(param_1 + iVar7 * 2) = (short)uVar5;
      iVar7 = iVar7 + 1;
    } while (param_4 != iVar7);
  }
  return 0;
}
