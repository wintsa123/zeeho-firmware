// 功能：STS Web Identity XML 回调：节点名为 AssumeRoleWithWebIdentityResponse 时遍历子节点并调用 0x41aa79 回调。
// 名称：FUN_0041aa28
// 地址：0x41aa28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041aa28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];

  aws_xml_node_get_name(auStack_10,param_1);
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_10,"AssumeRoleWithWebIdentityResponse");
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_xml_node_traverse(param_1,0x41aa79,param_2);
  }
  return uVar2;
}
