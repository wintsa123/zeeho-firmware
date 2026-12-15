// 功能：实现 direct_processor_allocate：初始化、分配或创建对象并建立所需关联；调用 direct_fifo_pop、direct_calloc、direct_messages_warn，使用字符串 "direct_processor_allocate"，根据条件分支处理，读写参数对象字段。
// 名称：direct_processor_allocate
// 地址：0x1a450
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_processor_allocate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = (void *)direct_fifo_pop(param_1 + 0x1c);
  if ((pvVar1 == (void *)0x0) &&
     (pvVar1 = direct_calloc(1,*(int *)(param_1 + 0x40) + 0xc), pvVar1 == (void *)0x0)) {
    direct_messages_warn("direct_processor_allocate","processor.c",0xf3,"out of memory",param_4);
    iVar2 = 0;
  }
  else {
    iVar2 = (int)pvVar1 + 0xc;
  }
  return iVar2;
}
