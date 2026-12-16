// 功能：实现 avcodec_enum_to_chroma_pos：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。
// 名称：avcodec_enum_to_chroma_pos
// 地址：0x33fdc8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_enum_to_chroma_pos(int *param_1,int *param_2,int param_3,uint param_4)

{
  uint uVar1;

  uVar1 = param_3 - 1;
  if (5 < uVar1) {
    return 0xffffffea;
  }
  if (3 < uVar1) {
    param_4 = 0;
  }
  if (uVar1 < 4) {
    param_4 = 1;
  }
  *param_1 = (uVar1 & 1) << 7;
  *param_2 = (param_4 ^ uVar1 >> 1) << 7;
  return 0;
}
