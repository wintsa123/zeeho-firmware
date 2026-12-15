// 功能：实现 av_codec_get_tag：查询、读取或获取所需数据；调用 av_codec_get_tag2，根据条件分支处理，返回处理结果。
// 名称：av_codec_get_tag
// 地址：0x9f36c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_codec_get_tag(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c [2];

  iVar1 = av_codec_get_tag2(param_1,param_2,local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_c[0];
  }
  return uVar2;
}
