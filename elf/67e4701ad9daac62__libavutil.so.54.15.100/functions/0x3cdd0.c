// 功能：实现 av_timecode_check_frame_rate：检查条件或比较数据并返回判断结果；调用 FUN_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_timecode_check_frame_rate
// 地址：0x3cdd0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_timecode_check_frame_rate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0003e3d0(param_1 + param_2 / 2);
    if ((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 0x1e)) ||
       ((iVar1 == 0x30 || (iVar1 == 0x32)))) {
      return 0;
    }
  }
  uVar2 = 0;
  if (iVar1 != 0x3c) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
