// 功能：实现 avcodec_encode_subtitle：转换、编码或序列化数据；调用 av_log，使用字符串 "start_display_time must be 0. "，根据条件分支处理，读写参数对象字段。
// 名称：avcodec_encode_subtitle
// 地址：0x3413b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_encode_subtitle(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_4 + 4) == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x50))();
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
    return uVar1;
  }
  av_log(param_1,0x10,"start_display_time must be 0.\n",param_4,param_4);
  return 0xffffffff;
}
