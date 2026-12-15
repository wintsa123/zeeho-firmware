// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e21108，操作全局量 DAT_41e41508、DAT_41e41308，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e21414
// 地址：0x41e21414
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e21414(uint *param_1,int param_2,uint *param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  char *pcVar16;
  undefined1 uVar17;
  undefined1 *puVar18;
  undefined1 uVar19;
  uint local_b0;
  uint uStack_ac;
  uint auStack_a8 [2];
  undefined1 auStack_a0 [124];

  uVar6 = (*param_3 ^ param_3[1] >> 4) & 0xf0f0f0f;
  uVar8 = *param_3 ^ uVar6;
  uVar7 = param_3[1] ^ uVar6 << 4;
  pcVar16 = "";
  uVar6 = (uVar7 ^ uVar7 << 0x12) & 0xcccc0000;
  uVar5 = (uVar8 ^ uVar8 << 0x12) & 0xcccc0000;
  uVar7 = uVar7 ^ uVar6 ^ uVar6 >> 0x12;
  uVar6 = uVar8 ^ uVar5 ^ uVar5 >> 0x12;
  uVar5 = (uVar6 ^ uVar7 >> 1) & 0x55555555;
  uVar8 = param_3[3];
  uVar6 = uVar6 ^ uVar5;
  uVar7 = uVar7 ^ uVar5 << 1;
  uVar5 = (uVar7 ^ uVar6 >> 8) & 0xff00ff;
  uVar7 = uVar7 ^ uVar5;
  uVar6 = uVar6 ^ uVar5 << 8;
  uVar5 = (uVar6 ^ uVar7 >> 1) & 0x55555555;
  uVar6 = uVar6 ^ uVar5;
  uVar7 = uVar7 ^ uVar5 << 1;
  uVar5 = uVar6 >> 4 & 0xf000000 | uVar7 & 0xff00 | (uVar7 & 0xff) << 0x10 |
          (uVar7 & 0xffffff) >> 0x10;
  cVar1 = '\0';
  puVar18 = auStack_a0;
  while( true ) {
    uVar9 = uVar6 << 0x1b | (uVar6 & 0xfffffff) >> 1;
    uVar7 = uVar5 << 0x1b | uVar5 >> 1;
    if (cVar1 != '\0') {
      uVar9 = uVar6 << 0x1a | (uVar6 & 0xfffffff) >> 2;
      uVar7 = uVar5 << 0x1a | uVar5 >> 2;
    }
    uVar5 = uVar7 & 0xfffffff;
    uVar6 = *(uint *)(&DAT_41e41508 + ((uVar7 & 0x1fffff) >> 0xf) * 4) |
            *(uint *)(&DAT_41e41308 + (uVar7 & 0x3f) * 4) |
            *(uint *)(&DAT_41e41408 + ((uVar7 & 0xfffffff) >> 8 & 0x3c | (uVar7 & 0x1ff) >> 7) * 4)
            | *(uint *)(&DAT_41e41608 +
                       ((uVar7 & 0x1ffffff) >> 0x15 | (uVar7 & 0xfffffff) >> 0x16 & 0x30) * 4);
    uVar7 = *(uint *)(&DAT_41e41008 + ((uVar9 & 0xff) >> 6 | (uVar9 & 0xfffffff) >> 7 & 0x3c) * 4) |
            *(uint *)(&DAT_41e41108 +
                     ((uVar9 & 0xfffffff) >> 0xe & 0x30 | (uVar9 & 0x1ffff) >> 0xd) * 4) |
            *(uint *)(&DAT_41e40f08 + (uVar9 & 0x3f) * 4) |
            *(uint *)(&DAT_41e41208 +
                     ((uVar9 & 0xfffffff) >> 0x16 & 0x38 |
                     (uVar9 & 0x1fffff) >> 0x14 | (uVar9 & 0xfffffff) >> 0x15 & 6) * 4);
    *(uint *)(puVar18 + -8) = uVar7 & 0xffff | uVar6 << 0x10;
    *(uint *)(puVar18 + -4) = uVar6 >> 0x1c | (uVar6 & 0xffff0000 | uVar7 >> 0x10) << 4;
    if (auStack_a0 + 0x80 == puVar18 + 8) break;
    pcVar16 = pcVar16 + 1;
    cVar1 = *pcVar16;
    puVar18 = puVar18 + 8;
    uVar6 = uVar9;
  }
  if (param_3[2] == 0) {
    local_b0 = param_3[4];
    uStack_ac = param_3[5];
    if (param_2 == 0) {
      uVar15 = (undefined1)local_b0;
      uVar14 = (undefined1)(local_b0 >> 8);
      uVar13 = (undefined1)(local_b0 >> 0x10);
      uVar19 = (undefined1)(local_b0 >> 0x18);
      uVar17 = (undefined1)uStack_ac;
      uVar2 = (undefined1)(uStack_ac >> 8);
      uVar4 = (undefined1)(uStack_ac >> 0x10);
    }
    else {
      puVar3 = param_1;
      do {
        puVar10 = puVar3 + 2;
        uVar5 = *puVar3;
        uVar6 = puVar3[1];
        if (uVar8 == 0) {
          uVar5 = uVar5 ^ local_b0;
          uVar6 = uVar6 ^ uStack_ac;
        }
        local_b0 = uVar5;
        uStack_ac = uVar6;
        FUN_41e21108(&local_b0,auStack_a8,1);
        uVar14 = (undefined1)(local_b0 >> 8);
        uVar13 = (undefined1)(local_b0 >> 0x10);
        uVar15 = (undefined1)local_b0;
        uVar19 = (undefined1)(local_b0 >> 0x18);
        uVar17 = (undefined1)uStack_ac;
        uVar2 = (undefined1)(uStack_ac >> 8);
        uVar4 = (undefined1)(uStack_ac >> 0x10);
        *(undefined1 *)((int)puVar3 + 1) = uVar14;
        *(undefined1 *)puVar3 = uVar15;
        *(undefined1 *)((int)puVar3 + 2) = uVar13;
        *(undefined1 *)((int)puVar3 + 3) = uVar19;
        *(undefined1 *)(puVar3 + 1) = uVar17;
        *(undefined1 *)((int)puVar3 + 5) = uVar2;
        *(undefined1 *)((int)puVar3 + 6) = uVar4;
        *(char *)((int)puVar3 + 7) = (char)(uStack_ac >> 0x18);
        puVar3 = puVar10;
      } while ((uint *)(param_2 + (int)param_1) != puVar10);
    }
    *(undefined1 *)((int)param_3 + 0x15) = uVar2;
    *(undefined1 *)(param_3 + 4) = uVar15;
    *(undefined1 *)((int)param_3 + 0x11) = uVar14;
    *(undefined1 *)((int)param_3 + 0x12) = uVar13;
    *(undefined1 *)((int)param_3 + 0x13) = uVar19;
    *(undefined1 *)(param_3 + 5) = uVar17;
    *(undefined1 *)((int)param_3 + 0x16) = uVar4;
    *(char *)((int)param_3 + 0x17) = (char)(uStack_ac >> 0x18);
    return 1;
  }
  uVar6 = param_3[4];
  uVar5 = param_3[5];
  if (param_2 == 0) {
    uVar14 = 0;
    uVar13 = uVar14;
    uVar2 = uVar14;
    uVar4 = uVar14;
    uVar15 = uVar14;
    uVar17 = uVar14;
    uVar19 = uVar14;
    uVar12 = uVar14;
  }
  else {
    puVar3 = &local_b0;
    puVar10 = param_1;
    do {
      uVar7 = *puVar10;
      uVar9 = puVar10[1];
      puVar11 = puVar10 + 2;
      local_b0 = uVar7;
      uStack_ac = uVar9;
      puVar3 = (uint *)FUN_41e21108(puVar3,auStack_a8,0);
      if (uVar8 == 0) {
        local_b0 = uVar6 ^ local_b0;
        uStack_ac = uVar5 ^ uStack_ac;
        uVar6 = uVar7;
        uVar5 = uVar9;
      }
      *(char *)puVar10 = (char)local_b0;
      *(char *)(puVar10 + 1) = (char)uStack_ac;
      *(char *)((int)puVar10 + 2) = (char)(local_b0 >> 0x10);
      *(char *)((int)puVar10 + 3) = (char)(local_b0 >> 0x18);
      *(char *)((int)puVar10 + 1) = (char)(local_b0 >> 8);
      *(char *)((int)puVar10 + 5) = (char)(uStack_ac >> 8);
      *(char *)((int)puVar10 + 6) = (char)(uStack_ac >> 0x10);
      *(char *)((int)puVar10 + 7) = (char)(uStack_ac >> 0x18);
      puVar10 = puVar11;
    } while ((uint *)(param_2 + (int)param_1) != puVar11);
    uVar14 = (undefined1)(uVar7 >> 0x10);
    uVar13 = (char)uVar7;
    uVar2 = (char)(uVar7 >> 8);
    uVar4 = (char)(uVar7 >> 0x18);
    uVar15 = (char)uVar9;
    uVar17 = (char)(uVar9 >> 8);
    uVar19 = (char)(uVar9 >> 0x10);
    uVar12 = (char)(uVar9 >> 0x18);
  }
  *(undefined1 *)((int)param_3 + 0x12) = uVar14;
  *(undefined1 *)(param_3 + 4) = uVar13;
  *(undefined1 *)((int)param_3 + 0x11) = uVar2;
  *(undefined1 *)((int)param_3 + 0x13) = uVar4;
  *(undefined1 *)(param_3 + 5) = uVar15;
  *(undefined1 *)((int)param_3 + 0x15) = uVar17;
  *(undefined1 *)((int)param_3 + 0x16) = uVar19;
  *(undefined1 *)((int)param_3 + 0x17) = uVar12;
  return 1;
}
