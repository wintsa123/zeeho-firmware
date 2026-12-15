// 功能：实现 sp_config_get_int：查询、读取或获取所需数据；调用 memset、sp_config_init、strcat、strstr、strchr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sp_config_get_int
// 地址：0x22e74
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

undefined4 sp_config_get_int(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char local_74 [100];

  local_74[0] = '\n';
  local_74[1] = '\0';
  local_74[2] = '\0';
  local_74[3] = '\0';
  memset(local_74 + 4,0,0x60);
  iVar2 = sp_config_init();
  if (iVar2 != -1) {
    pcVar3 = strcat(local_74,param_1);
    pcVar3 = strcat(pcVar3,"=");
    pcVar3 = strstr(g_cfgContent,pcVar3);
    if (pcVar3 == (char *)0x0) {
      *param_2 = -1;
      return 0xffffffff;
    }
    pcVar3 = strchr(pcVar3,0x3d);
    if (pcVar3 != (char *)0x0) {
      cVar1 = pcVar3[1];
      if (cVar1 != '-') {
        pcVar3 = pcVar3 + 1;
      }
      else {
        pcVar3 = pcVar3 + 2;
      }
      if ((*pcVar3 == '0') && (pcVar3[1] == 'x')) {
        pcVar3 = pcVar3 + 2;
        iVar2 = 0x10;
      }
      else {
        iVar2 = 10;
      }
      if ((*pcVar3 == '0') && (pcVar3[1] == 'o')) {
        pcVar3 = pcVar3 + 2;
        iVar2 = 8;
      }
      if ((*pcVar3 == '0') && (pcVar3[1] == 'b')) {
        pcVar3 = pcVar3 + 2;
        iVar2 = 2;
      }
      lVar4 = strtol(pcVar3,(char **)0x0,iVar2);
      if (cVar1 != '-') {
        *param_2 = lVar4;
        return 0;
      }
      *param_2 = -lVar4;
      return 0;
    }
  }
  return 0xffffffff;
}
