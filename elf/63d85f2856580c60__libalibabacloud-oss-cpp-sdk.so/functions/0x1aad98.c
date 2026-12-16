// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::streambuf::streambuf、std::ios::rdbuf，操作全局量 PTR_FUN_001aadf4_1_00271e34，读写参数对象字段，返回处理结果。
// 名称：FUN_001aad98
// 地址：0x1aad98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

streambuf * FUN_001aad98(streambuf *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::streambuf::streambuf(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001aadf4_1_00271e34;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  uVar1 = std::ios::rdbuf((streambuf *)
                          (*(int *)(param_1 + 0x20) + *(int *)(**(int **)(param_1 + 0x20) + -0xc)));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  return param_1;
}
