// 功能：实现 filterSimpleFir：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：filterSimpleFir
// 地址：0x1bdd8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filterSimpleFir(ushort *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  short *psVar7;
  ushort uVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  if (*param_1 != 0) {
    uVar9 = 0;
    do {
      uVar1 = param_1[1];
      for (uVar5 = (uint)(ushort)(uVar1 - 2); uVar5 != 0; uVar5 = uVar5 - 1 & 0xffff) {
        param_1[uVar5 + 5] = param_1[uVar5 + 4];
      }
      param_1[5] = param_1[4];
      uVar8 = *(ushort *)(param_2 + uVar9 * 2);
      param_1[4] = uVar8;
      uVar3 = 0;
      if (uVar1 != 0) {
        puVar6 = param_1 + 4;
        iVar4 = 0;
        psVar7 = (short *)(*(int *)(param_1 + 2) + -2);
        while( true ) {
          psVar7 = psVar7 + 1;
          iVar4 = (int)(short)uVar8 * (int)*psVar7 + iVar4;
          if (puVar6 == param_1 + (ushort)(uVar1 - 1) + 4) break;
          puVar6 = puVar6 + 1;
          uVar8 = *puVar6;
        }
        uVar3 = (undefined2)((uint)iVar4 >> 0x10);
      }
      *(undefined2 *)(param_2 + uVar9 * 2) = uVar3;
      uVar9 = uVar9 + 1 & 0xffff;
    } while (uVar9 < *param_1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
