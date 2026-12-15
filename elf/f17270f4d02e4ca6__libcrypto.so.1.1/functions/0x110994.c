// 功能：实现 EVP_PKEY_meth_copy：复制、移动或整理数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_copy
// 地址：0x110994
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_copy(EVP_PKEY_METHOD *dst,EVP_PKEY_METHOD *src)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;

  uVar12 = *(undefined8 *)(src + 0x10);
  uVar10 = *(undefined8 *)(src + 0x18);
  uVar11 = *(undefined8 *)(src + 0x20);
  uVar8 = *(undefined8 *)(src + 0x28);
  uVar9 = *(undefined8 *)(src + 0x30);
  uVar6 = *(undefined8 *)(src + 0x38);
  uVar7 = *(undefined8 *)(src + 0x40);
  uVar4 = *(undefined8 *)(src + 0x48);
  uVar5 = *(undefined8 *)(src + 0x50);
  uVar2 = *(undefined8 *)(src + 0x58);
  uVar3 = *(undefined8 *)(src + 0x60);
  *(undefined8 *)(dst + 8) = *(undefined8 *)(src + 8);
  *(undefined8 *)(dst + 0x10) = uVar12;
  *(undefined8 *)(dst + 0x18) = uVar10;
  *(undefined8 *)(dst + 0x20) = uVar11;
  *(undefined8 *)(dst + 0x28) = uVar8;
  *(undefined8 *)(dst + 0x30) = uVar9;
  *(undefined8 *)(dst + 0x38) = uVar6;
  *(undefined8 *)(dst + 0x40) = uVar7;
  *(undefined8 *)(dst + 0x48) = uVar4;
  *(undefined8 *)(dst + 0x50) = uVar5;
  *(undefined8 *)(dst + 0x58) = uVar2;
  *(undefined8 *)(dst + 0x60) = uVar3;
  uVar1 = *(undefined4 *)(src + 0x74);
  *(undefined4 *)(dst + 0x68) = *(undefined4 *)(src + 0x68);
  *(undefined4 *)(dst + 0x74) = uVar1;
  return;
}
