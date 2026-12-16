// 功能：实现 _ITM_LCF：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00016690，根据条件分支处理，读写参数对象字段。
// 名称：_ITM_LCF
// 地址：0x16588
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_LCF(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 4;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 4;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  uVar6 = param_1[1];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = uVar6;
  *(undefined4 *)(iVar3 + 8) = 8;
  *(undefined4 **)(iVar3 + 0xc) = param_1;
  return;
}
