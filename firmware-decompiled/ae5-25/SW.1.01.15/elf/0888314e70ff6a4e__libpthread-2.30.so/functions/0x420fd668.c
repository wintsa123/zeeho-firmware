// 功能：实现 __pthread_unregister_cancel：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt，读写参数对象字段。
// 名称：__pthread_unregister_cancel
// 地址：0x420fd668
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(iVar1 + -0x440) = __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0];
  return;
}
