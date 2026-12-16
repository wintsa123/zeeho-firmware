// 功能：实现 avpriv_h264_has_num_reorder_frames：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1684，返回处理结果。
// 名称：avpriv_h264_has_num_reorder_frames
// 地址：0x1106b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avpriv_h264_has_num_reorder_frames(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x1684);
  }
  return uVar1;
}
