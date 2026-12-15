// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opus_encoder_get_size，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00034408
// 地址：0x34408
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00034408(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = opus_encoder_get_size(2);
  iVar2 = opus_encoder_get_size(1);
  iVar3 = param_1 + 0x130;
  if (0 < *(int *)(param_1 + 4)) {
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 1;
      iVar4 = iVar1;
      if (*(int *)(param_1 + 8) <= iVar5) {
        iVar4 = iVar2;
      }
      iVar3 = iVar3 + (iVar4 + 3U & 0xfffffffc);
      iVar5 = iVar6;
    } while (iVar6 != *(int *)(param_1 + 4));
  }
  return iVar3;
}
