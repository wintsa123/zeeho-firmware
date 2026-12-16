// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00018784，根据条件分支处理。
// 名称：FUN_000186a8
// 地址：0x186a8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000186a8(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  iVar3 = *(int *)(param_7 + 0xc);
  iVar13 = *(int *)(param_7 + 0x1c);
  iVar14 = *(int *)(param_7 + 0x20);
  iVar4 = *(int *)(param_7 + 0x10);
  iVar5 = *(int *)(param_7 + 0x14);
  iVar6 = *(int *)(param_7 + 0x18);
  if (0 < param_6) {
    puVar11 = (undefined2 *)(param_1 + -2);
    puVar10 = (undefined2 *)(param_2 + -2);
    iVar9 = 0;
    puVar8 = (ushort *)(param_4 + 4);
    do {
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) {
LAB_00018784:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar7 = (puVar8[-2] & 0xff) << 8 | (uint)(puVar8[-2] >> 8);
      }
      else {
        uVar7 = (uint)puVar8[-2];
      }
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) goto LAB_00018784;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar12 = (puVar8[-1] & 0xff) << 8 | (uint)(puVar8[-1] >> 8);
      }
      else {
        uVar12 = (uint)puVar8[-1];
      }
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) goto LAB_00018784;
      iVar9 = iVar9 + 1;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar2 = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
      }
      else {
        uVar2 = (uint)*puVar8;
      }
      puVar11 = puVar11 + 1;
      *puVar11 = (short)((int)(uVar2 * iVar5 + uVar7 * iVar3 + uVar12 * iVar4 + 0x40004000) >> 0xf);
      puVar10 = puVar10 + 1;
      *puVar10 = (short)((int)(uVar2 * iVar14 + uVar7 * iVar6 + uVar12 * iVar13 + 0x40004000) >> 0xf
                        );
      puVar8 = puVar8 + 4;
    } while (param_6 != iVar9);
  }
  return;
}
