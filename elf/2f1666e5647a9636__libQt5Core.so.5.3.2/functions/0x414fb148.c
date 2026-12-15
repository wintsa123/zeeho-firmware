// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fb0dc，操作全局量 PTR_FUN_414fb148_1_41782c60，读写参数对象字段，返回处理结果。
// 名称：FUN_414fb148
// 地址：0x414fb148
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fb148(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_414fb148_1_41782c60;
  FUN_414fb0dc();
  return param_1;
}
