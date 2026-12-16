// 功能：解析 AWS credentials 文件路径：优先环境变量，否则回退用户目录默认路径；入参 param_1、param_2，主要调用 FUN_0054bfc4、FUN_0054bd3a、aws_string_destroy，返回状态码（0 成功、-1 失败等）。
// 名称：aws_get_credentials_file_path
// 地址：0x54c028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_get_credentials_file_path(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0054bfc4(param_1,param_2,DAT_006878d0,DAT_006878cc);
  uVar2 = FUN_0054bd3a(param_1,uVar1);
  aws_string_destroy(uVar1);
  return uVar2;
}
