// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、driver_get_time_ms、usleep、read、driver_get_log_level，使用字符串 "[GOC-E] /************************************…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018314
// 地址：0x18314
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00018314(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  char local_120 [260];

  memset(local_120,0,0x100);
  iVar1 = driver_get_time_ms();
  iVar4 = 0;
  while( true ) {
    iVar2 = driver_get_time_ms();
    if (iVar2 < iVar1) {
      return iVar4;
    }
    iVar2 = driver_get_time_ms();
    if (800 < iVar2 - iVar1) break;
    usleep(100000);
    sVar3 = read(param_1,local_120,0x100);
    for (iVar2 = 0; iVar2 < sVar3; iVar2 = iVar2 + 1) {
      if (0x13 < iVar4) {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        if (local_120[iVar2] == 'U') {
          *param_2 = 0x55;
          iVar4 = 1;
        }
      }
      else {
        param_2[iVar4] = local_120[iVar2];
        iVar4 = iVar4 + 1;
      }
      if (param_3 <= iVar4) {
        return iVar4;
      }
    }
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*************************************/%s","\n");
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*                                   */%s","\n");
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*          read timeout             */%s","\n");
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*                                   */%s","\n");
  }
  iVar1 = driver_get_log_level();
  if (iVar1 < 1) {
    return iVar4;
  }
  fprintf(stderr,"[GOC-E] /*************************************/%s","\n");
  return iVar4;
}
