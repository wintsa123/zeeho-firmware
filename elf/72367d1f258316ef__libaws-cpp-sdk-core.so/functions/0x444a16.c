// 功能：初始化 HPACK 编码器：清零 0x50 字节结构，保存日志对象与分配器，初始化 Huffman 编码器和 HPACK 上下文，动态表大小记录字段初始化为 -1
// 名称：aws_hpack_encoder_init
// 地址：0x444a16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_encoder_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  memset(param_1,0,0x50);
  *param_1 = param_3;
  uVar1 = hpack_get_coder();
  aws_huffman_encoder_init(param_1 + 1,uVar1);
  aws_hpack_context_init(param_1 + 6,param_2,0x802,param_3);
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  return;
}
