// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000b6a28、VectorAdd、VectorSub、FUN_000b2b1c、FUN_000b1b84。
// 名称：FUN_000bc424
// 地址：0xbc424
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000bc424(undefined4 param_1,uint *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint local_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined1 auStack_e0 [40];
  undefined1 auStack_b8 [40];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;

  uStack_148 = param_2[2];
  uStack_144 = param_2[3];
  uStack_14c = param_2[1];
  local_140 = param_2[4];
  uStack_13c = param_2[5];
  uStack_138 = param_2[6];
  uStack_134 = param_2[7] & 0x7fffffff | 0x40000000;
  local_150 = *param_2 & 0xfffffff8;
  FUN_000b6a28(auStack_b8,&local_150);
  auVar4 = VectorAdd(local_68,local_90,4);
  auVar2 = VectorSub(local_68,local_90,4);
  auVar3 = VectorAdd(local_58,local_80,4);
  auVar1 = VectorSub(local_58,local_80,4);
  local_110 = VectorAdd(local_48,local_70,4);
  local_e8 = VectorSub(local_48,local_70,4);
  local_130 = auVar4._0_8_;
  local_128 = auVar4._8_8_;
  local_108 = auVar2._0_8_;
  local_100 = auVar2._8_8_;
  local_120 = auVar3._0_8_;
  local_118 = auVar3._8_8_;
  local_f8 = auVar1._0_8_;
  local_f0 = auVar1._8_8_;
  FUN_000b2b1c(auStack_e0,&local_108);
  FUN_000b1b84(&local_130,&local_130,auStack_e0);
  FUN_000b1a04(param_1,&local_130);
  OPENSSL_cleanse(&local_150,0x20);
  return;
}
