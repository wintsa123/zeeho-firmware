// 功能：实现 Foverlapadd：处理相关业务逻辑；调用 __aeabi_idiv、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Foverlapadd
// 地址：0x12fa9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Foverlapadd(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar1 = __stack_chk_guard;
  iVar2 = __aeabi_idiv(0x1000,param_4,&__DT_PLTGOT);
  iVar9 = 0x1000 - iVar2;
  if (0 < param_4) {
    piVar3 = (int *)(param_2 + -4);
    piVar4 = (int *)(param_3 + -4);
    piVar7 = param_1;
    iVar10 = iVar2;
    do {
      piVar3 = piVar3 + 1;
      piVar8 = piVar7 + 1;
      iVar11 = *piVar3 * iVar10;
      iVar10 = iVar10 + iVar2;
      uVar5 = iVar9 * *piVar7 + iVar11;
      iVar9 = iVar9 - iVar2;
      uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
      if ((int)uVar5 < 0) {
        uVar6 = uVar5 + 0xfff;
      }
      iVar11 = (int)uVar6 >> 0xc;
      if (iVar11 < -0x8000) {
        iVar11 = -0x8000;
      }
      if (0x7ffe < iVar11) {
        iVar11 = 0x7fff;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar11;
      piVar7 = piVar8;
    } while (piVar8 != param_1 + param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
