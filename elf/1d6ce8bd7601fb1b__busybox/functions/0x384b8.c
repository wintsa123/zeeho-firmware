// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038424、FUN_00092f58、FUN_00092ef6、FUN_00093424，操作全局量 DAT_000ab546、DAT_000a547a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000384b8
// 地址：0x384b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000384b8(int param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_r3;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint local_52c;
  int local_528;
  uint local_524;
  int local_520;
  int local_51c;
  uint auStack_518 [280];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;

  local_52c = (uint)*(byte *)(param_1 + 0x20);
  uVar2 = FUN_00038424(param_1,*(undefined4 *)(param_1 + 0x1c),&local_52c,1);
  *param_2 = uVar2 & 1;
  local_52c = local_52c - 1;
  uVar2 = FUN_00038424(param_1,uVar2 >> 1,&local_52c,2);
  uVar4 = uVar2 & 3;
  uVar2 = uVar2 >> 2;
  *(uint *)(param_1 + 0x1c) = uVar2;
  uVar6 = local_52c - 2;
  *(char *)(param_1 + 0x20) = (char)uVar6;
  local_52c = uVar6;
  if (uVar4 == 2) {
    local_524 = uVar6 & 0xff;
    uVar2 = FUN_00038424(param_1,uVar2,&local_524,5);
    uVar4 = (uVar2 & 0x1f) + 0x101;
    local_524 = local_524 - 5;
    uVar2 = FUN_00038424(param_1,uVar2 >> 5,&local_524);
    local_524 = local_524 - 5;
    uVar6 = FUN_00038424(param_1,uVar2 >> 5,&local_524,4);
    local_524 = local_524 - 4;
    if ((uVar4 < 0x11f) && (uVar2 = (uVar2 & 0x1f) + 1, uVar2 < 0x1f)) {
      uVar10 = 0;
      uVar9 = uVar6 >> 4;
      uVar6 = (uVar6 & 0xf) + 4;
      pbVar11 = &DAT_000ab546;
      do {
        uVar10 = uVar10 + 1;
        uVar9 = FUN_00038424(param_1,uVar9,&local_524,3);
        auStack_518[*pbVar11] = uVar9 & 7;
        uVar9 = uVar9 >> 3;
        local_524 = local_524 - 3;
        pbVar11 = pbVar11 + 1;
      } while (uVar10 < uVar6);
      for (; uVar6 != 0x13; uVar6 = uVar6 + 1) {
        auStack_518[(byte)(&DAT_000ab546)[uVar6]] = 0;
      }
      local_51c = 7;
      iVar7 = FUN_00092f58(auStack_518,0x13,0x13,0,0,param_1 + 0x4c,&local_51c);
      if (iVar7 == 0) {
        uVar12 = uVar4 + uVar2;
        uVar1 = *(ushort *)(&DAT_000a547a + local_51c * 2);
        uVar6 = 0;
        uVar10 = 0;
        do {
          uVar9 = FUN_00038424(param_1,uVar9,&local_524,local_51c);
          iVar7 = *(int *)(param_1 + 0x4c) + (uVar1 & uVar9) * 8;
          uVar3 = (uint)*(byte *)(iVar7 + 1);
          uVar8 = (uint)*(ushort *)(iVar7 + 4);
          local_524 = local_524 - uVar3;
          uVar9 = uVar9 >> uVar3;
          if (uVar8 < 0x10) {
            auStack_518[uVar6] = uVar8;
            uVar6 = uVar6 + 1;
            uVar10 = uVar8;
          }
          else if (uVar8 == 0x10) {
            uVar3 = FUN_00038424(param_1,uVar9,&local_524,2);
            iVar7 = (uVar3 & 3) + 3;
            local_524 = local_524 - 2;
            if (uVar12 < iVar7 + uVar6) goto LAB_00038510;
            puVar5 = auStack_518 + uVar6;
            do {
              *puVar5 = uVar10;
              iVar7 = iVar7 + -1;
              puVar5 = puVar5 + 1;
            } while (iVar7 != 0);
            uVar9 = uVar3 >> 2;
            uVar6 = uVar6 + 3 + (uVar3 & 3);
          }
          else if (uVar8 == 0x11) {
            uVar10 = FUN_00038424(param_1,uVar9,&local_524,3);
            iVar7 = (uVar10 & 7) + 3;
            local_524 = local_524 - 3;
            if (uVar12 < iVar7 + uVar6) goto LAB_00038510;
            puVar5 = auStack_518 + uVar6;
            do {
              *puVar5 = 0;
              iVar7 = iVar7 + -1;
              puVar5 = puVar5 + 1;
            } while (iVar7 != 0);
            uVar9 = uVar10 >> 3;
            uVar6 = uVar6 + 3 + (uVar10 & 7);
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_00038424(param_1,uVar9,&local_524,7);
            iVar7 = (uVar10 & 0x7f) + 0xb;
            local_524 = local_524 - 7;
            if (uVar12 < iVar7 + uVar6) goto LAB_00038510;
            puVar5 = auStack_518 + uVar6;
            do {
              *puVar5 = 0;
              iVar7 = iVar7 + -1;
              puVar5 = puVar5 + 1;
            } while (iVar7 != 0);
            uVar9 = uVar10 >> 7;
            uVar6 = uVar6 + 0xb + (uVar10 & 0x7f);
            uVar10 = 0;
          }
        } while (uVar6 < uVar12);
        FUN_00092ef6(*(undefined4 *)(param_1 + 0x4c));
        *(uint *)(param_1 + 0x1c) = uVar9;
        *(char *)(param_1 + 0x20) = (char)local_524;
        local_51c = 9;
        iVar7 = FUN_00092f58(auStack_518,uVar4,0x101,&DAT_000a543c,"",param_1 + 0x4c,&local_51c);
        if (iVar7 == 0) {
          local_520 = 6;
          iVar7 = FUN_00092f58(auStack_518 + uVar4,uVar2,0,&DAT_000a5400,&DAT_000ab569,
                               param_1 + 0x50,&local_520);
          if (iVar7 == 0) goto LAB_00038604;
        }
      }
    }
  }
  else if (uVar4 != 3) {
    if (uVar4 == 0) goto LAB_00038516;
    if (uVar4 == 1) {
      iVar7 = 0;
      puVar5 = auStack_518;
      do {
        *puVar5 = 8;
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar7 != 0x90);
      iVar7 = 0x90;
      do {
        auStack_518[iVar7] = 9;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x100);
      iVar7 = 0x100;
      do {
        auStack_518[iVar7] = 7;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x118);
      local_51c = 7;
      local_b8 = 8;
      local_b4 = 8;
      local_b0 = 8;
      local_ac = 8;
      local_a8 = 8;
      local_a4 = 8;
      local_a0 = 8;
      local_9c = 8;
      FUN_00092f58(auStack_518,0x120,0x101,&DAT_000a543c,"",param_1 + 0x4c,&local_51c);
      iVar7 = 0;
      puVar5 = auStack_518;
      do {
        *puVar5 = 5;
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar7 != 0x1e);
      local_520 = 5;
      FUN_00092f58(auStack_518,0x1e,0,&DAT_000a5400,&DAT_000ab569,param_1 + 0x50,&local_520);
LAB_00038604:
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x1c);
      *(int *)(param_1 + 0x54) = local_51c;
      *(int *)(param_1 + 0x58) = local_520;
      *(uint *)(param_1 + 0x44) = (uint)*(byte *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x10);
      uVar1 = *(ushort *)(&DAT_000a547a + local_520 * 2);
      *(uint *)(param_1 + 0x38) = (uint)*(ushort *)(&DAT_000a547a + local_51c * 2);
      *(uint *)(param_1 + 0x3c) = (uint)uVar1;
      return 0xfffffffe;
    }
  }
LAB_00038510:
  do {
    FUN_00093424(param_1);
    uVar2 = extraout_r1;
    uVar6 = extraout_r3;
LAB_00038516:
    local_528 = (uVar6 & 0xff) - (uVar6 & 7);
    uVar2 = FUN_00038424(param_1,uVar2 >> (uVar6 & 7),&local_528,0x10);
    local_528 = local_528 + -0x10;
    uVar6 = FUN_00038424(param_1,uVar2 >> 0x10,&local_528);
  } while ((~uVar6 & 0xffff) != (uVar2 & 0xffff));
  *(uint *)(param_1 + 0x74) = ~uVar6 & 0xffff;
  *(uint *)(param_1 + 0x78) = uVar6 >> 0x10;
  *(int *)(param_1 + 0x7c) = local_528 + -0x10;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x10);
  return 0xffffffff;
}
