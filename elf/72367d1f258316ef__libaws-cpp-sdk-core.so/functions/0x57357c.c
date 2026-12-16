// 功能：获取 XML 节点属性数量：断言节点非空后返回属性数组列表 +0xc 的长度
// 名称：aws_xml_node_get_num_attributes
// 地址：0x57357c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_xml_node_get_num_attributes(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x153);
  }
  uVar1 = FUN_0057260c(param_1 + 0xc);
  return uVar1;
}
