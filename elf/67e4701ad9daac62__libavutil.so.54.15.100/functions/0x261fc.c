// 功能：实现 av_opt_set_sample_fmt：设置、写入或发送数据；调用 av_opt_find2、av_log，使用字符串 "Value %d for parameter \'%s\' out of %s forma…"，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_set_sample_fmt
// 地址：0x261fc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_sample_fmt(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_s15;
  double dVar5;
  int local_1c [2];

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x53464d54) {
    dVar5 = *(double *)(iVar1 + 0x18);
    if (dVar5 <= -1.0) {
      iVar4 = -1;
      iVar3 = extraout_s15;
    }
    else {
      iVar3 = (int)(longlong)dVar5;
      iVar4 = 0x53464d54;
    }
    if (-1.0 < dVar5) {
      iVar4 = iVar3;
    }
    if (*(double *)(iVar1 + 0x20) <= 9.0) {
      iVar3 = (int)(longlong)*(double *)(iVar1 + 0x20);
    }
    else {
      iVar3 = 9;
    }
    if (param_3 < iVar4 || iVar3 < param_3) {
      av_log(param_1,0x10,"Value %d for parameter \'%s\' out of %s format range [%d - %d]\n",param_3
             ,param_2,"sample",iVar4,iVar3);
      uVar2 = 0xffffffde;
    }
    else {
      *(int *)(local_1c[0] + *(int *)(iVar1 + 8)) = param_3;
      uVar2 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not a %s format",param_2,"sample");
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
