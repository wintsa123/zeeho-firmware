// 功能：实现 EVP_PKEY_meth_copy：复制、移动或整理数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_copy
// 地址：0x1d525c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_copy(EVP_PKEY_METHOD *dst,EVP_PKEY_METHOD *src)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar5 = *(undefined4 *)(src + 0xc);
  uVar4 = *(undefined4 *)(src + 0x10);
  uVar3 = *(undefined4 *)(src + 0x14);
  uVar1 = *(undefined4 *)(src + 0x18);
  *(undefined4 *)(dst + 8) = *(undefined4 *)(src + 8);
  uVar2 = *(undefined4 *)(src + 0x1c);
  *(undefined4 *)(dst + 0xc) = uVar5;
  uVar5 = *(undefined4 *)(src + 0x20);
  *(undefined4 *)(dst + 0x10) = uVar4;
  uVar4 = *(undefined4 *)(src + 0x24);
  *(undefined4 *)(dst + 0x14) = uVar3;
  uVar3 = *(undefined4 *)(src + 0x28);
  *(undefined4 *)(dst + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(src + 0x2c);
  *(undefined4 *)(dst + 0x1c) = uVar2;
  uVar2 = *(undefined4 *)(src + 0x30);
  *(undefined4 *)(dst + 0x20) = uVar5;
  uVar5 = *(undefined4 *)(src + 0x34);
  *(undefined4 *)(dst + 0x24) = uVar4;
  uVar4 = *(undefined4 *)(src + 0x38);
  *(undefined4 *)(dst + 0x28) = uVar3;
  uVar3 = *(undefined4 *)(src + 0x3c);
  *(undefined4 *)(dst + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(src + 0x40);
  *(undefined4 *)(dst + 0x30) = uVar2;
  uVar2 = *(undefined4 *)(src + 0x44);
  *(undefined4 *)(dst + 0x34) = uVar5;
  *(undefined4 *)(dst + 0x38) = uVar4;
  *(undefined4 *)(dst + 0x3c) = uVar3;
  *(undefined4 *)(dst + 0x40) = uVar1;
  *(undefined4 *)(dst + 0x44) = uVar2;
  uVar1 = *(undefined4 *)(src + 0x4c);
  uVar2 = *(undefined4 *)(src + 0x50);
  uVar6 = *(undefined4 *)(src + 0x54);
  uVar5 = *(undefined4 *)(src + 0x58);
  uVar4 = *(undefined4 *)(src + 0x5c);
  *(undefined4 *)(dst + 0x48) = *(undefined4 *)(src + 0x48);
  *(undefined4 *)(dst + 0x4c) = uVar1;
  uVar3 = *(undefined4 *)(src + 0x60);
  *(undefined4 *)(dst + 0x50) = uVar2;
  uVar1 = *(undefined4 *)(src + 100);
  uVar2 = *(undefined4 *)(src + 0x68);
  *(undefined4 *)(dst + 0x54) = uVar6;
  *(undefined4 *)(dst + 0x58) = uVar5;
  *(undefined4 *)(dst + 0x5c) = uVar4;
  *(undefined4 *)(dst + 0x60) = uVar3;
  *(undefined4 *)(dst + 100) = uVar1;
  *(undefined4 *)(dst + 0x68) = uVar2;
  return;
}
