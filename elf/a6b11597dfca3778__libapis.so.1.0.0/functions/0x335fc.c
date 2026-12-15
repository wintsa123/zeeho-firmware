// 功能：OTAControl::demo_bootstrap_event_handler()：bootstrap 事件回调，事件类型 0/1 分别打印 INVALID_RESPONSE / INVALID_CMD 字符串，其余直接返回。
// 名称：demo_bootstrap_event_handler
// 地址：0x335fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_bootstrap_event_handler(void*, aiot_bootstrap_event_t const*, void*) */

void * OTAControl::demo_bootstrap_event_handler
                 (void *param_1,aiot_bootstrap_event_t *param_2,void *param_3)

{
  void *pvVar1;
  char *__s;

  if (*(int *)param_2 == 0) {
    __s = "AIOT_BOOTSTRAPEVT_INVALID_RESPONSE";
  }
  else {
    if (*(int *)param_2 != 1) {
      return param_1;
    }
    __s = "AIOT_BOOTSTRAPEVT_INVALID_CMD";
  }
  pvVar1 = (void *)puts(__s);
  return pvVar1;
}
