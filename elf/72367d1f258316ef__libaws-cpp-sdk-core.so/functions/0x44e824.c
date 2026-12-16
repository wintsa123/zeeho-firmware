// 功能：判断头集合中是否存在指定名称的头：调用 aws_http_headers_get 成功即返回 true
// 名称：aws_http_headers_has
// 地址：0x44e824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_http_headers_has(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_10 [8];

  iVar1 = aws_http_headers_get(param_1,param_2,param_3,auStack_10);
  return iVar1 == 0;
}
