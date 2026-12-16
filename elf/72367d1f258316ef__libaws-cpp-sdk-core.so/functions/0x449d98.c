// 功能：验证代理配置并按连接类型发起连接：校验通过后解析连接类型，类型 1 调用非隧道代理连接，类型 2 调用隧道代理连接，其他类型抛出错误 0x25；校验失败返回 -1
// 名称：FUN_00449d98
// 地址：0x449d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449d98(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_http_options_validate_proxy_configuration(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00449bc8(**(undefined4 **)(param_1 + 0x20),*(int *)(param_1 + 0x1c) != 0);
    if (iVar1 == 1) {
      uVar2 = FUN_0044984e(param_1);
    }
    else if (iVar1 == 2) {
      uVar2 = FUN_00449b10(param_1,0,0);
    }
    else {
      uVar2 = FUN_00448068(0x25);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
