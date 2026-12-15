// 功能：创建 UTF-8 解码器实例：以零初始化分配 0x18 字节，保存分配器，若传入初始状态则复制其两个状态字段。
// 名称：aws_utf8_decoder_new
// 地址：0x56298a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_utf8_decoder_new(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x18);
  *puVar1 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    puVar1[4] = *param_2;
    puVar1[5] = param_2[1];
  }
  return puVar1;
}
