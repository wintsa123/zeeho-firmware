// 功能：实现 av_set_string3：设置、写入或发送数据；调用 av_opt_find、av_opt_set，根据条件分支处理，读写参数对象字段。
// 名称：av_set_string3
// 地址：0x27358
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_set_string3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 *param_5)

{
  undefined4 uVar1;

  uVar1 = av_opt_find(param_1,param_2,0,0,0);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar1;
  }
  av_opt_set(param_1,param_2,param_3,0);
  return;
}
