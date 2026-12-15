// 功能：实现 wpa_config_parse_string：解析输入并执行相应处理流程；调用 strrchr、dup_binstr、malloc、printf_decode、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：wpa_config_parse_string
// 地址：0x1a0c4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void * wpa_config_parse_string(char *param_1,uint *param_2)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;

  if (*param_1 == '\"') {
    param_1 = param_1 + 1;
    pcVar1 = strrchr(param_1,0x22);
    if ((pcVar1 != (char *)0x0) && (pcVar1[1] == '\0')) {
      *param_2 = (int)pcVar1 - (int)param_1;
      pvVar2 = (void *)dup_binstr(param_1);
      return pvVar2;
    }
  }
  else if ((*param_1 == 'P') && (param_1[1] == '\"')) {
    param_1 = param_1 + 2;
    pcVar1 = strrchr(param_1,0x22);
    if ((pcVar1 != (char *)0x0) && (pcVar1[1] == '\0')) {
      pvVar2 = (void *)dup_binstr(param_1,(int)pcVar1 - (int)param_1);
      if (pvVar2 != (void *)0x0) {
        sVar6 = ((int)pcVar1 - (int)param_1) + 1;
        pvVar3 = malloc(sVar6);
        if (pvVar3 != (void *)0x0) {
          uVar4 = printf_decode(pvVar3,sVar6,pvVar2);
          *param_2 = uVar4;
        }
        free(pvVar2);
        return pvVar3;
      }
    }
  }
  else {
    sVar6 = strlen(param_1);
    if ((sVar6 & 1) == 0) {
      uVar4 = sVar6 >> 1;
      pvVar2 = malloc(uVar4 + 1);
      if (pvVar2 != (void *)0x0) {
        iVar5 = hexstr2bin(param_1,pvVar2,uVar4);
        if (iVar5 == 0) {
          *(undefined1 *)((int)pvVar2 + uVar4) = 0;
          *param_2 = uVar4;
          return pvVar2;
        }
        free(pvVar2);
      }
    }
  }
  return (void *)0x0;
}
