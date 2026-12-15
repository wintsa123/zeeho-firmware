// 功能：实现 av_set_options_string：设置、写入或发送数据；调用 av_get_token、strspn、av_freep、av_log、av_opt_set，使用字符串 "Setting entry with key \'%s\' to value \'%s\'…"，根据条件分支处理，包含循环遍历。
// 名称：av_set_options_string
// 地址：0x27384
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_set_options_string(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  void *__ptr;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *local_34 [2];
  char *local_2c [2];

  iVar5 = 0;
  if ((param_2 != (char *)0x0) && (iVar5 = 0, *param_2 != '\0')) {
    iVar5 = 0;
    local_34[0] = param_2;
    while( true ) {
      pcVar2 = (char *)av_get_token(local_34,param_3);
      pcVar1 = local_34[0];
      if (pcVar2 == (char *)0x0) {
        return -0xc;
      }
      iVar5 = iVar5 + 1;
      local_2c[0] = pcVar2;
      if (*pcVar2 == '\0') break;
      sVar3 = strspn(local_34[0],param_3);
      if (sVar3 == 0) break;
      local_34[0] = pcVar1 + 1;
      __ptr = (void *)av_get_token(local_34,param_4);
      if (__ptr == (void *)0x0) {
        av_freep(local_2c,0x30,"Setting entry with key \'%s\' to value \'%s\'\n");
        return -0xc;
      }
      pvVar6 = __ptr;
      av_log(param_1,0x30,"Setting entry with key \'%s\' to value \'%s\'\n",local_2c[0],__ptr);
      iVar4 = av_opt_set(param_1,local_2c[0],__ptr,1);
      if (iVar4 == -0x54504ff8) {
        av_log(param_1,0x10,"Key \'%s\' not found.\n",local_2c[0],pvVar6);
        av_free(local_2c[0]);
        av_free(__ptr);
        return -0x54504ff8;
      }
      av_free(local_2c[0]);
      av_free(__ptr);
      if (iVar4 < 0) {
        return iVar4;
      }
      if (*local_34[0] == '\0') {
        return iVar5;
      }
      pcVar1 = local_34[0] + 1;
      local_34[0] = local_34[0] + 1;
      if (*pcVar1 == '\0') {
        return iVar5;
      }
    }
    iVar5 = -0x16;
    av_log(param_1,0x10,"Missing key or no key/value separator found after key \'%s\'\n",pcVar2);
    av_free(local_2c[0]);
  }
  return iVar5;
}
