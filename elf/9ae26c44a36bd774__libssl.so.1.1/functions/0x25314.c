// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022a20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025314
// 地址：0x25314
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00025314(int param_1,int param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;

  if (param_2 << 0x1f < 0) {
    psVar2 = *(short **)(param_1 + 0xf20);
    *psVar2 = *psVar2 + 1;
    *(undefined4 *)(psVar2 + 2) = *(undefined4 *)(psVar2 + 8);
    *(undefined4 *)(psVar2 + 4) = *(undefined4 *)(psVar2 + 10);
    *(undefined4 *)(psVar2 + 6) = *(undefined4 *)(psVar2 + 0xc);
    iVar3 = *(int *)(param_1 + 0xf20);
    *(undefined8 *)(iVar3 + 0x10) = 0;
    *(undefined8 *)(iVar3 + 0x14) = 0;
    FUN_00022a20();
    *(undefined8 *)(param_1 + 0xf08) = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0xf20);
  uVar1 = *(undefined4 *)(param_1 + 0xf10);
  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_1 + 0xf14);
  *(undefined4 *)(iVar3 + 0x34) = uVar1;
  *(short *)(*(int *)(param_1 + 0xf20) + 2) = *(short *)(*(int *)(param_1 + 0xf20) + 2) + 1;
  *(undefined8 *)(param_1 + 0xf10) = 0;
  return;
}
