// 功能：解析 STS Web Identity 错误 XML 子节点：读取节点 body，若为 IDPCommunicationError 或 InvalidIdentityToken 则设置标志为 1。
// 名称：FUN_0041a8e4
// 地址：0x41a8e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041a8e4(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 local_1c;
  undefined1 auStack_14 [8];
  undefined1 *local_c;

  local_c = param_2;
  aws_xml_node_get_name(auStack_14,param_1);
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_14,&DAT_0059f250);
  if (iVar1 != 0) {
    local_1c = 0;
    iVar1 = aws_xml_node_as_body(param_1,&local_1c);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = aws_byte_cursor_eq_c_str_ignore_case(&local_1c,"IDPCommunicationError");
    if ((iVar1 != 0) ||
       (iVar1 = aws_byte_cursor_eq_c_str_ignore_case(&local_1c,"InvalidIdentityToken"), iVar1 != 0))
    {
      *local_c = 1;
    }
  }
  return 0;
}
