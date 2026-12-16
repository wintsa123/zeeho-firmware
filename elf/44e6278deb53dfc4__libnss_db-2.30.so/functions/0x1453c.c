// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001481c、FUN_0001482c、FUN_00014824、FUN_0001483c、FUN_00014834，操作全局量 LAB_000147a2、LAB_000147b0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001453c
// 地址：0x1453c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001453c(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 auStack_1ac [33];
  undefined1 local_128 [124];
  undefined4 auStack_ac [36];

  switch(param_2) {
  case 0:
    if (param_4 == 0) {
      uVar3 = 0;
      puVar9 = (uint *)param_1[0xe];
      do {
        puVar10 = puVar9;
        if ((1 << (uVar3 & 0xff) & param_3 & 0xffff) != 0) {
          puVar10 = puVar9 + 1;
          param_1[uVar3 + 1] = *puVar9;
        }
        uVar3 = uVar3 + 1;
        puVar9 = puVar10;
      } while (uVar3 != 0x10);
      if ((param_3 & 0x2000) == 0) {
        param_1[0xe] = (uint)puVar10;
        return 0;
      }
      return 0;
    }
    break;
  case 1:
    uVar3 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    if ((param_4 & 0xfffffffb) != 1) {
      return 2;
    }
    uVar8 = uVar3 + param_3;
    if (param_4 == 1) {
      if (0x10 < uVar8) {
        return 2;
      }
      if (0xf < uVar3) {
        return 2;
      }
      uVar8 = *param_1;
      if ((int)(uVar8 << 0x1f) < 0) {
LAB_000147a2:
        *param_1 = uVar8 & 0xfffffffc;
        FUN_0001481c(param_1 + 0x12);
LAB_000147b0:
        if (param_4 != 1) {
          if (uVar3 < 0x10) {
            FUN_0001482c(auStack_ac + 1);
            goto LAB_000147c2;
          }
          goto LAB_00014780;
        }
      }
      FUN_0001481c(auStack_ac + 1);
      puVar6 = (undefined4 *)param_1[0xe];
      if (param_3 == 0) goto LAB_00014774;
LAB_00014720:
      uVar8 = 0;
LAB_00014650:
      puVar4 = puVar6 + param_3 * 2;
      puVar1 = auStack_ac + uVar3 * 2;
      puVar2 = puVar6;
      do {
        puVar6 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar6;
      } while (puVar4 != puVar6);
      if (uVar8 != 0) goto LAB_0001466e;
    }
    else {
      if (0x20 < uVar8) {
        return 2;
      }
      if (uVar3 < 0x10) {
        if (uVar8 < 0x11) {
          uVar8 = *param_1;
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_000147b0;
          if (param_4 != 5) goto LAB_000147a2;
          *param_1 = uVar8 & 0xfffffffe | 2;
          FUN_0001482c(param_1 + 0x12);
          FUN_0001482c(auStack_ac + 1);
LAB_000147c2:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            FUN_00014824(auStack_ac + 1);
            return 0;
          }
          goto LAB_00014720;
        }
        if (param_4 != 5) {
          return 2;
        }
        uVar5 = *param_1;
        param_3 = uVar8 - 0x10;
        if ((int)(uVar5 << 0x1f) < 0) {
          *param_1 = uVar5 & 0xfffffffe | 2;
          FUN_0001482c(param_1 + 0x12);
          uVar5 = *param_1;
        }
        if ((int)(uVar5 << 0x1d) < 0) goto LAB_0001478a;
LAB_00014752:
        FUN_0001482c(auStack_ac + 1);
        uVar8 = param_3;
      }
      else {
        if (param_4 != 5 && param_3 != 0) {
          return 2;
        }
        if (param_3 == 0) {
LAB_00014780:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            return 0;
          }
          goto LAB_00014720;
        }
        uVar5 = *param_1;
        uVar8 = param_3;
        if ((int)(uVar5 << 0x1d) < 0) {
LAB_0001478a:
          *param_1 = uVar5 & 0xfffffffb;
          FUN_0001483c(param_1 + 0x34);
          uVar8 = param_3;
          if (uVar3 < 0x10) goto LAB_00014752;
        }
      }
      param_3 = 0x10 - uVar3;
      FUN_0001483c(local_128);
      puVar6 = (undefined4 *)param_1[0xe];
      if (0 < (int)param_3) goto LAB_00014650;
LAB_0001466e:
      uVar5 = uVar3;
      if (uVar3 < 0x10) {
        uVar5 = 0x10;
      }
      puVar1 = auStack_1ac + uVar5 * 2;
      puVar2 = puVar6;
      do {
        puVar7 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar7;
        puVar4 = puVar6 + uVar8 * 2;
      } while (puVar6 + uVar8 * 2 != puVar7);
    }
    puVar6 = puVar4;
    if (param_4 != 1) {
      param_1[0xe] = (uint)puVar6;
      if (uVar3 < 0x10) {
        FUN_00014824(auStack_ac + 1);
      }
      if (uVar8 == 0) {
        return 0;
      }
      FUN_00014834(local_128);
      return 0;
    }
LAB_00014774:
    param_1[0xe] = (uint)(puVar6 + 1);
    FUN_00014814(auStack_ac + 1);
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar3 = param_3 & 0xffff;
      if ((param_3 >> 0x10) + (param_3 & 0xffff) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_00014888(param_1 + 0x54);
        }
        puVar6 = auStack_ac + 1;
        FUN_00014888(puVar6);
        puVar1 = puVar6 + (param_3 >> 0x10) * 2;
        uVar8 = param_1[0xe];
        if (uVar3 != 0) {
          puVar2 = puVar1;
          do {
            puVar4 = puVar2 + 1;
            *puVar2 = *(undefined4 *)((int)puVar2 + (uVar8 - (int)puVar1));
            puVar2 = puVar4;
          } while (puVar4 != puVar1 + uVar3 * 2);
          uVar8 = uVar8 + uVar3 * 8;
        }
        param_1[0xe] = uVar8;
        FUN_00014844(puVar6);
        return 0;
      }
    }
    break;
  case 4:
    bVar11 = param_3 == 0x10;
    if (param_3 < 0x11) {
      bVar11 = param_4 == 0;
    }
    if (bVar11) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_000148e0(param_1 + 0x74);
      }
      puVar6 = auStack_ac + 1;
      FUN_000148e0(puVar6);
      uVar3 = 0;
      puVar1 = (undefined4 *)param_1[0xe];
      do {
        puVar2 = puVar1;
        if ((1 << (uVar3 & 0xff) & param_3) != 0) {
          puVar2 = puVar1 + 1;
          puVar6[uVar3] = *puVar1;
        }
        uVar3 = uVar3 + 1;
        puVar1 = puVar2;
      } while (uVar3 != 4);
      param_1[0xe] = (uint)puVar2;
      FUN_000148cc(puVar6);
      return 0;
    }
  }
  return 2;
}
