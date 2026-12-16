// 功能：实现 crc32_combine：处理相关业务逻辑；操作全局量 LAB_4215227c、LAB_421522aa，根据条件分支处理，包含循环遍历，使用常量 0xedb88320。
// 名称：crc32_combine
// 地址：0x42152850
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint crc32_combine(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_12c;
  uint local_128 [32];
  uint local_a8 [33];

  uVar6 = (int)param_3 >> 0x1f;
  if ((int)(uint)(param_3 == 0) <= (int)uVar6) {
    puVar8 = local_a8 + 0x1f;
    uVar4 = 1;
    local_a8[0] = 0xedb88320;
    puVar3 = local_a8;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = uVar4;
      uVar4 = uVar4 << 1;
    } while (puVar3 != puVar8);
    puVar9 = local_128 + 0x1f;
    puVar3 = puVar9;
    puVar5 = &local_12c;
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar4 = *puVar3;
        if (uVar4 == 0) break;
        uVar1 = 0;
        puVar2 = local_a8;
        do {
          if ((int)(uVar4 << 0x1f) < 0) {
            uVar1 = uVar1 ^ *puVar2;
          }
          uVar4 = uVar4 >> 1;
          puVar2 = puVar2 + 1;
        } while (uVar4 != 0);
        puVar5 = puVar5 + 1;
        *puVar5 = uVar1;
        if (puVar3 == puVar8) goto LAB_4215227c;
      }
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
    } while (puVar3 != puVar8);
LAB_4215227c:
    puVar3 = &local_12c;
    puVar5 = puVar9;
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar4 = *puVar3;
        if (uVar4 == 0) break;
        uVar1 = 0;
        puVar2 = local_128;
        do {
          if ((int)(uVar4 << 0x1f) < 0) {
            uVar1 = uVar1 ^ *puVar2;
          }
          uVar4 = uVar4 >> 1;
          puVar2 = puVar2 + 1;
        } while (uVar4 != 0);
        puVar5 = puVar5 + 1;
        *puVar5 = uVar1;
        if (puVar9 == puVar3) goto LAB_421522aa;
      }
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
    } while (puVar9 != puVar3);
LAB_421522aa:
    do {
      puVar3 = puVar9;
      puVar5 = &local_12c;
      do {
        while( true ) {
          puVar3 = puVar3 + 1;
          uVar4 = *puVar3;
          if (uVar4 == 0) break;
          uVar1 = 0;
          puVar2 = local_a8;
          do {
            if ((int)(uVar4 << 0x1f) < 0) {
              uVar1 = uVar1 ^ *puVar2;
            }
            uVar4 = uVar4 >> 1;
            puVar2 = puVar2 + 1;
          } while (uVar4 != 0);
          puVar5 = puVar5 + 1;
          *puVar5 = uVar1;
          if (puVar3 == puVar8) goto LAB_421522d4;
        }
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
      } while (puVar3 != puVar8);
LAB_421522d4:
      uVar4 = param_1;
      if (((param_3 & 1) != 0) && (param_1 != 0)) {
        uVar4 = 0;
        puVar3 = local_128;
        do {
          if ((int)(param_1 << 0x1f) < 0) {
            uVar4 = uVar4 ^ *puVar3;
          }
          param_1 = param_1 >> 1;
          puVar3 = puVar3 + 1;
        } while (param_1 != 0);
      }
      param_1 = uVar4;
      if ((param_3 >> 1 == 0 && (uVar6 & 1) == 0) && (int)uVar6 >> 1 == 0) break;
      puVar5 = puVar9;
      puVar3 = &local_12c;
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        if (uVar1 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 0;
          puVar2 = local_128;
          do {
            if ((int)(uVar1 << 0x1f) < 0) {
              uVar7 = uVar7 ^ *puVar2;
            }
            uVar1 = uVar1 >> 1;
            puVar2 = puVar2 + 1;
          } while (uVar1 != 0);
        }
        puVar5 = puVar5 + 1;
        *puVar5 = uVar7;
      } while (puVar9 != puVar3);
      if (((param_3 >> 1 & 1) != 0) && (uVar4 != 0)) {
        param_1 = 0;
        puVar3 = local_a8;
        do {
          if ((int)(uVar4 << 0x1f) < 0) {
            param_1 = param_1 ^ *puVar3;
          }
          uVar4 = uVar4 >> 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 != 0);
      }
      param_3 = param_3 >> 2 | uVar6 << 0x1e;
      uVar6 = (int)uVar6 >> 2;
    } while (param_3 != 0 || uVar6 != 0);
    param_1 = param_1 ^ param_2;
  }
  return param_1;
}
