// 功能：实现 av_calloc：处理相关业务逻辑；调用 FUN_0003e158、av_mallocz，根据条件分支处理，返回处理结果。
// 名称：av_calloc
// 地址：0x24924
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_calloc(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  if (param_2 == 0) {
    return 0;
  }
  uVar2 = FUN_0003e158(0x7fffffff);
  if (param_1 < (uint)uVar2) {
    uVar1 = av_mallocz(param_1 * param_2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
    return uVar1;
  }
  return 0;
}
