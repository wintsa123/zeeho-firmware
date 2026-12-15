// 功能：实现 av_strerror：处理相关业务逻辑；调用 av_strlcpy、__xpg_strerror_r、snprintf，使用字符串 "Error number %d occurred"，并访问全局量 DAT_000579fc，根据条件分支处理。
// 名称：av_strerror
// 地址：0x1dac8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_strerror(int param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = -0x465342f8;
  iVar2 = 0;
  piVar1 = &DAT_000579fc;
  while( true ) {
    if (iVar3 == param_1) {
      av_strlcpy(param_2,(&DAT_000579f8)[iVar2 * 3],param_3);
      return 0;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x1c) break;
    iVar3 = *piVar1;
    piVar1 = piVar1 + 3;
  }
  iVar2 = __xpg_strerror_r(-param_1,param_2,param_3,param_4,param_4);
  if (iVar2 < 1) {
    return -iVar2;
  }
  snprintf(param_2,param_3,"Error number %d occurred",param_1);
  return -iVar2;
}
