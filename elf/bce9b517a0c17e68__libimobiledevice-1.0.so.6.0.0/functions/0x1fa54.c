// 功能：实现 restored_client_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc、strdup、idevice_get_udid、restored_client_free，操作全局量 DAT_00037494、DAT_00025b14，根据条件分支处理，读写参数对象字段。
// 名称：restored_client_new
// 地址：0x1fa54
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int restored_client_new(undefined4 param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 local_1c;

  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    local_1c = 0;
    iVar1 = property_list_service_client_new(param_1,&DAT_00037494,&local_1c);
    if (iVar1 + 5U < 6) {
      iVar1 = *(int *)(&DAT_00025b14 + (iVar1 + 5U) * 4);
      if (iVar1 == 0) {
        puVar2 = malloc(0x10);
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *puVar2 = local_1c;
        if (param_3 != (char *)0x0) {
          pcVar3 = strdup(param_3);
          puVar2[2] = pcVar3;
        }
        iVar1 = idevice_get_udid(param_1,puVar2 + 1);
        if (iVar1 == 0) {
          *param_2 = puVar2;
          iVar1 = 0;
        }
        else {
          iVar1 = -0x100;
          restored_client_free(puVar2);
        }
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
