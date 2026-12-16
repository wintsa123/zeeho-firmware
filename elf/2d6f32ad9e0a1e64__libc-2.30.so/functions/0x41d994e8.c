// 功能：实现 srandom：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、srandom_r，操作全局量 DAT_41e6295c、LAB_41d99506，根据条件分支处理，包含循环遍历。
// 名称：srandom
// 地址：0x41d994e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void srandom(uint __seed)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e6295c);
    bVar2 = DAT_41e6295c == 0;
    if (!bVar2) goto LAB_41d99506;
    bVar2 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar2);
  DAT_41e6295c = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41d99506:
  if (!bVar2) {
    FUN_41dc3328(&DAT_41e6295c);
  }
  srandom_r(__seed,(random_data *)&DAT_41e619b4);
  iVar1 = DAT_41e6295c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6295c);
    bVar2 = (bool)hasExclusiveAccess(0x41e6295c);
  } while (!bVar2);
  DAT_41e6295c = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d994cc();
  return;
}
