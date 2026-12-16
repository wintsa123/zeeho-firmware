// 功能：创建 HTTP 代理协商器：策略或连接选项为空时抛出错误 0x22 并返回空，否则调用策略虚表 +0xc 的协商器创建函数
// 名称：aws_http_proxy_strategy_create_negotiator
// 地址：0x44b216
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_strategy_create_negotiator(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    uVar1 = 0;
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1,param_2);
  }
  return uVar1;
}
