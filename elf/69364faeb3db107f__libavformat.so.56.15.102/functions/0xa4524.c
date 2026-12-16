// 功能：实现 avformat_query_codec：查询、读取或获取所需数据；调用 av_codec_get_tag，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avformat_query_codec
// 地址：0xa4524
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avformat_query_codec(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xbaa8beb0;
  }
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000a4538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x40))(param_2,param_3);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar2 = av_codec_get_tag(*(int *)(param_1 + 0x20));
    return (uint)(iVar2 != 0);
  }
  if ((*(int *)(param_1 + 0x14) == param_2) || (*(int *)(param_1 + 0x10) == param_2)) {
    return 1;
  }
  if (*(int *)(param_1 + 0x18) == param_2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xbaa8beb0;
  }
  return uVar1;
}
