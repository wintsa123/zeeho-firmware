// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057430，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095642
// 地址：0x95642
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095642(int param_1)

{
  byte *pbVar1;
  uint uVar2;

  pbVar1 = (byte *)(param_1 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    uVar2 = (uint)*pbVar1;
    if (uVar2 == 0) {
      return;
    }
  } while ((((uVar2 - 0x2b < 0x50) && (4 < uVar2 - 0x3b)) && (uVar2 != 0x60)) && (1 < uVar2 - 0x5b))
  ;
  FUN_00057430();
  return;
}
