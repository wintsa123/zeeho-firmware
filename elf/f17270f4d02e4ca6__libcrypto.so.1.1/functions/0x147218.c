// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00147218
// 地址：0x147218
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00147218(uint *param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *__src;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_a0;
  uint local_9c;
  undefined8 *local_6c;
  uint local_40;
  uint uStack_3c;
  uint local_34;

  uVar7 = *param_1;
  local_40 = param_1[4];
  uStack_3c = param_1[5];
  uVar2 = param_1[10];
  uVar9 = param_1[2];
  uVar12 = param_1[3];
  *param_1 = uVar7 + param_3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar7,param_3);
  local_a0 = param_1[6];
  local_9c = param_1[7];
  uVar7 = param_1[8];
  uVar8 = param_1[9];
  local_6c = param_2;
  local_34 = param_3;
  if (uVar2 != 0) {
    uVar13 = 8 - uVar2;
    if (param_3 < uVar13) {
      memcpy((void *)((int)param_1 + uVar2 + 0x38),param_2,param_3);
      param_1[10] = param_1[10] + param_3;
      return;
    }
    local_6c = (undefined8 *)((int)param_2 + uVar13);
    memcpy((void *)(uVar2 + 0x38 + (int)param_1),param_2,uVar13);
    uVar7 = param_1[0xe] ^ uVar7;
    uVar8 = param_1[0xf] ^ uVar8;
    local_34 = uVar2 + (param_3 - 8);
    if (0 < (int)param_1[0xc]) {
      uVar2 = 0;
      do {
        uVar10 = uVar9 + local_40;
        uVar12 = uVar12 + uStack_3c + CARRY4(uVar9,local_40);
        uVar2 = uVar2 + 1;
        uVar9 = local_a0 + uVar7;
        uVar13 = (local_40 << 0xd | uStack_3c >> 0x13) ^ uVar10;
        uVar5 = local_9c + uVar8 + (uint)CARRY4(local_a0,uVar7);
        uVar1 = (uStack_3c << 0xd | local_40 >> 0x13) ^ uVar12;
        local_9c = uVar13 + uVar9;
        uVar3 = (uVar8 << 0x10 | uVar7 >> 0x10) ^ uVar5;
        uVar8 = (uVar7 << 0x10 | uVar8 >> 0x10) ^ uVar9;
        local_a0 = uVar1 + uVar5 + CARRY4(uVar13,uVar9);
        uVar9 = uVar8 + uVar12;
        uVar12 = uVar3 + uVar10 + CARRY4(uVar8,uVar12);
        local_40 = (uVar13 << 0x11 | uVar1 >> 0xf) ^ local_9c;
        uStack_3c = (uVar1 << 0x11 | uVar13 >> 0xf) ^ local_a0;
        uVar7 = (uVar8 << 0x15 | uVar3 >> 0xb) ^ uVar9;
        uVar8 = (uVar3 << 0x15 | uVar8 >> 0xb) ^ uVar12;
      } while (uVar2 != param_1[0xc]);
    }
    uVar9 = param_1[0xe] ^ uVar9;
    uVar12 = param_1[0xf] ^ uVar12;
  }
  uVar2 = local_34 & 7;
  __src = (undefined8 *)((int)local_6c + (local_34 & 0xfffffff8));
  if (local_6c != __src) {
    do {
      uVar13 = (uint)((ulonglong)*local_6c >> 0x20);
      uVar1 = (uint)*local_6c;
      uVar7 = uVar1 ^ uVar7;
      uVar8 = uVar13 ^ uVar8;
      if (0 < (int)param_1[0xc]) {
        uVar3 = 0;
        do {
          uVar11 = uVar9 + local_40;
          uVar12 = uVar12 + uStack_3c + CARRY4(uVar9,local_40);
          uVar3 = uVar3 + 1;
          uVar9 = local_a0 + uVar7;
          uVar5 = (local_40 << 0xd | uStack_3c >> 0x13) ^ uVar11;
          uVar6 = local_9c + uVar8 + (uint)CARRY4(local_a0,uVar7);
          uVar10 = (uStack_3c << 0xd | local_40 >> 0x13) ^ uVar12;
          local_9c = uVar5 + uVar9;
          uVar4 = (uVar8 << 0x10 | uVar7 >> 0x10) ^ uVar6;
          uVar8 = (uVar7 << 0x10 | uVar8 >> 0x10) ^ uVar9;
          local_a0 = uVar10 + uVar6 + CARRY4(uVar5,uVar9);
          uVar9 = uVar8 + uVar12;
          uVar12 = uVar4 + uVar11 + CARRY4(uVar8,uVar12);
          local_40 = (uVar5 << 0x11 | uVar10 >> 0xf) ^ local_9c;
          uStack_3c = (uVar10 << 0x11 | uVar5 >> 0xf) ^ local_a0;
          uVar7 = (uVar8 << 0x15 | uVar4 >> 0xb) ^ uVar9;
          uVar8 = (uVar4 << 0x15 | uVar8 >> 0xb) ^ uVar12;
        } while (param_1[0xc] != uVar3);
      }
      local_6c = local_6c + 1;
      uVar12 = uVar13 ^ uVar12;
      uVar9 = uVar1 ^ uVar9;
    } while (__src != local_6c);
  }
  if (uVar2 != 0) {
    memcpy(param_1 + 0xe,__src,uVar2);
  }
  param_1[2] = uVar9;
  param_1[3] = uVar12;
  param_1[10] = uVar2;
  param_1[6] = local_a0;
  param_1[7] = local_9c;
  param_1[8] = uVar7;
  param_1[9] = uVar8;
  param_1[4] = local_40;
  param_1[5] = uStack_3c;
  return;
}
