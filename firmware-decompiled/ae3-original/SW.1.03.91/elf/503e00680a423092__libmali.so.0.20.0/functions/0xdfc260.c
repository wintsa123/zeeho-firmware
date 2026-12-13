// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dfc260
// address: 0xdfc260
// body: available
// range: 0xdfc260-0xdfd07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dfc260(long *param_1,long param_2,long param_3,uint param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  void *pvVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  short sVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  undefined1 auVar27 [16];
  undefined8 local_128;
  undefined1 auStack_120 [32];
  void *local_100;
  uint local_f8;
  void *local_e0;
  undefined8 local_d8;
  void **local_c0;
  uint local_b8;
  undefined4 local_b4;
  void *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (*(char *)(param_3 + 8) != '\v') {
    uVar12 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
    param_3 = FUN_00ea1bbc(uVar12,param_3);
  }
  if (*(short *)(param_2 + 0x18) == 0) {
    uVar12 = FUN_00e9a8d8(*(undefined8 *)(param_2 + 0x20),param_3,0);
    lVar13 = FUN_00de9978(param_1,uVar12);
    return lVar13;
  }
  if (*(short *)(param_2 + 0x18) == 2) {
    lVar13 = FUN_00dfc260(param_1,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
    return lVar13;
  }
  local_90 = auStack_80;
  local_88 = 0;
  plVar1 = param_1 + 0x53;
  local_84 = 0x20;
  FUN_00fec53c(&local_90,2);
  FUN_00fec494(&local_90,param_2);
  FUN_00fec494(&local_90,param_3);
  local_128 = 0;
  lVar13 = FUN_00fed10c(plVar1,&local_90,&local_128);
  if (lVar13 != 0) goto LAB_00dfc35c;
  if (param_4 <= DAT_013f6480) {
    sVar23 = *(short *)(param_2 + 0x18);
    if (sVar23 == 1) {
      uVar15 = *(undefined8 *)(param_2 + 0x20);
      uVar12 = FUN_00e00ca4(param_1,uVar15);
      FUN_00de2124(auStack_120,uVar12);
      uVar6 = FUN_00de34b0(param_1,*(undefined8 *)(param_2 + 0x28));
      uVar7 = FUN_00de34b0(param_1,param_3);
      FUN_00e89cec(&local_100,auStack_120,uVar6);
      FUN_00e896b4(&local_e0,&local_100,uVar7);
      FUN_00e8a498(&local_c0,auStack_120,uVar7);
      cVar4 = FUN_00e88444(&local_e0,&local_c0);
      FUN_00bd430c(&local_c0);
      FUN_00bd430c(&local_e0);
      FUN_00bd430c(&local_100);
      if (cVar4 != '\0') {
        lVar13 = FUN_00e050f0(param_1,uVar15,param_3);
        FUN_00bd430c(auStack_120);
        goto LAB_00dfc35c;
      }
      FUN_00bd430c(auStack_120);
      sVar23 = *(short *)(param_2 + 0x18);
    }
    if ((sVar23 == 7) && (*(long *)(param_2 + 0x28) == 2)) {
      lVar13 = **(long **)(param_2 + 0x20);
      uVar12 = FUN_00bd4350(param_2,param_1);
      uVar15 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
      iVar5 = FUN_00de34b0(param_1,uVar15);
      uVar15 = *(undefined8 *)(param_2 + 0x30);
      if ((*(ushort *)(param_2 + 0x1c) >> 1 & 1) == 0) {
        uVar8 = 0;
        if (*(long *)(param_2 + 0x28) == 2) {
          uVar11 = FUN_00e0232c(param_1,param_2);
          uVar8 = uVar11 | 1;
          if ((uVar11 & 6) == 0) {
            uVar8 = uVar11;
          }
        }
        uVar3 = *(ushort *)(param_2 + 0x1c);
        *(ushort *)(param_2 + 0x1c) = (ushort)uVar8 | uVar3;
        if (((uVar8 & 0xffff | (uint)uVar3) >> 1 & 1) != 0) goto LAB_00dfc6a0;
        lVar24 = FUN_00dfa4dc(param_1,uVar15);
        if (*(short *)(lVar24 + 0x18) == 0xb) {
LAB_00dfc7b4:
          if ((char)param_1[1] != '\0') goto LAB_00dfc8c8;
          lVar24 = param_1[3];
          if (*(char *)(lVar24 + 0x90) == '\0') {
            FUN_00d42080(lVar24);
          }
          if (*(int *)(lVar24 + 0x10) != 0) goto LAB_00dfc8c8;
          goto LAB_00dfc7d0;
        }
        uVar18 = FUN_00de26a4(lVar13);
        uVar18 = FUN_00e050f0(param_1,lVar24,uVar18);
        uVar19 = FUN_00de26a4(lVar24);
        lVar25 = FUN_00e050f0(param_1,uVar18,uVar19);
        if (lVar24 == lVar25) {
          iVar9 = param_4 + 1;
          uVar19 = FUN_00ec4f80(*param_1);
          uVar19 = FUN_00f06fbc(uVar19,iVar5 << 1);
          uVar20 = FUN_00e03530(param_1,uVar18,uVar12,iVar9);
          uVar20 = FUN_00e05600(param_1,lVar13,uVar20,iVar9);
          lVar25 = FUN_00dfc260(param_1,uVar20,uVar19,iVar9);
          uVar20 = FUN_00dfc260(param_1,lVar13,uVar19,iVar9);
          uVar18 = FUN_00dfc260(param_1,uVar18,uVar19,iVar9);
          uVar21 = FUN_00dfc260(param_1,uVar12,uVar19,iVar9);
          uVar21 = FUN_00e03530(param_1,uVar18,uVar21,iVar9);
          lVar22 = FUN_00e05600(param_1,uVar20,uVar21,iVar9);
          if (lVar25 == lVar22) {
            *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 3;
            uVar18 = FUN_002292a4(param_2,param_3,param_1,iVar9);
            uVar12 = FUN_00dfc260(param_1,uVar12,param_3,iVar9);
          }
          else {
            uVar19 = FUN_00dfa538(param_1,uVar12,uVar19,iVar9);
            uVar18 = FUN_00e03530(param_1,uVar18,uVar19,iVar9);
            lVar22 = FUN_00e05600(param_1,uVar20,uVar18,iVar9);
            if (lVar25 != lVar22) goto LAB_00dfc8b8;
            *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 1;
            uVar18 = FUN_002292a4(param_2,param_3,param_1,iVar9);
            uVar12 = FUN_00dfa538(param_1,uVar12,param_3,iVar9);
          }
          lVar13 = FUN_00e025ec(param_1,uVar18,uVar12,uVar15,*(ushort *)(param_2 + 0x1c) & 7);
          goto LAB_00dfc35c;
        }
LAB_00dfc8b8:
        if (*(short *)(lVar24 + 0x18) == 0xb) goto LAB_00dfc7b4;
LAB_00dfc8c8:
        cVar4 = FUN_00e07034(param_1,uVar12);
        if (cVar4 != '\0') {
          FUN_00de0e38(&local_100,iVar5);
          FUN_00e00d34(&local_e0,param_1,uVar12);
          FUN_00de206c(&local_c0,&local_100,&local_e0);
          uVar18 = FUN_00de9a6c(param_1,&local_c0);
          if ((0x40 < local_b8) && (local_c0 != (void **)0x0)) {
            operator_delete__(local_c0);
          }
          if ((0x40 < (uint)local_d8) && (local_e0 != (void *)0x0)) {
            operator_delete__(local_e0);
          }
          if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
            operator_delete__(local_100);
          }
          cVar4 = FUN_00e0cb30(param_1,uVar15,0x24,param_2,uVar18);
          if ((cVar4 == '\0') && (cVar4 = FUN_00e0d45c(param_1,0x24,param_2,uVar18), cVar4 == '\0'))
          goto LAB_00dfc7d0;
LAB_00dfc854:
          *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 3;
          goto LAB_00dfc6a0;
        }
        cVar4 = FUN_00e0145c(param_1,uVar12);
        if (cVar4 == '\0') {
LAB_00dfc7d0:
          if (*(short *)(lVar13 + 0x18) == 0) {
            lVar24 = *(long *)(lVar13 + 0x20);
            FUN_00228dcc(&local_100,param_1,lVar24 + 0x18,uVar12);
            cVar4 = FUN_007c4698(&local_100,0);
            if (cVar4 != '\0') {
              if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
                operator_delete__(local_100);
              }
              goto LAB_00dfc838;
            }
            uVar18 = FUN_00de9a6c(param_1,&local_100);
            uVar18 = FUN_00dfc260(param_1,uVar18,param_3,param_4);
            local_d8 = CONCAT44(local_d8._4_4_,*(uint *)(lVar24 + 0x20));
            if (*(uint *)(lVar24 + 0x20) < 0x41) {
              local_e0 = *(void **)(lVar24 + 0x18);
            }
            else {
              FUN_00fd8bd8(&local_e0,lVar24 + 0x18);
            }
            FUN_00c5805c(&local_c0,&local_e0,&local_100);
            uVar19 = FUN_00de9a6c(param_1,&local_c0);
            uVar12 = FUN_00e025ec(param_1,uVar19,uVar12,uVar15,*(ushort *)(param_2 + 0x1c) & 7);
            goto joined_r0x00dfcd5c;
          }
LAB_00dfc838:
          cVar4 = FUN_00dfc010(param_1,lVar13,uVar12,uVar15);
          if (cVar4 == '\0') goto LAB_00dfc3d0;
          goto LAB_00dfc854;
        }
        FUN_007c3ee8(&local_100,iVar5,0xffffffffffffffff,1);
        FUN_00e00f38(&local_e0,param_1,uVar12);
        FUN_00de206c(&local_c0,&local_100,&local_e0);
        uVar18 = FUN_00de9a6c(param_1,&local_c0);
        if ((0x40 < local_b8) && (local_c0 != (void **)0x0)) {
          operator_delete__(local_c0);
        }
        if ((0x40 < (uint)local_d8) && (local_e0 != (void *)0x0)) {
          operator_delete__(local_e0);
        }
        if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
          operator_delete__(local_100);
        }
        cVar4 = FUN_00e0cb30(param_1,uVar15,0x22,param_2,uVar18);
        if ((cVar4 == '\0') && (cVar4 = FUN_00e0d45c(param_1,0x22,param_2,uVar18), cVar4 == '\0'))
        goto LAB_00dfc7d0;
        *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 1;
        uVar18 = FUN_002292a4(param_2,param_3,param_1,param_4 + 1);
        uVar12 = FUN_00dfa538(param_1,uVar12,param_3,param_4 + 1);
      }
      else {
LAB_00dfc6a0:
        uVar18 = FUN_002292a4(param_2,param_3,param_1,param_4 + 1);
        uVar12 = FUN_00dfc260(param_1,uVar12,param_3,param_4 + 1);
      }
      lVar13 = FUN_00e025ec(param_1,uVar18,uVar12,uVar15,*(ushort *)(param_2 + 0x1c) & 7);
      goto LAB_00dfc35c;
    }
LAB_00dfc3d0:
    cVar4 = FUN_00e0a9c8(param_1,param_2,&local_e0,&local_c0);
    if (cVar4 != '\0') {
      uVar12 = FUN_00dfc260(param_1,local_e0,param_3,param_4 + 1);
      uVar15 = FUN_00dfc260(param_1,local_c0,param_3,param_4 + 1);
      lVar13 = FUN_00e0a7e8(param_1,uVar12,uVar15);
      goto LAB_00dfc35c;
    }
    sVar23 = *(short *)(param_2 + 0x18);
    if (sVar23 == 6) {
      uVar12 = FUN_00dfc260(param_1,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
      uVar15 = FUN_00dfc260(param_1,*(undefined8 *)(param_2 + 0x28),param_3,param_4 + 1);
      lVar13 = FUN_00e0615c(param_1,uVar12,uVar15);
      goto LAB_00dfc35c;
    }
    if (sVar23 == 4) {
      if ((*(ushort *)(param_2 + 0x1c) >> 1 & 1) != 0) {
        local_c0 = &local_b0;
        puVar14 = *(undefined8 **)(param_2 + 0x20);
        local_b8 = 0;
        puVar2 = puVar14 + *(long *)(param_2 + 0x28);
        local_b4 = 4;
        for (; puVar14 != puVar2; puVar14 = puVar14 + 1) {
          local_e0 = (void *)FUN_00dfc260(param_1,*puVar14,param_3,param_4 + 1);
          FUN_00be1d30(&local_c0,&local_e0);
        }
        lVar13 = FUN_00e04d54(param_1,&local_c0,2,param_4 + 1);
LAB_00dfc488:
        if (local_c0 != &local_b0) {
          free(local_c0);
        }
        goto LAB_00dfc35c;
      }
      if (*(short *)(**(long **)(param_2 + 0x20) + 0x18) == 0) {
        FUN_00228e88(&local_100,param_1,**(long **)(param_2 + 0x20),param_2);
        cVar4 = FUN_007c4698(&local_100,0);
        if (cVar4 == '\0') {
          uVar12 = FUN_00de9a6c(param_1,&local_100);
          uVar18 = FUN_00dfc260(param_1,uVar12,param_3,param_4);
          local_d8 = CONCAT44(local_d8._4_4_,local_f8);
          if (local_f8 < 0x41) {
            local_e0 = local_100;
          }
          else {
            FUN_00fd8bd8(&local_e0,&local_100);
          }
          FUN_00868a08(&local_c0,&local_e0);
          uVar12 = FUN_00de9a6c(param_1,&local_c0);
          uVar12 = FUN_00e05600(param_1,uVar12,param_2,param_4);
joined_r0x00dfcd5c:
          if ((0x40 < local_b8) && (local_c0 != (void **)0x0)) {
            operator_delete__(local_c0);
          }
          if ((0x40 < (uint)local_d8) && (local_e0 != (void *)0x0)) {
            operator_delete__(local_e0);
          }
          uVar12 = FUN_00dfc260(param_1,uVar12,param_3,param_4 + 1);
          lVar13 = FUN_00bd42a8(param_1,uVar18,uVar12,6,param_4 + 1);
          if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
            operator_delete__(local_100);
          }
          goto LAB_00dfc35c;
        }
        if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
          operator_delete__(local_100);
        }
        sVar23 = *(short *)(param_2 + 0x18);
        goto LAB_00dfc408;
      }
    }
    else {
LAB_00dfc408:
      if (sVar23 == 5) {
        if ((*(ushort *)(param_2 + 0x1c) >> 1 & 1) != 0) {
          local_c0 = &local_b0;
          puVar14 = *(undefined8 **)(param_2 + 0x20);
          puVar2 = puVar14 + *(long *)(param_2 + 0x28);
          local_b8 = 0;
          local_b4 = 4;
          for (; puVar14 != puVar2; puVar14 = puVar14 + 1) {
            local_e0 = (void *)FUN_00dfc260(param_1,*puVar14,param_3,param_4 + 1);
            FUN_00be1d30(&local_c0,&local_e0);
          }
          lVar13 = FUN_00e026cc(param_1,&local_c0,2,param_4 + 1);
          goto LAB_00dfc488;
        }
        if (*(long *)(param_2 + 0x28) == 2) {
          plVar26 = *(long **)(param_2 + 0x20);
          lVar13 = *plVar26;
          if (*(short *)(lVar13 + 0x18) == 0) {
            lVar24 = *(long *)(lVar13 + 0x20);
            if (*(uint *)(lVar24 + 0x20) < 0x41) {
              uVar16 = *(ulong *)(lVar24 + 0x18);
              if ((uVar16 != 0) && ((uVar16 - 1 & uVar16) == 0)) goto LAB_00dfc9f8;
            }
            else {
              iVar5 = FUN_00fda1f4(lVar24 + 0x18);
              if (iVar5 == 1) {
LAB_00dfc9f8:
                lVar24 = plVar26[1];
                if (*(short *)(lVar24 + 0x18) == 1) {
                  iVar9 = FUN_00de34b0(param_1,*(undefined8 *)(lVar24 + 0x28));
                  lVar25 = *(long *)(lVar13 + 0x20);
                  iVar10 = FUN_007c48c8(lVar25 + 0x18);
                  iVar5 = *(int *)(lVar25 + 0x20);
                  uVar12 = FUN_00ec4f80(*param_1);
                  uVar12 = FUN_00f06fbc(uVar12,(1 - iVar5) + iVar10 + iVar9);
                  pvVar17 = (void *)FUN_00dfc260(param_1,lVar13,param_3,0);
                  uVar12 = FUN_00e04d70(param_1,*(undefined8 *)(lVar24 + 0x20),uVar12);
                  local_d8 = FUN_00dfc260(param_1,uVar12,param_3,0);
                  local_b4 = 2;
                  local_b8 = 2;
                  local_e0 = pvVar17;
                  local_c0 = &local_b0;
                  local_b0 = pvVar17;
                  uStack_a8 = local_d8;
                  lVar13 = FUN_00e026cc(param_1,&local_c0,2,param_4 + 1);
                  if (local_c0 != &local_b0) {
                    free(local_c0);
                  }
                  goto LAB_00dfc35c;
                }
              }
            }
          }
        }
      }
    }
    lVar13 = FUN_00fed10c(plVar1,&local_90,&local_128);
    if (lVar13 != 0) goto LAB_00dfc35c;
  }
  auVar27 = FUN_00feca10(&local_90,param_1 + 0x59);
  lVar13 = FUN_00de9784(0x30,param_1 + 0x59);
  FUN_00de2900(lVar13,auVar27._0_8_,auVar27._8_8_,param_2,param_3);
  FUN_00fecf2c(plVar1,lVar13,local_128);
  FUN_00df3a94(param_1,lVar13);
LAB_00dfc35c:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return lVar13;
}

