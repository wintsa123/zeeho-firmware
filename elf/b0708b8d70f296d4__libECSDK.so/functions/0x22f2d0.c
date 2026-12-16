// 功能：实现 CRYPTO_gcm128_finish：处理相关业务逻辑；调用 FUN_0022d1ac、CRYPTO_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CRYPTO_gcm128_finish
// 地址：0x22f2d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_gcm128_finish(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *a;
  int extraout_r12;
  int iVar5;

  uVar3 = *(uint *)(param_1 + 0x34);
  uVar1 = *(uint *)(param_1 + 0x3c);
  a = (void *)(param_1 + 0x40);
  uVar2 = *(uint *)(param_1 + 0x30);
  uVar4 = *(uint *)(param_1 + 0x38);
  if ((*(int *)(param_1 + 0x168) != 0) || (*(int *)(param_1 + 0x16c) != 0)) {
    FUN_0022d1ac(a,param_1 + 0x60);
  }
  *(uint *)(param_1 + 0x34) = uVar3 << 3 | uVar2 >> 0x1d;
  *(uint *)(param_1 + 0x38) = uVar4 << 3;
  *(uint *)(param_1 + 0x30) = uVar2 << 3;
  *(uint *)(param_1 + 0x3c) = uVar1 << 3 | uVar4 >> 0x1d;
  *(uint *)(param_1 + 0x40) =
       *(uint *)(param_1 + 0x40) ^
       ((uVar3 << 3 & 0xff | uVar2 >> 0x1d) << 0x18 | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
        ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15);
  *(uint *)(param_1 + 0x44) =
       *(uint *)(param_1 + 0x44) ^
       (uVar2 << 0x1b | ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
        ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar2 & 0x1fffffff) >> 0x15);
  *(uint *)(param_1 + 0x48) =
       ((uVar1 << 3 & 0xff | uVar4 >> 0x1d) << 0x18 | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
        ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15) ^
       *(uint *)(param_1 + 0x48);
  *(uint *)(param_1 + 0x4c) =
       (uVar4 << 0x1b | ((uVar4 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
        ((uVar4 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar4 & 0x1fffffff) >> 0x15) ^
       *(uint *)(param_1 + 0x4c);
  FUN_0022d1ac(a,param_1 + 0x60);
  iVar5 = extraout_r12;
  if (0x10 < param_3) {
    iVar5 = 0;
  }
  if (param_3 < 0x11) {
    iVar5 = 1;
  }
  if (param_2 == (void *)0x0) {
    iVar5 = 0;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) ^ *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) ^ *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) ^ *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) ^ *(uint *)(param_1 + 0x2c);
  if (iVar5 == 0) {
    return -1;
  }
  iVar5 = CRYPTO_memcmp(a,param_2,param_3);
  return iVar5;
}
