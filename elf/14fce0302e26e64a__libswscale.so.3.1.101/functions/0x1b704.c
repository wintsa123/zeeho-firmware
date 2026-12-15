// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0001b7f4，根据条件分支处理。
// 名称：FUN_0001b704
// 地址：0x1b704
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001b704(ushort *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;

  iVar11 = *(int *)(param_7 + 0x10);
  iVar1 = *(int *)(param_7 + 0x14);
  iVar9 = *(int *)(param_7 + 0x20);
  iVar2 = *(int *)(param_7 + 0xc);
  iVar3 = *(int *)(param_7 + 0x1c);
  iVar4 = *(int *)(param_7 + 0x18);
  if (0 < param_6) {
    puVar10 = (ushort *)(param_2 + -2);
    puVar7 = param_1;
    puVar12 = (ushort *)(param_4 + 2);
    do {
      iVar5 = av_pix_fmt_desc_get(0x2b);
      if (iVar5 == 0) {
LAB_0001b7f4:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1f) < 0) {
        uVar13 = (puVar12[-1] & 0xff) << 8 | (uint)(puVar12[-1] >> 8);
      }
      else {
        uVar13 = (uint)puVar12[-1];
      }
      iVar5 = av_pix_fmt_desc_get(0x2b);
      if (iVar5 == 0) goto LAB_0001b7f4;
      if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1f) < 0) {
        uVar6 = (*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8);
      }
      else {
        uVar6 = (uint)*puVar12;
      }
      iVar5 = (uVar13 & 0xffff07e0) + (uVar6 & 0xffff07e0);
      uVar6 = (uVar6 + uVar13) - iVar5;
      uVar13 = uVar6 & 0x1f800;
      uVar6 = uVar6 & 0x3f;
      puVar8 = puVar7 + 1;
      *puVar7 = (ushort)(uVar6 * iVar1 * 0x800 + uVar13 * iVar2 + iVar5 * iVar11 * 0x20 +
                         -0x7ffe0000 >> 0x12);
      puVar10 = puVar10 + 1;
      *puVar10 = (ushort)(uVar6 * iVar9 * 0x800 + uVar13 * iVar4 + iVar5 * iVar3 * 0x20 +
                          -0x7ffe0000 >> 0x12);
      puVar7 = puVar8;
      puVar12 = puVar12 + 2;
    } while (param_1 + param_6 != puVar8);
  }
  return;
}
