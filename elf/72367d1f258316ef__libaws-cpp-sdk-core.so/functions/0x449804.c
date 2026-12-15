// 功能：重写请求 URI 后发送代理请求：调用 0x44963c 改写路径，成功则调用协商器虚函数处理请求，任一步失败返回 -1
// 名称：FUN_00449804
// 地址：0x449804
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449804(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_http_rewrite_uri_for_proxy_request(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = (*(code *)**(undefined4 **)(*(int *)(param_2 + 0x20) + 0x10))
                      (*(undefined4 *)(param_2 + 0x20),param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
