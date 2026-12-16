// 功能：删除环境变量：取名称字符串调用 unsetenv，失败上报错误 0x29。
// 名称：aws_unset_environment_value
// 地址：0x56b0de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_unset_environment_value(undefined4 param_1)

{
  char *__name;
  int iVar1;
  undefined4 uVar2;

  __name = (char *)FUN_0056afc2(param_1);
  iVar1 = unsetenv(__name);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056afa8(0x29);
  }
  return uVar2;
}
