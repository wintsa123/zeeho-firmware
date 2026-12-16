// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001aab0
// 地址：0x1aab0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001aab0(uint *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar3 + 0xc);
  uVar7 = *(uint *)(iVar3 + 0x48);
  uVar8 = *(uint *)(iVar3 + 0x4c);
  uVar5 = *(uint *)(iVar3 + 0x10);
  if (*(uint *)(iVar3 + 0x14) == uVar8 && uVar5 == uVar7) {
    uVar1 = 0;
  }
  else {
    uVar9 = *(uint *)(iVar3 + 8);
    uVar2 = *(uint *)(iVar3 + 0xc);
    uVar6 = uVar5 - uVar7;
    uVar5 = (*(uint *)(iVar3 + 0x14) - uVar8) - (uint)(uVar5 < uVar7);
    if ((*(uint *)(iVar3 + 4) & 2) == 0) {
      bVar10 = uVar2 <= uVar5;
      if (uVar5 == uVar2) {
        bVar10 = uVar9 <= uVar6;
      }
    }
    else {
      bVar10 = uVar5 <= uVar2;
      if (uVar2 == uVar5) {
        bVar10 = uVar6 <= uVar9;
      }
    }
    if (!bVar10) {
      uVar9 = uVar6;
      uVar2 = uVar5;
    }
    uVar1 = 1;
    iVar4 = uVar2 + uVar8 + CARRY4(uVar9,uVar7);
    *(uint *)(iVar3 + 0x48) = uVar9 + uVar7;
    *(int *)(iVar3 + 0x4c) = iVar4;
    *param_1 = uVar7;
    param_1[1] = uVar8;
    *param_2 = uVar9 + uVar7;
    param_2[1] = iVar4;
  }
  return uVar1;
}
