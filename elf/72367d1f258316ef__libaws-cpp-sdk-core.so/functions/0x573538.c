// 功能：获取 XML 节点名：断言节点非空，把节点 +4 处的字节游标复制到输出并返回输出指针
// 名称：aws_xml_node_get_name
// 地址：0x573538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_xml_node_get_name(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x14e);
  }
  uVar1 = *(undefined4 *)(param_2 + 8);
  *param_1 = *(undefined4 *)(param_2 + 4);
  param_1[1] = uVar1;
  return param_1;
}
