// 功能：实现 lockdownd_client_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc、idevice_get_udid、strdup，操作全局量 DAT_000394a4，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_client_new
// 地址：0x19b6c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_client_new(int param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_1c;

  local_1c = (uint)(param_2 == (undefined4 *)0x0);
  if (param_1 == 0) {
    local_1c = 1;
  }
  if (local_1c == 0) {
    iVar1 = property_list_service_client_new(param_1,&DAT_000394a4,&local_1c);
    if (iVar1 == 0) {
      puVar2 = malloc(0x18);
      uVar4 = *(uint *)(param_1 + 4);
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = local_1c;
      puVar2[5] = uVar4;
      idevice_get_udid(param_1,puVar2 + 3);
      pcVar3 = (char *)0x0;
      if (param_3 != (char *)0x0) {
        pcVar3 = strdup(param_3);
      }
      puVar2[4] = (uint)pcVar3;
      *param_2 = puVar2;
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffff8;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
