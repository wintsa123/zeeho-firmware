// 功能：实现 av_dict_count：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：av_dict_count
// 地址：0x1d404
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_dict_count(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}
