// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_die、FUN_00171260、TESTBIT，使用字符串 "assertion failed: list >= 0 && list < sh.free…"，并访问全局量 DAT_001de160，根据条件分支处理。
// 名称：FUN_00116b1c
// 地址：0x116b1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00116b1c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (((int)param_2 < 0) || (DAT_001de160._4_4_ <= (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size","crypto/mem_sec.c",0x144,
                param_2,param_4);
  }
  if (((DAT_001de158._4_4_ >> (param_2 & 0xff)) - 1 & param_1 - (int)DAT_001de158) != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> list) - 1)) == 0",
                "crypto/mem_sec.c",0x145,param_2,param_4);
  }
  iVar1 = FUN_00171260();
  uVar2 = (1 << (param_2 & 0xff)) + iVar1;
  if ((uVar2 == 0) || (DAT_001de170._4_4_ <= uVar2)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size","crypto/mem_sec.c",0x147);
  }
  uVar3 = uVar2 >> 3;
  if (-1 < (int)((uint)(*(byte *)(param_3 + uVar3) >> (uVar2 & 7)) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: TESTBIT(table, bit)","crypto/mem_sec.c",0x148,uVar3,param_4);
  }
  *(byte *)(param_3 + uVar3) = *(byte *)(param_3 + uVar3) & ~(byte)(1 << (uVar2 & 7));
  return;
}
