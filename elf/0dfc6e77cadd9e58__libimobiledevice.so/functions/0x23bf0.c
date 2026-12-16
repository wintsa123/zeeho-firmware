// 功能：实现 restored_client_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc、strdup、idevice_get_udid、debug_info_real，使用字符串 "restored_client_new"，并访问全局量 DAT_0003aafc，根据条件分支处理。
// 名称：restored_client_new
// 地址：0x23bf0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int restored_client_new(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_1c;

  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    local_1c = 0;
    iVar1 = property_list_service_client_new
                      (param_1,&DAT_0003aafc,&local_1c,0,param_1,param_2,param_3);
    if (iVar1 == 0) {
      puVar2 = malloc(0x10);
      *puVar2 = local_1c;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      if (param_3 != (char *)0x0) {
        pcVar3 = strdup(param_3);
        puVar2[2] = pcVar3;
      }
      iVar4 = idevice_get_udid(param_1,puVar2 + 1);
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = -8;
        debug_info_real("restored_client_new","src/restore.c",0x143,"failed to get device udid.");
      }
      debug_info_real("restored_client_new","src/restore.c",0x146,"device udid: %s",puVar2[1]);
      if (iVar1 == 0) {
        *param_2 = puVar2;
      }
      else {
        restored_client_free(puVar2);
      }
    }
    else {
      iVar1 = -6;
      debug_info_real("restored_client_new","src/restore.c",0x135,
                      "could not connect to restored (device %s)",*param_1);
    }
  }
  return iVar1;
}
