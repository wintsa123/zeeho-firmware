// 功能：实现 CRYPTO_gcm128_finish：处理相关业务逻辑；调用 memset、vrev、CRYPTO_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CRYPTO_gcm128_finish
// 地址：0x11d314
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_gcm128_finish(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  iVar1 = *(int *)(param_1 + 0x168);
  pcVar4 = *(code **)(param_1 + 0x164);
  uVar6 = CONCAT44(*(int *)(param_1 + 0x34) << 3 | *(uint *)(param_1 + 0x30) >> 0x1d,
                   *(uint *)(param_1 + 0x30) << 3);
  uVar5 = CONCAT44(*(int *)(param_1 + 0x3c) << 3 | *(uint *)(param_1 + 0x38) >> 0x1d,
                   *(uint *)(param_1 + 0x38) << 3);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x16c) == 0) {
      puVar3 = (undefined4 *)(param_1 + 0x178);
      iVar1 = 0x10;
    }
    else {
      puVar3 = (undefined4 *)(param_1 + 0x178);
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      iVar1 = 0x10;
    }
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x178);
    uVar2 = iVar1 + 0xfU & 0xfffffff0;
    memset((void *)((int)puVar3 + iVar1),0,uVar2 - iVar1);
    if (uVar2 == 0x30) {
      (*pcVar4)(param_1 + 0x40,param_1 + 0x60,puVar3,0x30);
      iVar1 = 0x10;
    }
    else {
      puVar3 = (undefined4 *)((int)puVar3 + uVar2);
      iVar1 = uVar2 + 0x10;
    }
  }
  uVar8 = vrev(uVar6,1);
  uVar7 = vrev(uVar5,1);
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  local_48 = (undefined4)uVar8;
  uStack_44 = (undefined4)((ulonglong)uVar8 >> 0x20);
  local_40 = (undefined4)uVar7;
  uStack_3c = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  *puVar3 = local_48;
  puVar3[1] = uStack_44;
  puVar3[2] = local_40;
  puVar3[3] = uStack_3c;
  (*pcVar4)((void *)(param_1 + 0x40),param_1 + 0x60,param_1 + 0x178,iVar1);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) ^ *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) ^ *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) ^ *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) ^ *(uint *)(param_1 + 0x2c);
  if (param_2 == (void *)0x0 || 0x10 < param_3) {
    return -1;
  }
  iVar1 = CRYPTO_memcmp((void *)(param_1 + 0x40),param_2,param_3);
  return iVar1;
}
