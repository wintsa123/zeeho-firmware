// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000bccb0、FUN_000c23a4、FUN_000bc4f8、FUN_000c1da0。
// 名称：FUN_000c022c
// 地址：0xc022c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c022c(undefined4 param_1,void *param_2)

{
  undefined1 auStack_1a0 [64];
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [64];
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
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];

  memcpy(auStack_1a0,param_2,0x100);
  FUN_000bccb0(auStack_60,auStack_1a0);
  FUN_000c23a4(&local_a0,auStack_60);
  FUN_000bccb0(auStack_60,&local_a0);
  FUN_000bc4f8(&local_a0,auStack_60,auStack_1a0);
  local_e0 = local_a0;
  uStack_dc = uStack_9c;
  uStack_d8 = uStack_98;
  uStack_d4 = uStack_94;
  local_d0 = local_90;
  uStack_cc = uStack_8c;
  uStack_c8 = uStack_88;
  uStack_c4 = uStack_84;
  local_c0 = local_80;
  uStack_bc = uStack_7c;
  uStack_b8 = uStack_78;
  uStack_b4 = uStack_74;
  local_b0 = local_70;
  uStack_ac = uStack_6c;
  uStack_a8 = uStack_68;
  uStack_a4 = uStack_64;
  FUN_000bc4f8(auStack_120,&local_e0,auStack_160);
  FUN_000bccb0(auStack_160,auStack_120);
  FUN_000c1da0(param_1,auStack_160,1);
  FUN_000c00c4(auStack_1a0);
  return;
}
