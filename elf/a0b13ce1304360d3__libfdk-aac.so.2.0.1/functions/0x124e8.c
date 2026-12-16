// 功能：通过过程链接表转发对 aacDecoder_Close 的调用。
// 名称：aacDecoder_Close
// 地址：0x124e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void aacDecoder_Close(void)

{
  aacDecoder_Close();
  return;
}
