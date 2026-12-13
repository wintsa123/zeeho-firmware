// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_00221ec8
// address: 0x221ec8
// body: available
// range: 0x221ec8-0x22251b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00221ec8(long *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  bool bVar20;
  long lVar21;
  long **pplVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  char cStack0000000000000008;
  uint local_108;
  long *local_100;
  long *local_f8 [2];
  undefined1 local_e8;
  undefined1 local_e7;
  long *local_e0;
  undefined1 auStack_d8 [8];
  undefined1 local_d0;
  undefined1 local_cf;
  long *local_c0;
  uint local_b8;
  uint local_b4;
  long local_b0 [5];
  char local_88 [2];
  short local_86 [3];
  undefined1 auStack_80 [8];
  undefined8 local_78 [9];
  long *aplStack_30 [6];
  
  uVar15 = *(uint *)(param_2 + 1);
  pcVar7 = local_88;
  do {
    pcVar7[-8] = '\0';
    pcVar7[-7] = '\0';
    pcVar7[-6] = '\0';
    pcVar7[-5] = '\0';
    pcVar7[-4] = '\0';
    pcVar7[-3] = '\0';
    pcVar7[-2] = '\0';
    pcVar7[-1] = '\0';
    pcVar2 = pcVar7 + 0x30;
    *pcVar7 = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar2;
  } while (pcVar2 != &cStack0000000000000008);
  local_b4 = 4;
  local_100 = (long *)0x0;
  local_b8 = 0;
  uVar17 = 0;
  local_c0 = local_b0;
  for (uVar24 = 0; uVar16 = local_b8, uVar24 != uVar15; uVar24 = uVar24 + 1) {
    local_f8[0] = *(long **)(*param_2 + uVar24 * 8);
    if (local_f8[0] != (long *)0x0) {
      lVar21 = *local_f8[0];
      uVar23 = (uint)uVar24;
      FUN_002216ac(&local_c0,local_f8);
      while( true ) {
        uVar23 = uVar23 + 1;
        if (uVar23 == uVar15) break;
        local_e0 = *(long **)(*param_2 + (ulong)uVar23 * 8);
        if ((local_e0 != (long *)0x0) && (lVar21 == *local_e0)) {
          *(undefined8 *)(*param_2 + (ulong)uVar23 * 8) = 0;
          FUN_002216ac(&local_c0,&local_e0);
        }
      }
      uVar11 = (ulong)uVar16;
      uVar23 = uVar16 + 1;
      if (uVar23 != local_b8) {
        uVar1 = uVar17 + 1;
        uVar25 = (ulong)uVar17;
        lVar26 = uVar25 * 0x30;
        lVar28 = NEON_shl(uVar11,3);
        pcVar7 = local_88 + lVar26;
        plVar8 = *(long **)((long)local_c0 + lVar28);
        local_b0[uVar25 * 6 + 4] = *plVar8;
        if ((char)plVar8[1] == '\0') {
          sVar4 = *(short *)((long)plVar8 + 10);
          local_88[lVar26] = '\0';
          local_86[uVar25 * 0x18] = sVar4;
        }
        else {
          FUN_002217a4(pcVar7,plVar8 + 2);
        }
        uVar18 = (ulong)uVar17;
        for (; uVar23 < local_b8; uVar23 = uVar23 + 1) {
          lVar14 = local_c0[uVar23];
          if (*(char *)(lVar14 + 8) == *pcVar7) {
            if (*(char *)(lVar14 + 8) != '\0') goto LAB_002220d4;
            local_86[uVar18 * 0x18] = *(short *)(lVar14 + 10) + local_86[uVar18 * 0x18];
          }
          else if (*pcVar7 == '\0') {
            FUN_00221aa0(pcVar7,*(undefined8 *)(lVar14 + 0x18));
LAB_002220d4:
            FUN_00c21368(auStack_80 + uVar18 * 0x30,lVar14 + 0x10,0);
          }
          else {
            FUN_00221b14(&local_e0,local_78[uVar25 * 6],(long)*(short *)(lVar14 + 10));
            FUN_00c21368(auStack_80 + uVar18 * 0x30,&local_e0,0);
            FUN_005deeac(auStack_d8);
          }
        }
        if (uVar11 < local_b8) {
LAB_00222180:
          local_b8 = uVar16;
        }
        else if (local_b8 < uVar11) {
          if (local_b4 < uVar11) {
            FUN_00ffe354(&local_c0,local_b0,uVar11,8);
          }
          for (plVar8 = local_c0 + local_b8; plVar8 != (long *)((long)local_c0 + lVar28);
              plVar8 = plVar8 + 1) {
            if (plVar8 != (long *)0x0) {
              *plVar8 = 0;
            }
          }
          goto LAB_00222180;
        }
        uVar17 = uVar1;
        if (lVar21 == 0) {
          local_100 = local_b0 + uVar25 * 6 + 4;
        }
        else {
          if (local_88[lVar26] == '\0') {
            cVar5 = local_86[uVar25 * 0x18] == 0;
          }
          else {
            cVar5 = FUN_00869a58(auStack_80 + lVar26);
          }
          if (cVar5 == '\0') {
            local_e0 = local_b0 + uVar25 * 6 + 4;
            FUN_002216ac(&local_c0,&local_e0);
          }
        }
      }
    }
  }
  if (local_100 != (long *)0x0) {
    FUN_002216ac(&local_c0,&local_100);
  }
  if (local_b8 == 0) {
    puVar27 = (undefined8 *)FUN_00e991d0(0,*(undefined8 *)param_1[1]);
  }
  else {
    uVar15 = local_b8 - 1;
    uVar16 = 0;
    plVar8 = local_c0 + local_b8;
    for (plVar9 = local_c0; plVar8 != plVar9; plVar9 = plVar9 + 1) {
      plVar12 = (long *)*plVar9;
      if ((*plVar12 != 0) && (*(char *)(*plVar12 + 0x10) != '\t')) {
        if ((char)plVar12[1] == '\0') {
          if ((ushort)(*(short *)((long)plVar12 + 10) + 2U) < 2) {
            uVar16 = uVar16 + 1;
          }
          if ((*(short *)((long)plVar12 + 10) + 1U & 0xfffd) == 0) goto LAB_00222260;
        }
        uVar15 = uVar15 + 1;
      }
LAB_00222260:
    }
    if (local_b8 == uVar16) {
      uVar15 = uVar15 + 1;
    }
    puVar27 = (undefined8 *)0x0;
    if (uVar15 <= param_3) {
      bVar20 = false;
      for (plVar9 = local_c0; plVar9 != plVar8; plVar9 = plVar9 + 1) {
        puVar13 = (undefined8 *)*plVar9;
        puVar19 = (undefined8 *)*puVar13;
        if (puVar19 == (undefined8 *)0x0) {
          bVar6 = false;
          puVar19 = (undefined8 *)FUN_0022153c(puVar13 + 1,*(undefined8 *)param_1[1]);
        }
        else if (*(char *)(puVar13 + 1) == '\0') {
          sVar4 = *(short *)((long)puVar13 + 10);
          if ((sVar4 + 1U & 0xfffd) == 0) {
            bVar6 = sVar4 == -1;
          }
          else {
            if ((sVar4 + 2U & 0xfffb) != 0) goto LAB_00222300;
            bVar6 = sVar4 == -2;
            puVar19 = (undefined8 *)FUN_00221d28(param_1,puVar19,puVar19);
          }
        }
        else {
LAB_00222300:
          uVar10 = FUN_0022153c(puVar13 + 1,*(undefined8 *)param_1[1]);
          local_e8 = 1;
          lVar21 = *param_1;
          local_e7 = 1;
          puVar13 = (undefined8 *)FUN_00c21170(lVar21,0x11,puVar19,uVar10);
          if (puVar13 == (undefined8 *)0x0) {
            local_d0 = 1;
            local_cf = 1;
            uVar10 = FUN_00ed403c(0x11,puVar19,uVar10,&local_e0,0);
            uVar3 = *(undefined4 *)(lVar21 + 0x28);
            if (*(long *)(lVar21 + 0x20) != 0) {
              FUN_00efbf54(uVar10,3);
            }
            FUN_00ecdf6c(uVar10,uVar3);
            puVar19 = (undefined8 *)FUN_00c222b4(lVar21,uVar10,local_f8);
          }
          else {
            puVar19 = puVar13;
          }
          if (*(byte *)(puVar19 + 2) < 0x18) {
            bVar6 = false;
          }
          else {
            bVar6 = false;
            FUN_0022160c(param_1 + 1,puVar19);
          }
        }
        if (puVar27 != (undefined8 *)0x0) {
          if (bVar20 == bVar6) {
            puVar19 = (undefined8 *)FUN_00221d28(param_1,puVar27,puVar19);
            bVar6 = bVar20;
          }
          else if (bVar20 == false) {
            puVar19 = (undefined8 *)FUN_00221df8(param_1,puVar27,puVar19);
            bVar6 = bVar20;
          }
          else {
            puVar19 = (undefined8 *)FUN_00221df8(param_1,puVar19,puVar27);
            bVar6 = false;
          }
        }
        puVar27 = puVar19;
        bVar20 = bVar6;
      }
      if (bVar20 != false) {
        uVar10 = FUN_00e99588(*puVar27);
        puVar27 = (undefined8 *)FUN_00221df8(param_1,uVar10,puVar27);
        if (0x17 < *(byte *)(puVar27 + 2)) {
          FUN_0022160c(param_1 + 1,puVar27);
        }
      }
    }
  }
  pplVar22 = aplStack_30;
  FUN_00221704(&local_c0);
  do {
    if (*(char *)((long)pplVar22 + 9) != '\0') {
      FUN_005deeac(pplVar22 + 3);
    }
    pplVar22 = pplVar22 + -6;
  } while (pplVar22 != &local_c0);
  return puVar27;
}

