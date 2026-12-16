// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41592e88
// 地址：0x41592e88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41592e88(int param_1)

{
  byte *pbVar1;
  uint uVar2;

  while ((((pbVar1 = *(byte **)(param_1 + 4), pbVar1 < *(byte **)(param_1 + 8) && (*pbVar1 < 0x21))
          && (uVar2 = (uint)(byte)(*pbVar1 - 9), uVar2 < 0x18)) &&
         ((int)((0x800013U >> uVar2) << 0x1f) < 0))) {
    *(byte **)(param_1 + 4) = pbVar1 + 1;
  }
  return pbVar1 < *(byte **)(param_1 + 8);
}
