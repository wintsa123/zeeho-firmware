// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_die、WITHIN_ARENA、FUN_00171260、FUN_00116bd0、sh_testbit，使用字符串 "assertion failed: WITHIN_ARENA(ptr)"，并访问全局量 DAT_001de168，根据条件分支处理。
// 名称：FUN_00116c60
// 地址：0x116c60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00116c60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar4 = (uint)DAT_001de168;
  iVar5 = DAT_001de160._4_4_;
  uVar2 = DAT_001de158._4_4_;
  if ((param_1 < (uint)DAT_001de158) || ((uint)DAT_001de158 + DAT_001de158._4_4_ <= param_1)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)","crypto/mem_sec.c",0x283,(uint)DAT_001de158,
                param_4);
  }
  uVar6 = (param_1 + DAT_001de158._4_4_) - (uint)DAT_001de158;
  uVar3 = FUN_00171260(uVar6,(uint)DAT_001de168);
  uVar7 = iVar5 - 1;
  if (uVar4 <= uVar6) {
    bVar1 = *(byte *)(DAT_001de168._4_4_ + (uVar3 >> 3)) >> (uVar3 & 7);
    while (-1 < (int)((uint)bVar1 << 0x1f)) {
      if ((int)(uVar3 << 0x1f) < 0) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: (bit & 1) == 0","crypto/mem_sec.c",0x12e,uVar3 << 0x1f,
                    param_4);
      }
      uVar4 = uVar3 >> 1;
      uVar7 = uVar7 - 1;
      if (uVar4 == 0) break;
      bVar1 = *(byte *)(DAT_001de168._4_4_ + (uVar3 >> 4)) >> (uVar4 & 7);
      uVar3 = uVar4;
    }
  }
  iVar5 = FUN_00116bd0(param_1,uVar7);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)","crypto/mem_sec.c",0x287);
  }
  return uVar2 >> (uVar7 & 0xff);
}
