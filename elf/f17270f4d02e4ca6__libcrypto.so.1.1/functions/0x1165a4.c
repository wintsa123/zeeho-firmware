// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DES_set_odd_parity、DES_set_key_unchecked、DES_encrypt1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001165a4
// 地址：0x1165a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001165a4(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined8 local_b8;
  undefined8 local_b0;
  DES_key_schedule DStack_a8;

  if (param_3 != 0) {
    bVar5 = *(byte *)(param_1 + 0xc);
    bVar1 = *(byte *)(param_1 + 0x14);
    uVar2 = 0;
    do {
      local_b8 = *(undefined8 *)param_2;
      uVar4 = *param_2;
      uVar3 = param_2[1];
      *(byte *)(param_1 + 0xc) = bVar5 & 0x9f | 0x40;
      uVar2 = uVar2 + 8;
      *(byte *)(param_1 + 0x14) = bVar1 & 0x9f | 0x20;
      param_2 = param_2 + 2;
      local_b0 = local_b8;
      DES_set_odd_parity((DES_cblock *)(param_1 + 0xc));
      DES_set_key_unchecked((DES_cblock *)(param_1 + 0xc),&DStack_a8);
      DES_encrypt1((uint *)&local_b8,&DStack_a8,1);
      DES_set_odd_parity((DES_cblock *)(param_1 + 0x14));
      DES_set_key_unchecked((DES_cblock *)(param_1 + 0x14),&DStack_a8);
      DES_encrypt1((uint *)&local_b0,&DStack_a8,1);
      local_b0._0_4_ = uVar4 ^ (uint)local_b0;
      uVar4 = uVar4 ^ (uint)local_b8;
      local_b0._4_4_ = uVar3 ^ local_b0._4_4_;
      *(char *)(param_1 + 0x10) = (char)local_b0._4_4_;
      uVar3 = uVar3 ^ local_b8._4_4_;
      bVar5 = (byte)uVar4;
      *(char *)(param_1 + 0xd) = (char)(uVar4 >> 8);
      *(char *)(param_1 + 0x18) = (char)uVar3;
      *(char *)(param_1 + 0xe) = (char)(uVar4 >> 0x10);
      *(char *)(param_1 + 0xf) = (char)(uVar4 >> 0x18);
      bVar1 = (byte)(uint)local_b0;
      *(char *)(param_1 + 0x15) = (char)((uint)local_b0 >> 8);
      *(char *)(param_1 + 0x16) = (char)((uint)local_b0 >> 0x10);
      *(char *)(param_1 + 0x17) = (char)((uint)local_b0 >> 0x18);
      *(char *)(param_1 + 0x12) = (char)(local_b0._4_4_ >> 0x10);
      *(char *)(param_1 + 0x13) = (char)(local_b0._4_4_ >> 0x18);
      *(char *)(param_1 + 0x1b) = (char)(uVar3 >> 0x18);
      *(byte *)(param_1 + 0xc) = bVar5;
      *(byte *)(param_1 + 0x14) = bVar1;
      *(char *)(param_1 + 0x11) = (char)(local_b0._4_4_ >> 8);
      *(char *)(param_1 + 0x19) = (char)(uVar3 >> 8);
      *(char *)(param_1 + 0x1a) = (char)(uVar3 >> 0x10);
    } while (uVar2 < param_3);
  }
  return;
}
