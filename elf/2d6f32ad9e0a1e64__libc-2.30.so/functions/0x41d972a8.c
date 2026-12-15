// 功能：实现 siglongjmp：处理相关业务逻辑；调用 FUN_41d97358、FUN_41d972e0、sigprocmask，操作全局量 LAB_41d972c6，根据条件分支处理，包含循环遍历。
// 名称：siglongjmp
// 地址：0x41d972a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void siglongjmp(__jmp_buf_tag *__env,int __val)

{
  int iVar1;

  FUN_41d97358();
  if (__env[1].__saved_mask.__val[0x12] != 0) goto LAB_41d972c6;
  do {
    iVar1 = __val;
    if (__val == 0) {
      iVar1 = 1;
    }
    FUN_41d972e0(__env,iVar1);
LAB_41d972c6:
    sigprocmask(2,(sigset_t *)(__env[1].__saved_mask.__val + 0x13),(sigset_t *)0x0);
  } while( true );
}
