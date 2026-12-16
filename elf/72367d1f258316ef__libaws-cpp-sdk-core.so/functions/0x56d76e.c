// 功能：注册当前线程退出时要执行的回调：要求 TLS 已初始化（否则报错 0xe），分配 0xc 字节节点保存回调与参数并挂到 TLS 退出链表头部，内存分配失败返回 -1。
// 名称：aws_thread_current_at_exit
// 地址：0x56d76e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_current_at_exit(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  if (*piVar1 == 0) {
    uVar2 = FUN_0056c8a8(0xe);
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006709d8);
    puVar3 = (undefined4 *)aws_mem_calloc(*(undefined4 *)*puVar3,1,0xc);
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      *puVar3 = param_1;
      puVar3[1] = param_2;
      piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
      puVar3[2] = *(undefined4 *)(*piVar1 + 0x14);
      piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
      *(undefined4 **)(*piVar1 + 0x14) = puVar3;
      uVar2 = 0;
    }
  }
  return uVar2;
}
