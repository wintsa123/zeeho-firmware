// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c160、android::SharedBuffer::alloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c17c
// 地址：0x1c17c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void * FUN_0001c17c(void *param_1,size_t param_2)

{
  int iVar1;
  void *pvVar2;

  if (param_2 == 0) {
    pvVar2 = (void *)FUN_0001c160();
    return pvVar2;
  }
  iVar1 = android::SharedBuffer::alloc(param_2 + 1);
  pvVar2 = (void *)0x0;
  if (iVar1 != 0) {
    pvVar2 = memcpy((void *)(iVar1 + 0x10),param_1,param_2);
    *(undefined1 *)((int)pvVar2 + param_2) = 0;
  }
  return pvVar2;
}
