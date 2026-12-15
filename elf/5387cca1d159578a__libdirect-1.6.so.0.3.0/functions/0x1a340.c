// 功能：实现 direct_processor_init：初始化、分配或创建对象并建立所需关联；调用 direct_strdup、direct_messages_warn、FUN_00020728、direct_fifo_init、direct_thread_create，使用字符串 "direct_processor_init"，根据条件分支处理，读写参数对象字段。
// 名称：direct_processor_init
// 地址：0x1a340
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_processor_init
          (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = direct_strdup(param_2);
  *(char **)(param_1 + 0x38) = pcVar1;
  if (pcVar1 == (char *)0x0) {
    direct_messages_warn("direct_processor_init","processor.c",0x99,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x44) = param_5;
  *(undefined4 *)(param_1 + 0x48) = param_6;
  iVar2 = FUN_00020728(8000,param_4);
  *(int *)(param_1 + 0x30) = iVar2 + 1;
  direct_fifo_init(param_1 + 8);
  direct_fifo_init(param_1 + 0x1c);
  iVar2 = direct_thread_create(0,0x1a265,param_1,param_2);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 == 0) {
    direct_fifo_destroy(param_1 + 8);
    direct_fifo_destroy(param_1 + 0x1c);
    direct_free(*(void **)(param_1 + 0x38));
    uVar3 = 0x192fa3aa;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
