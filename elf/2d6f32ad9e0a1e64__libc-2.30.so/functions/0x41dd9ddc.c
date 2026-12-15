// 功能：实现 tzset：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41dd9be8，操作全局量 DAT_41e630cc、LAB_41dd9dfe，根据条件分支处理，包含循环遍历。
// 名称：tzset
// 地址：0x41dd9ddc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tzset(void)

{
  int iVar1;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e630cc);
    bVar2 = DAT_41e630cc == 0;
    if (!bVar2) goto LAB_41dd9dfe;
    bVar2 = (bool)hasExclusiveAccess(0x41e630cc);
  } while (!bVar2);
  DAT_41e630cc = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41dd9dfe:
  if (!bVar2) {
    FUN_41dc3328();
  }
  FUN_41dd9be8(1);
  iVar1 = DAT_41e630cc;
  if (DAT_41e646b8 == 0) {
    tzname._0_4_ = DAT_41e63078;
    tzname._4_4_ = DAT_41e630a0;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e630cc);
    bVar2 = (bool)hasExclusiveAccess(0x41e630cc);
  } while (!bVar2);
  DAT_41e630cc = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e630cc,0x81,1);
  return;
}
