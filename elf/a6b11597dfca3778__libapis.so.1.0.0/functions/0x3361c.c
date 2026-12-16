// 功能：OTAControl::demo_bootstrap_recv_handler()：bootstrap 接收回调，类型 1 时分配并复制返回的字符串字段与 16 位长度，类型 2 打印 NOTIFY 日志，类型 0 保存状态码。
// 名称：demo_bootstrap_recv_handler
// 地址：0x3361c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_bootstrap_recv_handler(void*, aiot_bootstrap_recv_t const*, void*) */

OTAControl * __thiscall
OTAControl::demo_bootstrap_recv_handler
          (OTAControl *this,void *param_1,aiot_bootstrap_recv_t *param_2,void *param_3)

{
  OTAControl *pOVar1;
  size_t sVar2;
  void *__s;
  int iVar3;
  char *__s_00;

  iVar3 = *(int *)param_1;
  if (iVar3 == 1) {
    __s_00 = *(char **)((int)param_1 + 4);
    sVar2 = strlen(__s_00);
    __s = malloc(sVar2 + 1);
    *(void **)(param_2 + 4) = __s;
    this = (OTAControl *)0x0;
    if (__s != (void *)0x0) {
      sVar2 = strlen(__s_00);
      memset(__s,0,sVar2 + 1);
      sVar2 = strlen(__s_00);
      this = memcpy(__s,__s_00,sVar2);
      *(undefined2 *)(param_2 + 8) = *(undefined2 *)((int)param_1 + 8);
    }
  }
  else {
    if (iVar3 == 2) {
      pOVar1 = (OTAControl *)
               printf("AIOT_BOOTSTRAPRECV_NOTIFY, cmd: %d\n",*(undefined4 *)((int)param_1 + 4),
                      param_2,param_3);
      return pOVar1;
    }
    if (iVar3 == 0) {
      *(undefined4 *)param_2 = *(undefined4 *)((int)param_1 + 4);
    }
  }
  return this;
}
