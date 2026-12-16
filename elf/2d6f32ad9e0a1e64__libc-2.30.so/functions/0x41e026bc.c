// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e026bc
// 地址：0x41e026bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e026bc(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 != 3) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return 0xffffffff;
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar1 = param_2[0x18];
  iVar2 = param_2[0x19];
  *(undefined2 *)(param_3 + 2) = 0;
  *param_3 = uVar4;
  param_3[1] = uVar5;
  param_3[3] = uVar1;
  if (iVar2 == 0) {
    uVar1 = param_2[5];
    uVar5 = param_2[6];
    uVar4 = param_2[7];
    uVar6 = param_2[8];
    uVar7 = param_2[9];
    param_3[4] = param_2[4];
    param_3[5] = uVar1;
    iVar2 = param_2[0xc];
    iVar3 = param_2[0xd];
    param_3[6] = uVar5;
    param_3[7] = uVar4;
    param_3[8] = uVar6;
    param_3[9] = uVar7;
    *(undefined2 *)(param_3 + 10) = 0;
    param_3[0xb] = iVar2;
    if (iVar3 == iVar2 >> 0x1f) {
      iVar2 = param_2[0x10];
      iVar3 = param_2[0x11];
      param_3[0xc] = param_2[0xe];
      param_3[0xd] = iVar2;
      if (iVar3 == iVar2 >> 0x1f) {
        uVar1 = param_2[0x13];
        uVar6 = param_2[0x14];
        uVar5 = param_2[0x15];
        param_3[0xe] = param_2[0x12];
        param_3[0xf] = uVar1;
        uVar4 = param_2[0x16];
        uVar1 = param_2[0x17];
        param_3[0x10] = uVar6;
        param_3[0x11] = uVar5;
        param_3[0x14] = 0;
        param_3[0x15] = 0;
        param_3[0x12] = uVar4;
        param_3[0x13] = uVar1;
        return 0;
      }
    }
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0x4b;
  return 0xffffffff;
}
