// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00036678
// 地址：0x36678
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036678(int param_1,_union_1051 param_2)

{
  sigset_t sStack_11c;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  sigemptyset(&sStack_11c);
  local_9c.sa_handler = param_2.sa_handler;
  memcpy(auStack_98,&sStack_11c,0x80);
  local_18 = 0;
  sigaction(param_1,(sigaction *)&local_9c,(sigaction *)0x0);
  return;
}
