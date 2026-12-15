// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettimeofday、localtime_r、snprintf、strftime，使用字符串 "%02d:%02d"，并访问全局量 LAB_0002e7e2，根据条件分支处理。
// 名称：FUN_0002e79c
// 地址：0x2e79c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002e79c(time_t *param_1,timeval *param_2,int param_3,char *param_4,size_t param_5)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  tm tStack_70;
  tm tStack_44;

  if (param_2->tv_sec == 0) {
    gettimeofday(param_2,(__timezone_ptr_t)0x0);
  }
  localtime_r(param_1,&tStack_70);
  localtime_r(&param_2->tv_sec,&tStack_44);
  if (tStack_44.tm_yday == tStack_70.tm_yday) {
    if (tStack_70.tm_year == tStack_44.tm_year) {
      uVar3 = snprintf(param_4,param_5,"%02d:%02d",tStack_70.tm_hour,tStack_70.tm_min);
      return -((uint)(param_5 < uVar3) | uVar3 >> 0x1f);
    }
  }
  else if (tStack_70.tm_year == tStack_44.tm_year) {
    if (param_3 << 0x1e < 0) {
      sVar1 = strftime(param_4,param_5,"%b%d/%H:%M",&tStack_70);
    }
    else {
      sVar1 = strftime(param_4,param_5,"%b%d",&tStack_70);
    }
    goto LAB_0002e7e2;
  }
  sVar1 = strftime(param_4,param_5,"%Y-%b%d",&tStack_70);
LAB_0002e7e2:
  iVar2 = -1;
  if (0 < (int)sVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
