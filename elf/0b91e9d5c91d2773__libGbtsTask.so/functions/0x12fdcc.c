// 功能：实现 overlapaddatend：处理相关业务逻辑；调用 __aeabi_idiv、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：overlapaddatend
// 地址：0x12fdcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void overlapaddatend(int param_1,short *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  int iVar11;

  iVar1 = __stack_chk_guard;
  iVar2 = __aeabi_idiv(0x1000,param_3);
  uVar5 = (1 - erasecnt) * 0x333 + 1;
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  iVar9 = uVar5 * (0x1000 - iVar2);
  if (0 < param_3) {
    psVar10 = (short *)(param_1 + -2);
    psVar3 = param_2;
    iVar11 = iVar2;
    do {
      psVar10 = psVar10 + 1;
      psVar4 = psVar3 + 1;
      iVar6 = iVar11 * *psVar10;
      iVar11 = iVar11 + iVar2;
      uVar7 = iVar9 * *psVar3 + iVar6;
      iVar9 = iVar9 - uVar5 * iVar2;
      uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
        uVar8 = uVar7 + 0xfff;
      }
      iVar6 = (int)uVar8 >> 0xc;
      if (iVar6 < -0x8000) {
        iVar6 = -0x8000;
      }
      if (0x7ffe < iVar6) {
        iVar6 = 0x7fff;
      }
      *psVar10 = (short)iVar6;
      psVar3 = psVar4;
    } while (psVar4 != param_2 + param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
