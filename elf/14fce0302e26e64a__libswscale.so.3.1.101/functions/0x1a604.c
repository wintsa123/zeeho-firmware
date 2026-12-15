// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_0001a604
// 地址：0x1a604
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001a604(ushort *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;

  iVar3 = param_6[1];
  iVar4 = param_6[2];
  iVar5 = *param_6;
  if (0 < param_5) {
    puVar6 = param_1;
    do {
      iVar1 = av_pix_fmt_desc_get(0x2c);
      if (iVar1 == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar2 = (*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8);
      }
      else {
        uVar2 = (uint)*param_2;
      }
      puVar7 = puVar6 + 1;
      *puVar6 = (ushort)(iVar4 * 0x800 * (uVar2 & 0x1f) +
                         iVar5 * (uVar2 & 0xf800) + iVar3 * 0x20 * (uVar2 & 0x7e0) + 0x8010000 >>
                        0x11);
      puVar6 = puVar7;
      param_2 = param_2 + 1;
    } while (param_1 + param_5 != puVar7);
  }
  return;
}
