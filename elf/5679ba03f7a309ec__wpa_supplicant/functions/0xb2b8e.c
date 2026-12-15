// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000b2c7c、FUN_000b2978、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b2b8e
// 地址：0xb2b8e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2b8e(int param_1,uint param_2,undefined4 *param_3,uint param_4,uint param_5,int param_6,
                int param_7,void *param_8)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  size_t __n;
  undefined4 *puVar6;
  undefined4 *__src;
  undefined4 local_78 [2];
  byte local_70;
  byte local_6c;
  undefined1 auStack_68 [16];
  undefined4 local_58 [6];
  size_t local_40 [7];

  if (((param_4 < 0x10) || (5 < param_5)) || (((param_2 & 0xffffffef) != 0x20 && (param_2 != 0x40)))
     ) {
    iVar2 = -1;
  }
  else {
    __n = param_4 - 0x10;
    for (uVar4 = 0; uVar4 != param_5; uVar4 = uVar4 + 1) {
      local_58[uVar4] = *(undefined4 *)(param_6 + uVar4 * 4);
      local_40[uVar4] = *(size_t *)(param_7 + uVar4 * 4);
    }
    local_58[param_5] = param_8;
    local_40[param_5] = __n;
    puVar5 = local_78;
    puVar6 = param_3;
    do {
      __src = puVar6 + 2;
      uVar3 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
      puVar6 = __src;
    } while (__src != param_3 + 4);
    pvVar1 = memcpy(param_8,__src,__n);
    local_70 = local_70 & 0x7f;
    local_6c = local_6c & 0x7f;
    iVar2 = FUN_000b2c7c(param_1 + (param_2 >> 1),param_2 >> 1,local_78,pvVar1,__n);
    if (iVar2 == 0) {
      iVar2 = FUN_000b2978(param_1,param_2 >> 1,param_5 + 1,local_58,local_40,auStack_68);
      if (iVar2 == 0) {
        iVar2 = memcmp(auStack_68,param_3,0x10);
        iVar2 = -(uint)(iVar2 != 0);
      }
    }
  }
  return iVar2;
}
