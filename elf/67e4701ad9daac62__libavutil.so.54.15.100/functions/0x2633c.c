// 功能：实现 av_opt_set_dict_val：设置、写入或发送数据；调用 av_opt_find2、av_dict_free、av_dict_copy，根据条件分支处理。
// 名称：av_opt_set_dict_val
// 地址：0x2633c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_dict_val(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if ((*(uint *)(iVar1 + 0x28) & 0x80) == 0) {
    iVar1 = *(int *)(iVar1 + 8) + local_14;
    av_dict_free(iVar1);
    av_dict_copy(iVar1,param_3,0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
