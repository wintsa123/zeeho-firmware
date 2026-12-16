// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ed2，读写参数对象字段，返回处理结果。
// 名称：FUN_00014bee
// 地址：0x14bee
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014bee(int param_1)

{
  undefined4 local_c;

  FUN_00014ed2(&local_c,param_1 + 4);
  return local_c;
}
