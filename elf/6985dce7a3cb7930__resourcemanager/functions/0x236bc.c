// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_000226ee、FUN_00022fe8、FUN_0001ab9c、FUN_00023444，使用字符串 "SmHandler"，并访问全局量 PTR_FUN_000236bc_1_0003fd6c，读写参数对象字段。
// 名称：FUN_000236bc
// 地址：0x236bc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000236bc(undefined4 *param_1)

{
  undefined1 auStack_44 [52];

  *param_1 = &PTR_FUN_000236bc_1_0003fd6c;
  FUN_000226a0(auStack_44,"SmHandler","~SmHandler",1);
  FUN_000226ee(auStack_44);
  FUN_00022fe8(param_1 + 0x33);
  FUN_0001ab9c(param_1 + 0x32);
  FUN_0001ab9c(param_1 + 0x30);
  FUN_00023444(param_1 + 0x29,param_1[0x2b]);
  FUN_0001ab9c(param_1 + 0x28);
  FUN_0001ab9c(param_1 + 0x26);
  FUN_00022a52(param_1 + 0x21);
  FUN_00022a52(param_1 + 0x1d);
  FUN_00022d74(param_1 + 0x15);
  std::__cxx11::string::_M_dispose();
  FUN_000236a6(param_1 + 7);
  FUN_0001ab9c(param_1 + 6);
  FUN_0002300c(param_1);
  return param_1;
}
