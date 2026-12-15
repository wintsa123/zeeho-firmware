// 功能：实现 rand：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、random_r，操作全局量 DAT_41e6295c、LAB_41d9965a，根据条件分支处理，包含循环遍历。
// 名称：rand
// 地址：0x41d9996c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long rand(void)

{
  int iVar1;
  bool bVar2;
  long alStack_c [2];

  do {
    ExclusiveAccess(0x41e6295c);
    bVar2 = DAT_41e6295c == 0;
    if (!bVar2) goto LAB_41d9965a;
    bVar2 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar2);
  DAT_41e6295c = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41d9965a:
  if (!bVar2) {
    FUN_41dc3328();
  }
  random_r((random_data *)&DAT_41e619b4,alStack_c);
  iVar1 = DAT_41e6295c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6295c);
    bVar2 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar2);
  DAT_41e6295c = 0;
  if (iVar1 < 2) {
    return alStack_c[0];
  }
  FUN_41d88d10(&DAT_41e6295c,0x81,1);
  return alStack_c[0];
}
