// 功能：实现 avpriv_set_pts_info：设置、写入或发送数据；调用 av_reduce、av_log、FUN_000ad060、av_codec_set_pkt_timebase，使用字符串 "st:%d has too large timebase, reducing "，根据条件分支处理。
// 名称：avpriv_set_pts_info
// 地址：0xa4154
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avpriv_set_pts_info(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  int local_2c [2];

  iVar1 = av_reduce(&local_30,local_2c,param_3,0,param_4,0,0x7fffffff,0);
  if (iVar1 == 0) {
    av_log(0,0x18,"st:%d has too large timebase, reducing\n",*param_1);
  }
  else if (local_30 != param_3) {
    uVar2 = FUN_000ad060(param_3,local_30);
    av_log(0,0x30,"st:%d removing common factor %d from timebase\n",*param_1,uVar2);
  }
  if ((local_30 < 1) || (local_2c[0] < 1)) {
    av_log(0,0x10,"Ignoring attempt to set invalid timebase %d/%d for st:%d\n",local_30,local_2c[0],
           *param_1);
    return;
  }
  param_1[10] = local_30;
  param_1[0xb] = local_2c[0];
  av_codec_set_pkt_timebase(param_1[2],local_30,local_2c[0]);
  param_1[0x32] = param_2;
  return;
}
