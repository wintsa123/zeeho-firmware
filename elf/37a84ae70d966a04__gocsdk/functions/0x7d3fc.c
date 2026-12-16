// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cdc0，操作全局量 DAT_00097f70、DAT_00097f82，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007d3fc
// 地址：0x7d3fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d3fc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (0 < param_3) {
    param_2 = param_2 + 4;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      *(int *)(param_2 + -4) = *(int *)(param_1 + 0xc) * 0x8000 + 0x4000;
      FUN_0007cdc0(param_1,param_1 + 0x58,&DAT_00097f70,param_2,param_2 + 0x24);
      FUN_0007cdc0(param_1 + 8,param_1 + 0x50,&DAT_00097f82,param_2 + 4,param_2 + 0x20);
      FUN_0007cdc0(param_1 + 0xc,param_1 + 0x4c,&DAT_00097f94,param_2 + 8,param_2 + 0x1c);
      FUN_0007cdc0(param_1 + 0x14,param_1 + 0x44,&DAT_00097fa6,param_2 + 0xc,param_2 + 0x18);
      iVar2 = param_2 + 0x14;
      iVar1 = param_1 + 0x18;
      param_1 = param_1 + 0x40;
      iVar3 = param_2 + 0x10;
      param_2 = param_2 + 0x2c;
      FUN_0007cdc0(iVar1,param_1,&DAT_00097fb8,iVar3,iVar2);
    } while (iVar4 != param_3);
  }
  return;
}
