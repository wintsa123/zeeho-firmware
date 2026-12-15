// 功能：实现 clearenv：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、free，操作全局量 DAT_41e6252c、LAB_41d98b04，根据条件分支处理，包含循环遍历。
// 名称：clearenv
// 地址：0x41d98ae4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clearenv(void)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e6252c);
    bVar2 = DAT_41e6252c == 0;
    if (!bVar2) goto LAB_41d98b04;
    bVar2 = (bool)hasExclusiveAccess(0x41e6252c);
  } while (!bVar2);
  DAT_41e6252c = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41d98b04:
  if (!bVar2) {
    FUN_41dc3328();
  }
  if (environ != (void *)0x0 && DAT_41e62530 == environ) {
    free(environ);
    DAT_41e62530 = (void *)0x0;
  }
  iVar1 = DAT_41e6252c;
  environ = (void *)0x0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6252c);
    bVar2 = (bool)hasExclusiveAccess(0x41e6252c);
  } while (!bVar2);
  DAT_41e6252c = 0;
  if (iVar1 < 2) {
    return 0;
  }
  FUN_41d88d10(&DAT_41e6252c,0x81,1);
  return 0;
}
