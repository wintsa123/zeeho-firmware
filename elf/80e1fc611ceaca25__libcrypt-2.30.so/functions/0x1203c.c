// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10080、0xffff。
// 名称：FUN_0001203c
// 地址：0x1203c
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_0001203c(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_34;

  uVar4 = *param_3;
  uVar3 = param_3[1];
  uVar9 = param_3[2];
  uVar13 = param_3[3];
  if (param_1 != 0) {
    iVar6 = param_2 + 0x80;
    iVar5 = param_2 + 0x10080;
    uVar1 = uVar3;
    uVar2 = uVar4;
    do {
      uVar3 = uVar13;
      uVar4 = uVar9;
      local_34 = param_1 + -1;
      iVar7 = param_2 + 0x10;
      uVar9 = uVar2;
      uVar13 = uVar1;
      do {
        iVar8 = iVar7 + 0x10;
        uVar2 = *(uint *)(iVar7 + -0x10) ^ uVar4;
        uVar1 = *(uint *)(iVar7 + -0xc) ^ uVar3;
        uVar10 = uVar2 & 0xffff;
        uVar2 = uVar2 >> 0x10;
        uVar11 = uVar1 & 0xffff;
        uVar1 = uVar1 >> 0x10;
        uVar9 = uVar9 ^ *(uint *)(iVar6 + uVar10) ^ *(uint *)(iVar6 + uVar2) ^
                        *(uint *)(iVar5 + uVar11) ^ *(uint *)(iVar5 + uVar1);
        uVar12 = uVar9 ^ *(uint *)(iVar7 + -8);
        uVar13 = uVar13 ^ *(uint *)(iVar6 + uVar10 + 4) ^ *(uint *)(uVar2 + iVar6 + 4) ^
                          *(uint *)(uVar11 + iVar5 + 4) ^ *(uint *)(uVar1 + iVar5 + 4);
        uVar2 = uVar12 & 0xffff;
        uVar12 = uVar12 >> 0x10;
        uVar1 = uVar13 ^ *(uint *)(iVar7 + -4);
        uVar10 = uVar1 & 0xffff;
        uVar1 = uVar1 >> 0x10;
        uVar4 = uVar4 ^ *(uint *)(iVar6 + uVar2) ^ *(uint *)(iVar6 + uVar12) ^
                *(uint *)(iVar5 + uVar10) ^ *(uint *)(iVar5 + uVar1);
        uVar3 = *(uint *)(iVar5 + uVar1 + 4) ^
                *(uint *)(iVar6 + uVar2 + 4) ^ *(uint *)(iVar6 + uVar12 + 4) ^ uVar3 ^
                *(uint *)(iVar5 + uVar10 + 4);
        iVar7 = iVar8;
      } while (param_2 + 0x90 != iVar8);
      uVar1 = uVar3;
      uVar2 = uVar4;
      param_1 = local_34;
    } while (local_34 != 0);
  }
  *param_3 = uVar4;
  param_3[1] = uVar3;
  param_3[2] = uVar9;
  param_3[3] = uVar13;
  return;
}
