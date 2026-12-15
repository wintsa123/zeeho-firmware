// 功能：实现 rfind：处理相关业务逻辑；调用 std::string::rfind，操作全局量 LAB_000df3f8，读写参数对象字段，返回处理结果。
// 名称：rfind
// 地址：0x287c24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::rfind(std::string const&, unsigned int) const */

void std::string::rfind(string *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_000df3f8)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}
