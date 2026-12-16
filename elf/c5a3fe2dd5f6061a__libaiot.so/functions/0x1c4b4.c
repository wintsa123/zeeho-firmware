// 功能：实现 aiot_download_init：初始化、分配或创建对象并建立所需关联；调用 aiot_sysdep_get_portfile、memset、core_http_init、core_http_setopt、core_http_deinit，使用字符串 "DOWNLOAD"，根据条件分支处理，返回处理结果。
// 名称：aiot_download_init
// 地址：0x1c4b4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * aiot_download_init(void)

{
  undefined4 *puVar1;
  void *__s;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int local_1c [3];

  local_1c[0] = 0;
  local_1c[1] = 0x800;
  local_1c[2] = 5000;
  puVar1 = (undefined4 *)aiot_sysdep_get_portfile();
  if ((puVar1 != (undefined4 *)0x0) &&
     (__s = (void *)(*(code *)*puVar1)(0x40,"DOWNLOAD"), __s != (void *)0x0)) {
    memset(__s,0,0x40);
    pcVar4 = (code *)puVar1[0xb];
    *(undefined4 **)((int)__s + 0xc) = puVar1;
    uVar2 = (*pcVar4)();
    pcVar4 = (code *)puVar1[0xb];
    *(undefined4 *)((int)__s + 0x38) = uVar2;
    uVar2 = (*pcVar4)();
    *(undefined4 *)((int)__s + 0x3c) = uVar2;
    local_1c[0] = core_http_init();
    if (local_1c[0] == 0) {
      (*(code *)puVar1[1])(__s);
    }
    else {
      iVar3 = core_http_setopt(local_1c[0],0xb,0x1d0c5);
      if ((((iVar3 == 0) && (iVar3 = core_http_setopt(local_1c[0],10,__s), iVar3 == 0)) &&
          (iVar3 = core_http_setopt(local_1c[0],8,local_1c + 1), iVar3 == 0)) &&
         (iVar3 = core_http_setopt(local_1c[0],5,local_1c + 2), iVar3 == 0)) {
        *(int *)((int)__s + 0x1c) = local_1c[0];
        return __s;
      }
      (*(code *)puVar1[1])(__s);
      core_http_deinit(local_1c);
    }
  }
  return (void *)0x0;
}
