// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00018596，根据条件分支处理。
// 名称：FUN_00018424
// 地址：0x18424
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00018424(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int iVar15;

  iVar3 = *(int *)(param_7 + 0xc);
  iVar15 = *(int *)(param_7 + 0x20);
  iVar4 = *(int *)(param_7 + 0x10);
  iVar5 = *(int *)(param_7 + 0x14);
  iVar6 = *(int *)(param_7 + 0x18);
  iVar7 = *(int *)(param_7 + 0x1c);
  if (0 < param_6) {
    puVar14 = (undefined2 *)(param_1 + -2);
    puVar13 = (undefined2 *)(param_2 + -2);
    iVar12 = 0;
    puVar11 = (ushort *)(param_4 + 0xc);
    do {
      iVar1 = av_pix_fmt_desc_get(0x124);
      if (iVar1 == 0) {
LAB_00018596:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar8 = (puVar11[-6] & 0xff) << 8 | (uint)(puVar11[-6] >> 8);
      }
      else {
        uVar8 = (uint)puVar11[-6];
      }
      iVar1 = av_pix_fmt_desc_get(0x124);
      if (iVar1 == 0) goto LAB_00018596;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar2 = (puVar11[-2] & 0xff) << 8 | (uint)(puVar11[-2] >> 8);
      }
      else {
        uVar2 = (uint)puVar11[-2];
      }
      iVar9 = (int)(uVar8 + uVar2 + 1) >> 1;
      iVar1 = av_pix_fmt_desc_get(0x124);
      if (iVar1 == 0) goto LAB_00018596;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar8 = (puVar11[-5] & 0xff) << 8 | (uint)(puVar11[-5] >> 8);
      }
      else {
        uVar8 = (uint)puVar11[-5];
      }
      iVar1 = av_pix_fmt_desc_get(0x124);
      if (iVar1 == 0) goto LAB_00018596;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar2 = (puVar11[-1] & 0xff) << 8 | (uint)(puVar11[-1] >> 8);
      }
      else {
        uVar2 = (uint)puVar11[-1];
      }
      iVar10 = (int)(uVar8 + uVar2 + 1) >> 1;
      iVar1 = av_pix_fmt_desc_get(0x124);
      if (iVar1 == 0) goto LAB_00018596;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar8 = (puVar11[-4] & 0xff) << 8 | (uint)(puVar11[-4] >> 8);
      }
      else {
        uVar8 = (uint)puVar11[-4];
      }
      iVar1 = av_pix_fmt_desc_get(0x124);
      if (iVar1 == 0) goto LAB_00018596;
      iVar12 = iVar12 + 1;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar2 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
      }
      else {
        uVar2 = (uint)*puVar11;
      }
      iVar1 = (int)(uVar8 + uVar2 + 1) >> 1;
      puVar14 = puVar14 + 1;
      *puVar14 = (short)(iVar1 * iVar5 + iVar9 * iVar3 + iVar10 * iVar4 + 0x40004000 >> 0xf);
      puVar13 = puVar13 + 1;
      *puVar13 = (short)(iVar1 * iVar15 + iVar9 * iVar6 + iVar10 * iVar7 + 0x40004000 >> 0xf);
      puVar11 = puVar11 + 8;
    } while (param_6 != iVar12);
  }
  return;
}
