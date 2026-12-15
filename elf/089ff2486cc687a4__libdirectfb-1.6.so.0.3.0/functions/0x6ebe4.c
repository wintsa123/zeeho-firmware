// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、FUN_0006e9bc、fusion_ref_down，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006ebe4
// 地址：0x6ebe4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ebe4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = direct_calloc(1,0x100);
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  *(undefined4 *)(iVar1 + 0x1c) = uVar5;
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x24) = uVar3;
  *(undefined4 *)(iVar1 + 0x28) = uVar4;
  *(undefined4 *)(iVar1 + 0x2c) = uVar5;
  uVar3 = param_1[9];
  uVar4 = param_1[10];
  uVar5 = param_1[0xb];
  *(undefined4 *)(iVar1 + 0x30) = param_1[8];
  *(undefined4 *)(iVar1 + 0x34) = uVar3;
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
  *(undefined4 *)(iVar1 + 0x3c) = uVar5;
  uVar3 = param_1[0xd];
  *(undefined4 *)(iVar1 + 0x40) = param_1[0xc];
  *(undefined4 *)(iVar1 + 0x44) = uVar3;
  *(undefined4 *)(iVar1 + 0x10) = 6;
  FUN_0006e9bc(param_2,iVar1);
  if (param_1[1] == 1) {
    uVar3 = 1;
    for (iVar1 = *(int *)(param_2 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = *(int *)(iVar1 + 0xc);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) == param_1[2])) {
        fusion_ref_down(iVar2 + 0x20,0);
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
