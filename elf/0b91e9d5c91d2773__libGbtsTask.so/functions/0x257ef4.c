// 功能：初始化 SDS。
// 名称：init_SDS
// 地址：0x257ef4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void init_SDS(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  sdscon._0_4_ = 0;
  sdscon._4_4_ = 0;
  sdscon[8] = 0;
  sdscon._12_4_ = 0;
  sdscon._16_2_ = 0;
  sdscon[0x12] = 0;
  sdscb = 0;
  sdsll._0_4_ = 0;
  sdsll._4_4_ = 0;
  puVar2 = (undefined1 *)CsrPmemAlloc(0x18);
  puVar2[1] = 0;
  puVar2[7] = 0;
  puVar2[10] = 0;
  puVar2[0xf] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[5] = 0x19;
  puVar2[6] = 0x10;
  *puVar2 = 9;
  puVar2[8] = 9;
  puVar2[0xd] = 9;
  puVar2[0x10] = 9;
  puVar2[2] = 1;
  puVar2[0xe] = 1;
  puVar2[0x12] = 1;
  puVar2[0x17] = 1;
  puVar2[0x13] = 10;
  puVar2[3] = 0x35;
  puVar2[0xb] = 0x35;
  puVar2[4] = 3;
  puVar2[0xc] = 3;
  puVar2[9] = 2;
  puVar2[0x11] = 2;
  FUN_00257ce0(0x18,puVar2);
  sdscon._12_4_ = 0x10000;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
