// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、memset、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0032f718
// 地址：0x32f718
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0032f718(int param_1,int param_2,void *param_3)

{
  int iVar1;
  size_t *psVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  byte *__src;
  byte *pbVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  size_t *psVar11;
  uint uVar12;
  size_t sVar13;
  uint uVar14;
  size_t sStack_124;
  size_t local_120 [64];

  uVar14 = (param_2 - param_1) * 8;
  if ((uVar14 < 0x7ffffff8 && param_1 != 0) && (3 < (int)uVar14)) {
    psVar11 = &sStack_124;
    uVar5 = 0;
    iVar10 = 0;
    psVar2 = psVar11;
    iVar9 = 0;
    do {
      uVar7 = uVar5 >> 3;
      uVar12 = uVar5 & 7;
      uVar5 = uVar5 + 4;
      iVar3 = iVar9 + 1;
      if (uVar14 + 8 <= uVar5) {
        uVar5 = uVar14 + 8;
      }
      sVar8 = (int)((*(uint *)(param_1 + uVar7) >> uVar12) << 0x1c) >> 0x1c;
      psVar2 = psVar2 + 1;
      *psVar2 = sVar8;
      if ((int)sVar8 < 0) {
        sVar8 = -sVar8;
      }
      iVar10 = iVar10 + sVar8;
      iVar9 = iVar9 + -0x3e;
      iVar1 = iVar3;
      if (iVar3 < 0x40) {
        iVar9 = iVar10 + -0x3f;
        iVar1 = iVar10;
      }
      if (iVar1 != 0x3f && iVar9 < 0 == SBORROW4(iVar1,0x3f)) {
        iVar9 = 0;
        sVar8 = 0x40;
        __src = (byte *)(param_1 + ((int)(uVar5 + 7) >> 3));
        do {
          psVar11 = psVar11 + 1;
          sVar13 = *psVar11;
          if ((int)sVar13 < 0) {
            sVar13 = -sVar13;
            if (param_2 - (int)__src < 1) {
              return (byte *)0x0;
            }
            pbVar6 = __src + 1;
            sVar4 = sVar13;
            if ((int)sVar8 <= (int)sVar13) {
              sVar4 = sVar8;
            }
            memset(param_3,(uint)*__src,sVar4);
          }
          else {
            pbVar6 = __src + sVar13;
            if (param_2 - (int)__src < (int)sVar13) {
              return (byte *)0x0;
            }
            sVar4 = sVar13;
            if ((int)sVar8 <= (int)sVar13) {
              sVar4 = sVar8;
            }
            memcpy(param_3,__src,sVar4);
          }
          iVar9 = iVar9 + 1;
          sVar8 = sVar8 - sVar13;
          param_3 = (void *)((int)param_3 + sVar13);
          __src = pbVar6;
        } while (0 < (int)sVar8 && iVar9 < 0x40);
        return pbVar6;
      }
      iVar9 = iVar3;
    } while (3 < (int)(uVar14 - uVar5));
  }
  return (byte *)0x0;
}
