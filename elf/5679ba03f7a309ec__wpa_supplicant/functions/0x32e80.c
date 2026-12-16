// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032e3e、memcpy、FUN_00032c60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032e80
// 地址：0x32e80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00032e80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,void *param_7,uint param_8)

{
  int iVar1;
  undefined1 *__src;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_fc;
  undefined4 local_f8;
  uint *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  byte local_e8 [64];
  undefined1 auStack_a8 [64];
  byte abStack_68 [68];

  uVar5 = 0;
  while( true ) {
    if (param_8 == 0) {
      return 0;
    }
    uVar5 = uVar5 + 1;
    __src = auStack_a8;
    local_f0 = param_5;
    local_f4 = &local_fc;
    local_ec = 4;
    local_fc = uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
    local_f8 = param_4;
    iVar1 = FUN_00032e3e(param_1,param_2,param_3,2,&local_f8,&local_f0,__src);
    if (iVar1 != 0) break;
    memcpy(local_e8,__src,param_1);
    for (uVar6 = 1; uVar6 < param_6; uVar6 = uVar6 + 1) {
      iVar1 = FUN_00032c60(param_1,param_2,param_3,__src,param_1,abStack_68);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      __src = memcpy(auStack_a8,abStack_68,param_1);
      pbVar2 = abStack_68;
      pbVar3 = local_e8;
      for (uVar4 = 0; param_1 != uVar4; uVar4 = uVar4 + 1) {
        *pbVar3 = *pbVar3 ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      }
    }
    uVar6 = param_8;
    if (param_1 <= param_8) {
      uVar6 = param_1;
    }
    param_8 = param_8 - uVar6;
    memcpy(param_7,local_e8,uVar6);
    param_7 = (void *)((int)param_7 + uVar6);
  }
  return 0xffffffff;
}
