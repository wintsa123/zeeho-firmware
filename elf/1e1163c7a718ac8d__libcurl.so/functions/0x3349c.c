// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003349c
// 地址：0x3349c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003349c(int param_1)

{
  byte *pbVar1;

  if (param_1 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    while( true ) {
      pbVar1 = pbVar1 + 1;
      if (*pbVar1 == 0) break;
      if ((int)((uint)*pbVar1 << 0x18) < 0) {
        return 0;
      }
    }
  }
  return 1;
}
