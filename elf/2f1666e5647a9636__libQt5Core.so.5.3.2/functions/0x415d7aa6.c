// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x188、0xfffffff，返回处理结果。
// 名称：FUN_415d7aa6
// 地址：0x415d7aa6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7aa6(int param_1,int param_2)

{
  return *(int *)(param_1 + 400) + (param_2 + *(int *)(param_1 + 0x188) + 0xfffffff) * 0x10;
}
