// 功能：实现 initstate：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、initstate_r，操作全局量 DAT_41e6295c、LAB_41d9956a，根据条件分支处理，包含循环遍历。
// 名称：initstate
// 地址：0x41d99548
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * initstate(uint __seed,char *__statebuf,size_t __statelen)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;

  do {
    ExclusiveAccess(0x41e6295c);
    bVar5 = DAT_41e6295c == 0;
    if (!bVar5) goto LAB_41d9956a;
    bVar5 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar5);
  DAT_41e6295c = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41d9956a:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar1 = DAT_41e619bc;
  iVar3 = initstate_r(__seed,__statebuf,__statelen,(random_data *)&DAT_41e619b4);
  iVar2 = DAT_41e6295c;
  pcVar4 = (char *)(iVar1 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6295c);
    bVar5 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar5);
  DAT_41e6295c = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e6295c,0x81,1);
  }
  if (iVar3 == -1) {
    pcVar4 = (char *)0x0;
  }
  return pcVar4;
}
