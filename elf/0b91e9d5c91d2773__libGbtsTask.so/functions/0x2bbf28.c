// 功能：实现 spp_socket_start：初始化、分配或创建对象并建立所需关联；调用 sigemptyset、sigaction、memset、CsrBtBdAddrZero、pthread_create，操作全局量 DAT_0048625c，根据条件分支处理，包含循环遍历。
// 名称：spp_socket_start
// 地址：0x2bbf28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_socket_start(void)

{
  undefined4 *puVar1;
  undefined4 *__s;
  pthread_t pStack_b4;
  _union_1051 local_b0;
  sigset_t sStack_ac;
  undefined4 local_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_b0.sa_handler = handle_pipe;
  sigemptyset(&sStack_ac);
  local_2c = 0;
  __s = &DAT_0048625c;
  sigaction(0xd,(sigaction *)&local_b0,(sigaction *)0x0);
  do {
    __s[-4] = 0xffffffff;
    *(undefined1 *)(__s + -3) = 0xff;
    *(undefined1 *)(__s + -5) = 0;
    memset(__s,0,0xf);
    *(undefined1 *)(__s + 4) = 0;
    puVar1 = __s + -2;
    *(undefined1 *)((int)__s + 0xf) = 0xff;
    __s = __s + 10;
    CsrBtBdAddrZero(puVar1);
  } while (__s != (undefined4 *)0x4863ec);
  pthread_create(&pStack_b4,(pthread_attr_t *)0x0,spp_socket_thread,(void *)0x0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
