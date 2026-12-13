// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00be601c
// address: 0xbe601c
// body: available
// range: 0xbe601c-0xbe67fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00be601c(long param_1,ulong *param_2,uint param_3,undefined8 param_4,undefined4 param_5)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  size_t __size;
  undefined8 *puVar11;
  long lVar12;
  void *pvVar13;
  ulong *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  ulong *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined1 auVar28 [16];
  undefined4 local_784;
  ulong *local_778;
  void *local_770;
  ulong local_768;
  int local_760;
  uint local_758;
  undefined8 local_750;
  undefined4 local_748;
  undefined4 uStack_744;
  undefined1 *local_740;
  uint local_738;
  undefined4 local_734;
  undefined1 auStack_730 [576];
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined1 local_4e0;
  undefined1 local_4df;
  undefined8 local_4d8;
  undefined1 *local_4d0;
  uint local_4c8;
  undefined4 local_4c4;
  undefined1 auStack_4c0 [1152];
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  uVar19 = *param_2;
  lVar9 = FUN_00be40dc(param_2,*(undefined8 *)(param_1 + 8));
  if (lVar9 == 0) {
LAB_00be606c:
    uVar19 = *param_2;
  }
  else {
    uVar1 = 0xffffffffffffffff;
    if (param_3 != 3) {
      uVar1 = 1;
    }
    cVar7 = FUN_00bde4d4(*(undefined8 *)(param_1 + 0x20),param_3,param_4,param_5,0,lVar9,1,uVar1,0);
    if (cVar7 != '\0') goto LAB_00be606c;
    *param_2 = uVar19;
    lVar9 = 0;
  }
  local_770 = (void *)(uVar19 & 0xfffffffffffffff9 | (ulong)param_3 * 2);
  local_768 = 0;
  uVar2 = *(uint *)(param_1 + 0x7b20);
  lVar12 = *(long *)(param_1 + 0x7b10);
  if (uVar2 == 0) {
LAB_00be65f4:
    uVar2 = uVar2 * 2;
LAB_00be65f8:
    FUN_00bdf6ec(param_1 + 0x7b10,uVar2);
    FUN_00bddfa0(param_1 + 0x7b10,&local_770,&local_778);
    iVar8 = *(int *)(param_1 + 0x7b18) + 1;
    puVar24 = local_778;
LAB_00be65c4:
    *(int *)(param_1 + 0x7b18) = iVar8;
    if (*puVar24 == 0xfffffffffffffffe) {
      *puVar24 = (ulong)local_770;
      puVar24[1] = local_768;
    }
    else {
      *(int *)(param_1 + 0x7b1c) = *(int *)(param_1 + 0x7b1c) + -1;
      *puVar24 = (ulong)local_770;
      puVar24[1] = local_768;
    }
  }
  else {
    uVar19 = (ulong)(((uint)((ulong)local_770 >> 9) ^ (uint)local_770) & uVar2 - 1);
    puVar24 = (ulong *)(lVar12 + uVar19 * 0x10);
    pvVar13 = *(void **)(lVar12 + uVar19 * 0x10);
    if (local_770 != pvVar13) {
      if (pvVar13 != (void *)0xfffffffffffffffe) {
        iVar8 = 1;
        puVar14 = (ulong *)0x0;
        do {
          uVar19 = (ulong)((int)uVar19 + iVar8 & uVar2 - 1);
          if ((puVar14 == (ulong *)0x0) && (pvVar13 == (void *)0xfffffffffffffff0)) {
            puVar14 = puVar24;
          }
          iVar8 = iVar8 + 1;
          puVar24 = (ulong *)(lVar12 + uVar19 * 0x10);
          pvVar13 = *(void **)(lVar12 + uVar19 * 0x10);
          if (local_770 == pvVar13) goto LAB_00be60c0;
        } while (pvVar13 != (void *)0xfffffffffffffffe);
        if (puVar14 != (ulong *)0x0) {
          puVar24 = puVar14;
        }
      }
      iVar8 = *(int *)(param_1 + 0x7b18) + 1;
      if (uVar2 * 3 <= (uint)(iVar8 * 4)) goto LAB_00be65f4;
      if ((uVar2 - *(int *)(param_1 + 0x7b1c)) - iVar8 <= uVar2 >> 3) goto LAB_00be65f8;
      goto LAB_00be65c4;
    }
LAB_00be60c0:
    uVar19 = puVar24[1];
    cVar7 = FUN_00bdf35c(param_1 + 0x20,*(long *)(param_1 + 0x168) + uVar19 * 0x770,lVar9,1,
                         (ulong)param_3,param_4,param_5);
    if (cVar7 != '\0') goto LAB_00be6368;
  }
  uVar2 = *(uint *)(param_1 + 0x170);
  local_40 = auStack_20;
  local_740 = auStack_730;
  uVar19 = (ulong)uVar2;
  puVar24[1] = uVar19;
  local_4d0 = auStack_4c0;
  uVar23 = *(uint *)(param_1 + 0x170);
  local_760 = 0;
  local_770 = (void *)0x0;
  local_768 = 0;
  local_738 = 0;
  local_734 = 8;
  local_4f0 = 0x7fffffffffffffff;
  local_4e8 = 0x8000000000000000;
  local_4e0 = 1;
  local_4df = 0;
  local_4d8 = 0;
  local_4c8 = 0;
  local_4c4 = 0xc;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_758 = param_3;
  local_750 = param_4;
  local_748 = param_5;
  local_38 = local_40;
  if (uVar23 < *(uint *)(param_1 + 0x174)) {
    puVar11 = *(undefined8 **)(param_1 + 0x168);
  }
  else {
    uVar4 = (ulong)*(uint *)(param_1 + 0x174) + 2;
    uVar10 = uVar4 | uVar4 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    local_778 = (ulong *)((uVar10 | uVar10 >> 0x10 | uVar4 >> 0x20) + 1);
    if (local_778 < &DAT_100000000) {
      local_784 = SUB84(local_778,0);
      __size = (long)local_778 * 0x770;
    }
    else {
      __size = 0x76ffffff890;
      local_784 = 0xffffffff;
      local_778 = (ulong *)0xffffffff;
    }
    puVar11 = malloc(__size);
    if (puVar11 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar23 = *(uint *)(param_1 + 0x170);
    }
    puVar26 = *(undefined8 **)(param_1 + 0x168);
    puVar21 = puVar26 + (ulong)uVar23 * 0xee;
    if (puVar26 != puVar21) {
      puVar20 = puVar11 + 0x54;
      puVar25 = puVar11;
      do {
        if (puVar25 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar25 + 2) = 0;
          *(undefined4 *)(puVar25 + 1) = 0;
          *(undefined4 *)((long)puVar25 + 0xc) = 0;
          *puVar25 = 0;
          *puVar25 = *puVar26;
          *puVar26 = 0;
          uVar3 = *(undefined4 *)(puVar25 + 1);
          *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(puVar26 + 1);
          *(undefined4 *)(puVar26 + 1) = uVar3;
          uVar3 = *(undefined4 *)((long)puVar25 + 0xc);
          *(undefined4 *)((long)puVar25 + 0xc) = *(undefined4 *)((long)puVar26 + 0xc);
          *(undefined4 *)((long)puVar26 + 0xc) = uVar3;
          uVar3 = *(undefined4 *)(puVar25 + 2);
          *(undefined4 *)(puVar25 + 2) = *(undefined4 *)(puVar26 + 2);
          *(undefined4 *)(puVar26 + 2) = uVar3;
          *(undefined4 *)(puVar25 + 3) = *(undefined4 *)(puVar26 + 3);
          uVar1 = puVar26[5];
          puVar25[4] = puVar26[4];
          puVar25[5] = uVar1;
          puVar25[6] = puVar25 + 8;
          *(undefined4 *)(puVar25 + 7) = 0;
          *(undefined4 *)((long)puVar25 + 0x3c) = 8;
          if (*(int *)(puVar26 + 7) != 0) {
            FUN_00bdf88c(puVar25 + 6,puVar26 + 6);
          }
          puVar25[0x50] = puVar26[0x50];
          puVar25[0x51] = puVar26[0x51];
          *(undefined1 *)(puVar25 + 0x52) = *(undefined1 *)(puVar26 + 0x52);
          *(undefined1 *)((long)puVar25 + 0x291) = *(undefined1 *)((long)puVar26 + 0x291);
          puVar25[0x53] = puVar26[0x53];
          *puVar20 = puVar25 + 0x56;
          *(undefined4 *)(puVar25 + 0x55) = 0;
          *(undefined4 *)((long)puVar25 + 0x2ac) = 0xc;
          if (*(int *)(puVar26 + 0x55) != 0) {
            FUN_00be4fb0(puVar20,puVar26 + 0x54);
          }
          FUN_00ffe140(puVar25 + 0xe6,puVar25 + 0xea,4,puVar26 + 0xe6);
        }
        puVar26 = puVar26 + 0xee;
        puVar25 = puVar25 + 0xee;
        puVar20 = puVar20 + 0xee;
      } while (puVar21 != puVar26);
      puVar26 = *(undefined8 **)(param_1 + 0x168);
      puVar21 = puVar26 + (ulong)*(uint *)(param_1 + 0x170) * 0xee;
      if (puVar26 != puVar21) {
        puVar25 = puVar21 + -8;
        puVar20 = puVar21 + -0x98;
        do {
          puVar22 = puVar21 + -0xee;
          if ((void *)*puVar25 != (void *)puVar25[1]) {
            free((void *)puVar25[1]);
          }
          puVar17 = (undefined8 *)puVar20[-2];
          puVar18 = puVar17 + (ulong)*(uint *)(puVar20 + -1) * 0xc;
          if (puVar17 != puVar17 + (ulong)*(uint *)(puVar20 + -1) * 0xc) {
            do {
              puVar27 = puVar18 + -0xc;
              if ((undefined8 *)puVar18[-8] != puVar18 + -6) {
                free((undefined8 *)puVar18[-8]);
              }
              puVar18 = puVar27;
            } while (puVar17 != puVar27);
            puVar17 = (undefined8 *)puVar20[-2];
          }
          if (puVar20 != puVar17) {
            free(puVar17);
          }
          puVar17 = (undefined8 *)puVar21[-0xe8];
          puVar18 = puVar17 + (ulong)*(uint *)(puVar21 + -0xe7) * 9;
          if (puVar17 != puVar17 + (ulong)*(uint *)(puVar21 + -0xe7) * 9) {
            do {
              puVar27 = puVar18 + -9;
              if ((void *)puVar18[-7] != (void *)puVar18[-6]) {
                free((void *)puVar18[-6]);
              }
              puVar18 = puVar27;
            } while (puVar17 != puVar27);
            puVar17 = (undefined8 *)puVar21[-0xe8];
          }
          if (puVar17 != puVar21 + -0xe6) {
            free(puVar17);
          }
          if (*(int *)(puVar21 + -0xec) != 0) {
            FUN_00be22e8(puVar22);
          }
          puVar25 = puVar25 + -0xee;
          puVar20 = puVar20 + -0xee;
          operator_delete((void *)*puVar22);
          puVar21 = puVar22;
        } while (puVar22 != puVar26);
        puVar26 = *(undefined8 **)(param_1 + 0x168);
      }
    }
    if (puVar26 != (undefined8 *)(param_1 + 0x178)) {
      free(puVar26);
    }
    *(undefined4 *)(param_1 + 0x174) = local_784;
    uVar23 = *(uint *)(param_1 + 0x170);
    *(undefined8 **)(param_1 + 0x168) = puVar11;
  }
  uVar4 = (ulong)uVar23;
  puVar26 = puVar11 + uVar4 * 0xee;
  if (puVar26 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar26 + 2) = 0;
    puVar11[uVar4 * 0xee] = 0;
    *(undefined4 *)(puVar26 + 1) = 0;
    *(undefined4 *)((long)puVar26 + 0xc) = 0;
    puVar11[uVar4 * 0xee] = local_770;
    local_770 = (void *)0x0;
    *(undefined4 *)(puVar26 + 1) = (undefined4)local_768;
    *(int *)((long)puVar26 + 0xc) = (int)(local_768 >> 0x20);
    local_768 = 0;
    *(int *)(puVar26 + 2) = local_760;
    local_760 = 0;
    *(uint *)(puVar26 + 3) = local_758;
    puVar26[4] = local_750;
    puVar26[5] = CONCAT44(uStack_744,local_748);
    puVar26[6] = puVar26 + 8;
    *(undefined4 *)(puVar26 + 7) = 0;
    *(undefined4 *)((long)puVar26 + 0x3c) = 8;
    if (local_738 != 0) {
      FUN_00bdf88c(puVar26 + 6,&local_740);
    }
    puVar26[0x50] = local_4f0;
    puVar26[0x51] = local_4e8;
    *(undefined1 *)(puVar26 + 0x52) = local_4e0;
    *(undefined1 *)((long)puVar26 + 0x291) = local_4df;
    puVar26[0x53] = local_4d8;
    puVar26[0x54] = puVar26 + 0x56;
    *(undefined4 *)(puVar26 + 0x55) = 0;
    *(undefined4 *)((long)puVar26 + 0x2ac) = 0xc;
    if (local_4c8 != 0) {
      FUN_00be4fb0(puVar26 + 0x54,&local_4d0);
    }
    FUN_00ffe140(puVar26 + 0xe6,puVar26 + 0xea,4,&local_40);
    uVar23 = *(uint *)(param_1 + 0x170);
  }
  *(uint *)(param_1 + 0x170) = uVar23 + 1;
  if (local_40 != local_38) {
    free(local_38);
  }
  puVar6 = local_4d0;
  puVar5 = local_4d0 + (ulong)local_4c8 * 0x60;
  while (puVar6 != puVar5) {
    puVar15 = puVar5 + -0x60;
    puVar11 = (undefined8 *)(puVar5 + -0x40);
    puVar16 = puVar5 + -0x30;
    puVar5 = puVar15;
    if ((undefined1 *)*puVar11 != puVar16) {
      free((undefined1 *)*puVar11);
    }
  }
  if (local_4d0 != auStack_4c0) {
    free(local_4d0);
  }
  puVar6 = local_740;
  puVar5 = local_740 + (ulong)local_738 * 0x48;
  while (puVar6 != puVar5) {
    puVar16 = puVar5 + -0x48;
    puVar11 = (undefined8 *)(puVar5 + -0x30);
    puVar26 = (undefined8 *)(puVar5 + -0x38);
    puVar5 = puVar16;
    if ((void *)*puVar26 != (void *)*puVar11) {
      free((void *)*puVar11);
    }
  }
  if (local_740 != auStack_730) {
    free(local_740);
  }
  if (local_760 != 0) {
    FUN_00be22e8(&local_770);
  }
  operator_delete(local_770);
  lVar12 = *(long *)(param_1 + 0x168) + (ulong)uVar2 * 0x770;
  *(long *)(lVar12 + 0x280) = lVar9;
  *(long *)(lVar12 + 0x288) = lVar9;
LAB_00be6368:
  auVar28._8_8_ = lVar9;
  auVar28._0_8_ = uVar19;
  return auVar28;
}

