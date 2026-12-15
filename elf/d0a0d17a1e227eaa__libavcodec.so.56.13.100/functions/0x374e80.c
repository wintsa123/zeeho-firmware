// 功能：实现 avpriv_vorbis_parse_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：avpriv_vorbis_parse_reset
// 地址：0x374e80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_vorbis_parse_reset(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}
