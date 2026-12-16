// 功能：初始化 pid_buf。
// 名称：init_pid_buf
// 地址：0x23bbc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void init_pid_buf(void)

{
  long lVar1;
  void *pvVar2;
  int iVar3;

  lVar1 = sysconf(4);
  pvVar2 = malloc(lVar1 << 2);
  DAT_00133130 = pvVar2;
  for (iVar3 = 0; iVar3 < lVar1; iVar3 = iVar3 + 1) {
    *(undefined4 *)((int)pvVar2 + iVar3 * 4) = 0xffffffff;
  }
  return;
}
