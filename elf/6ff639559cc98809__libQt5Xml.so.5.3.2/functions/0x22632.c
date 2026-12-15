// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：FUN_00022632
// 地址：0x22632
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00022632(int param_1)

{
  uint uVar1;

  if ((param_1 - 9U & 0xffff) < 0x18) {
    uVar1 = ~(0x800013U >> (param_1 - 9U & 0xff)) & 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 ^ 1;
}
