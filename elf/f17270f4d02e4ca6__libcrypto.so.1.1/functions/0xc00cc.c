// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN_000bccb0、FUN_000c2070、FUN_000c1e6c、FUN_000bc4f8，读写参数对象字段。
// 名称：FUN_000c00cc
// 地址：0xc00cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c00cc(int param_1,void *param_2)

{
  byte bVar1;
  undefined1 auStack_2b0 [64];
  undefined1 auStack_270 [64];
  undefined1 auStack_230 [128];
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [64];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [76];

  memcpy(auStack_2b0,param_2,0x100);
  FUN_000bccb0(auStack_70,auStack_2b0);
  FUN_000bccb0(auStack_130,auStack_270);
  FUN_000c2070(&local_1b0,auStack_70,auStack_130);
  FUN_000c2070(&local_f0,auStack_270,auStack_2b0);
  FUN_000bccb0(auStack_b0,&local_f0);
  FUN_000c1e6c(auStack_b0,auStack_b0,&local_1b0);
  FUN_000c1e6c(&local_f0,auStack_130,auStack_70);
  FUN_000bccb0(auStack_70,auStack_230);
  FUN_000c2070(auStack_130,auStack_70,auStack_70);
  FUN_000c1e6c(auStack_130,auStack_130,&local_f0);
  FUN_000bc4f8(auStack_70,auStack_130,auStack_b0);
  FUN_000bc4f8(auStack_b0,&local_f0,&local_1b0);
  FUN_000bc4f8(&local_f0,&local_1b0,auStack_130);
  OPENSSL_cleanse(&local_1b0,0x40);
  FUN_000bccb0(auStack_170,&local_f0);
  FUN_000c23a4(&local_1b0,auStack_170);
  FUN_000bccb0(auStack_170,&local_1b0);
  FUN_000bc4f8(&local_1b0,auStack_170,&local_f0);
  local_f0 = local_1b0;
  uStack_ec = uStack_1ac;
  uStack_e8 = uStack_1a8;
  uStack_e4 = uStack_1a4;
  local_e0 = local_1a0;
  uStack_dc = uStack_19c;
  uStack_d8 = uStack_198;
  uStack_d4 = uStack_194;
  local_d0 = local_190;
  uStack_cc = uStack_18c;
  uStack_c8 = uStack_188;
  uStack_c4 = uStack_184;
  local_c0 = local_180;
  uStack_bc = uStack_17c;
  uStack_b8 = uStack_178;
  uStack_b4 = uStack_174;
  FUN_000bc4f8(auStack_130,auStack_70,&local_f0);
  FUN_000bc4f8(auStack_70,auStack_b0,&local_f0);
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_000c1da0(param_1,auStack_70,1);
  bVar1 = FUN_000c1e38(auStack_130);
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | bVar1 & 0x80;
  OPENSSL_cleanse(auStack_70,0x40);
  OPENSSL_cleanse(auStack_b0,0x40);
  OPENSSL_cleanse(&local_f0,0x40);
  OPENSSL_cleanse(auStack_130,0x40);
  FUN_000c00c4(auStack_2b0);
  return;
}
