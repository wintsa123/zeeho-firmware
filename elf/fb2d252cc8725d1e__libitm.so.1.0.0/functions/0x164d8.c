// 功能：实现 _ITM_LCE：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00016690，根据条件分支处理，读写参数对象字段。
// 名称：_ITM_LCE
// 地址：0x164d8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_LCE(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar2 = *(int *)(iVar5 + 0x9c);
  uVar3 = iVar2 + 6;
  if (*(uint *)(iVar5 + 0x98) < uVar3) {
    FUN_00016690(iVar5 + 0x98,6,iVar2,uVar3,param_4);
    iVar2 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar2 + 6;
  }
  *(uint *)(iVar5 + 0x9c) = uVar3;
  iVar4 = *(int *)(iVar5 + 0xa0) + iVar2 * 4;
  uVar8 = param_1[1];
  uVar7 = param_1[2];
  uVar6 = param_1[3];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar2 * 4) = *param_1;
  *(undefined4 *)(iVar4 + 4) = uVar8;
  *(undefined4 *)(iVar4 + 8) = uVar7;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 0x10) = 0x10;
  *(undefined4 **)(iVar4 + 0x14) = param_1;
  return;
}
