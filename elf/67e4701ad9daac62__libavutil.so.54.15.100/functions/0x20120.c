// 功能：实现 av_tempfile：处理相关业务逻辑；调用 strlen、av_malloc、av_log、snprintf、mkstemp64，使用字符串 "ff_tempfile: Cannot allocate file name "，并访问全局量 DAT_00059e7c，根据条件分支处理。
// 名称：av_tempfile
// 地址：0x20120
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_tempfile(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *param0;
  int iVar2;
  int *piVar3;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = &DAT_00059e7c;
  local_18 = param_3;
  local_14 = param_4;
  sVar1 = strlen(param_1);
  param0 = (char *)av_malloc(sVar1 + 0xc);
  *param_2 = param0;
  if (param0 == (char *)0x0) {
    iVar2 = -0xc;
    av_log(&local_1c,0x10,"ff_tempfile: Cannot allocate file name\n");
  }
  else {
    snprintf(param0,sVar1 + 0xc,"/tmp/%sXXXXXX",param_1);
    iVar2 = mkstemp64((char *)*param_2);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      av_log(&local_1c,0x10,"ff_tempfile: Cannot open temporary file %s\n",*param_2);
      av_freep(param_2);
      return -iVar2;
    }
  }
  return iVar2;
}
