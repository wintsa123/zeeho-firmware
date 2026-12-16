// 功能：实现 afc_get_device_info_key：查询、读取或获取所需数据；调用 afc_get_device_info、strcmp、strdup、free，操作全局量 LAB_0001b6d6，根据条件分支处理，包含循环遍历。
// 名称：afc_get_device_info_key
// 地址：0x1b69e
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_get_device_info_key(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_24;
  undefined4 *puStack_20;

  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    iVar1 = 7;
  }
  else {
    local_24 = param_2;
    puStack_20 = param_3;
    iVar1 = afc_get_device_info(param_1,&local_24,param_3,0,param_1);
    pcVar4 = local_24;
    if (iVar1 == 0) {
      pcVar3 = local_24;
      do {
        pcVar5 = pcVar3;
        if (*(char **)pcVar5 == (char *)0x0) goto LAB_0001b6d6;
        iVar2 = strcmp(*(char **)pcVar5,param_2);
        pcVar3 = pcVar5 + 4;
      } while (iVar2 != 0);
      pcVar3 = strdup(*(char **)(pcVar5 + 4));
      *param_3 = pcVar3;
LAB_0001b6d6:
      pcVar4 = pcVar4 + -4;
      while( true ) {
        pcVar4 = pcVar4 + 4;
        if (*(void **)pcVar4 == (void *)0x0) break;
        free(*(void **)pcVar4);
      }
      free(local_24);
    }
  }
  return iVar1;
}
