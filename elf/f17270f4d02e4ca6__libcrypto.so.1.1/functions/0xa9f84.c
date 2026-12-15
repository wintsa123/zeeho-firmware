// 功能：实现 DES_set_odd_parity：设置、写入或发送数据；操作全局量 DAT_00181900。
// 名称：DES_set_odd_parity
// 地址：0xa9f84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_set_odd_parity(DES_cblock *key)

{
  byte bVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  uchar uVar5;
  uchar uVar6;
  byte bVar7;
  uchar uVar8;

  bVar7 = (*key)[7];
  uVar2 = (&DAT_00181900)[(*key)[1]];
  uVar3 = (&DAT_00181900)[(*key)[2]];
  uVar4 = (&DAT_00181900)[(*key)[3]];
  uVar5 = (&DAT_00181900)[(*key)[4]];
  uVar6 = (&DAT_00181900)[(*key)[5]];
  bVar1 = (*key)[6];
  (*key)[0] = (&DAT_00181900)[(*key)[0]];
  (*key)[1] = uVar2;
  uVar2 = (&DAT_00181900)[bVar1];
  uVar8 = (&DAT_00181900)[bVar7];
  (*key)[2] = uVar3;
  (*key)[3] = uVar4;
  (*key)[4] = uVar5;
  (*key)[5] = uVar6;
  (*key)[6] = uVar2;
  (*key)[7] = uVar8;
  return;
}
