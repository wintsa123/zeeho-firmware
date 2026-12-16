// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_0001b0fc
// 地址：0x1b0fc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001b0fc(undefined2 *param_1,int param_2,undefined4 param_3,ushort *param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;

  iVar7 = *(int *)(param_7 + 0x18);
  iVar5 = *(int *)(param_7 + 0xc);
  iVar6 = *(int *)(param_7 + 0x10);
  iVar1 = *(int *)(param_7 + 0x1c);
  iVar8 = *(int *)(param_7 + 0x14);
  iVar3 = *(int *)(param_7 + 0x20);
  if (0 < param_6) {
    puVar9 = (undefined2 *)(param_2 + -2);
    puVar10 = param_1;
    do {
      iVar2 = av_pix_fmt_desc_get(0x31);
      if (iVar2 == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar2 + 7) << 0x1f) < 0) {
        uVar4 = (*param_4 & 0xff) << 8 | (uint)(*param_4 >> 8);
      }
      else {
        uVar4 = (uint)*param_4;
      }
      puVar11 = puVar10 + 1;
      *puVar10 = (short)((uVar4 & 0x7c00) * iVar8 +
                         (uVar4 & 0x1f) * iVar5 * 0x400 + (uVar4 & 0x3e0) * iVar6 * 0x20 +
                         0x20008000 >> 0x10);
      puVar9 = puVar9 + 1;
      *puVar9 = (short)((uVar4 & 0x7c00) * iVar3 +
                        (uVar4 & 0x1f) * iVar7 * 0x400 + (uVar4 & 0x3e0) * iVar1 * 0x20 + 0x20008000
                       >> 0x10);
      param_4 = param_4 + 1;
      puVar10 = puVar11;
    } while (param_1 + param_6 != puVar11);
  }
  return;
}
