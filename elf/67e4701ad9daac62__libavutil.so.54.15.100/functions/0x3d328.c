// 功能：实现 av_get_picture_type_char：查询、读取或获取所需数据；操作全局量 DAT_00045c13，根据条件分支处理，返回处理结果。
// 名称：av_get_picture_type_char
// 地址：0x3d328
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined1 av_get_picture_type_char(int param_1)

{
  if (param_1 - 1U < 7) {
    return (&DAT_00045c13)[param_1];
  }
  return 0x3f;
}
