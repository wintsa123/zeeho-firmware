// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0002feb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ab28
// 地址：0x1ab28
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ab28(uint *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar12;
  uint local_38;
  uint uStack_34;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + 0xc);
  if (*(int **)(iVar5 + 8) == (int *)0x0) {
    iVar5 = 1;
  }
  else {
    iVar5 = **(int **)(iVar5 + 8);
  }
  uVar7 = *(uint *)(iVar6 + 0x48);
  uVar8 = *(uint *)(iVar6 + 0x4c);
  lVar3 = *(longlong *)(iVar6 + 0x48);
  uVar9 = *(uint *)(iVar6 + 0x10);
  uVar10 = *(uint *)(iVar6 + 0x14);
  lVar2 = *(longlong *)(iVar6 + 0x10);
  if (uVar8 == uVar10 && uVar7 == uVar9) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(iVar6 + 4) == 0) {
      lVar12 = FUN_0002feb8(uVar9 - uVar7,(uVar10 - uVar8) - (uint)(uVar9 < uVar7),
                            *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
    }
    else {
      lVar12 = FUN_0002feb8(uVar7 - uVar9,(uVar8 - uVar10) - (uint)(uVar7 < uVar9),
                            -*(int *)(iVar6 + 0x18),
                            -*(int *)(iVar6 + 0x1c) - (uint)(*(int *)(iVar6 + 0x18) != 0));
    }
    uStack_34 = (uint)((ulonglong)lVar12 >> 0x20);
    local_38 = (uint)lVar12;
    lVar12 = lVar12 + CONCAT44((iVar5 != 0) - 1,iVar5 + -1);
    lVar12 = FUN_0002feb8((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),iVar5,0);
    uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
    bVar11 = uVar9 <= *(uint *)(iVar6 + 0xc);
    if (*(uint *)(iVar6 + 0xc) == uVar9) {
      bVar11 = (uint)lVar12 <= *(uint *)(iVar6 + 8);
    }
    lVar1 = *(longlong *)(iVar6 + 8);
    if (!bVar11) {
      lVar1 = lVar12;
    }
    uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar11 = uVar9 <= uStack_34;
    if (uStack_34 == uVar9) {
      bVar11 = (uint)lVar1 <= local_38;
    }
    if (bVar11) {
      lVar2 = lVar1 * *(longlong *)(iVar6 + 0x18) + lVar3;
    }
    uVar4 = 1;
    *(longlong *)(iVar6 + 0x48) = lVar2;
    *param_1 = uVar7;
    param_1[1] = uVar8;
    *param_2 = lVar2;
  }
  return uVar4;
}
