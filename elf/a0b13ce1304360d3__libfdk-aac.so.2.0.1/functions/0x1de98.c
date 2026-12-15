// 功能：实现 aacDecoder_GetStreamInfo：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x480，返回处理结果。
// 名称：aacDecoder_GetStreamInfo
// 地址：0x1de98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int aacDecoder_GetStreamInfo(int param_1)

{
  if (param_1 != 0) {
    param_1 = param_1 + 0x480;
  }
  return param_1;
}
