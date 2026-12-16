// 功能：实现 av_opt_get_channel_layout：查询、读取或获取所需数据；调用 av_opt_find2、av_log，使用字符串 "The value for option \'%s\' is not a channel …"，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_get_channel_layout
// 地址：0x267d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_get_channel_layout
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_14;

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x43484c41) {
    uVar2 = 0;
    puVar3 = (undefined4 *)(local_14 + *(int *)(iVar1 + 8));
    uVar4 = puVar3[1];
    *param_4 = *puVar3;
    param_4[1] = uVar4;
  }
  else {
    av_log(param_1,0x10,"The value for option \'%s\' is not a channel layout.\n",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
