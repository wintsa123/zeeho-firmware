// 功能：添加 HTTP 头的便捷入口：用名称游标、值游标和值类型组装头结构后调用 aws_http_headers_add_header
// 名称：aws_http_headers_add
// 地址：0x44e00c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_headers_add
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18 = param_5;
  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_4;
  uVar1 = aws_http_headers_add_header(param_1,&local_24);
  return uVar1;
}
