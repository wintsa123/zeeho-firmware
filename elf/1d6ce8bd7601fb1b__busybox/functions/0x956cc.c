// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059520，包含循环遍历，读写参数对象字段。
// 名称：FUN_000956cc
// 地址：0x956cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000956cc(int param_1)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_00059520(0x3f);
  }
  return;
}
