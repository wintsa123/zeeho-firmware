// 功能：实现 __pthread_register_cancel：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt，读写参数对象字段。
// 名称：__pthread_register_cancel
// 地址：0x420fd650
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)(iVar2 + -0x444);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0] = *(int *)(iVar2 + -0x440);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[1] = iVar1;
  *(__pthread_unwind_buf_t **)(iVar2 + -0x440) = __buf;
  return;
}
