// 功能：实现 driver_set_databasepath：设置、写入或发送数据；调用 driver_get_log_level、fprintf、memset、sprintf、strcpy，使用字符串 "[GOC-E] set path:%s %s%s"，并访问全局量 DAT_001315b4，根据条件分支处理。
// 名称：driver_set_databasepath
// 地址：0x1cf20
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_databasepath(char *param_1)

{
  int iVar1;
  size_t sVar2;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] set path:%s %s%s",param_1,"Aug  9 2022","\n");
  }
  memset(&DAT_001315b4,0,0xfa);
  memset(&DAT_00132a3c,0,0xfa);
  sprintf((char *)&DAT_001315b4,"%s/%s",param_1,".goc_database");
  strcpy((char *)&DAT_00132a3c,param_1);
  sVar2 = strlen((char *)&DAT_00132a3c);
  if ((&DAT_00132a3b)[sVar2] == '/') {
    (&DAT_00132a3b)[sVar2] = 0;
  }
  return;
}
