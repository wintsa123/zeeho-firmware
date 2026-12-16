// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、getpid、getuid、srandom、__tls_get_addr，操作全局量 PTR_000250c8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011e18
// 地址：0x11e18
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_00011e18(void)

{
  __pid_t _Var1;
  __uid_t _Var2;
  int iVar3;
  uint uVar4;
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  _Var1 = getpid();
  _Var2 = getuid();
  srandom(_Var2 ^ local_18.tv_sec ^ local_18.tv_usec ^ _Var1 << 0x10);
  _Var1 = getpid();
  iVar3 = __tls_get_addr(&PTR_000250c8);
  *(ushort *)(iVar3 + 0x2c) = (ushort)local_18.tv_sec ^ (ushort)_Var1;
  _Var1 = getppid();
  *(ushort *)(iVar3 + 0x2e) = (ushort)_Var1 ^ (ushort)local_18.tv_usec;
  *(ushort *)(iVar3 + 0x30) =
       (ushort)((uint)local_18.tv_usec >> 0x10) ^ (ushort)((uint)local_18.tv_sec >> 0x10);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  for (uVar4 = (local_18.tv_sec ^ local_18.tv_usec) & 0x1f; uVar4 != 0; uVar4 = uVar4 - 1) {
    random();
  }
  return;
}
