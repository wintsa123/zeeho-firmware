// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_00033670
// 地址：0x33670
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00033670(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar7;
  ushort *puVar6;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;

  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  uVar5 = *(uint *)(param_1 + 0x38);
  uVar8 = (uint)*(byte *)(iVar1 + 9);
  uVar12 = ((uVar8 & 0x7f) >> 3) - 4;
  if (0xb < uVar5 - 0x141) {
    if (uVar5 - 0x29 < 0x1c) {
      uVar4 = 0xde003ffU >> (uVar5 - 0x29 & 0xff) & 1;
    }
    else if (uVar5 < 0x1f) {
      uVar4 = 0x79f8060cU >> (uVar5 & 0xff) & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar5 - 0x123 < 4) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      iVar3 = av_pix_fmt_desc_get(uVar5);
      if (iVar3 == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x298);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((-1 < (int)((uint)*(byte *)(iVar3 + 7) << 0x1a)) && (*(int *)(param_1 + 0x38) != 0xb))
      goto LAB_000336ac;
      uVar8 = (uint)*(byte *)(iVar1 + 9);
    }
  }
  if ((uVar8 & 0x78) != 0x78) {
    uVar12 = 9;
  }
LAB_000336ac:
  if (0 < param_3) {
    piVar9 = (int *)(param_2 + -4);
    iVar1 = 0;
    piVar10 = param_6;
    do {
      piVar11 = piVar10 + 1;
      if (param_7 < 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        psVar2 = (short *)(param_5 + iVar1 * 2);
        puVar6 = (ushort *)(param_4 + *piVar10 * 2);
        do {
          puVar7 = puVar6 + 1;
          iVar3 = (int)*psVar2 * (uint)*puVar6 + iVar3;
          psVar2 = psVar2 + 1;
          puVar6 = puVar7;
        } while ((ushort *)(param_4 + (*piVar10 + param_7) * 2) != puVar7);
        iVar3 = iVar3 >> (uVar12 & 0xff);
        if (0x7fffe < iVar3) {
          iVar3 = 0x7ffff;
        }
      }
      iVar1 = iVar1 + param_7;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar3;
      piVar10 = piVar11;
    } while (param_6 + param_3 != piVar11);
  }
  return;
}
