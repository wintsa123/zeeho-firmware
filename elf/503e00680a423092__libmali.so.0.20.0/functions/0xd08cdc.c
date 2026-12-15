// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_00d08cdc
// address: 0xd08cdc
// body: available
// range: 0xd08cdc-0xd0946f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00d08cdc(char *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  undefined1 uVar16;
  int iVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  undefined1 **ppuVar21;
  int iVar22;
  ulong uVar23;
  long local_1a0;
  undefined1 local_198 [16];
  undefined8 *local_188;
  undefined *local_180;
  undefined1 local_178;
  undefined1 local_177;
  char *local_170;
  ulong local_168;
  char local_160;
  undefined1 local_15f;
  undefined1 *local_120;
  int local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  FUN_00d01178();
  lVar6 = FUN_00e7d1c8();
  if (*(char *)(lVar6 + 0x10) == '\x1f') {
    lVar6 = 0;
  }
  else {
    lVar6 = FUN_00d01178(param_1);
  }
  ppuVar21 = &local_120;
  local_120 = auStack_110;
  local_90 = auStack_80;
  local_118 = 0;
  uVar20 = (ulong)((*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1);
  local_114 = 0x10;
  local_88 = 0;
  local_84 = 0x10;
  if (uVar20 == 0) {
    cVar5 = FUN_00d01270(&local_90);
    auVar1._8_8_ = local_198._8_8_;
    auVar1._0_8_ = local_198._0_8_;
    lVar9 = 0;
  }
  else {
    lVar12 = lVar6;
    uVar23 = 1;
    lVar9 = 0;
    iVar17 = 2;
    do {
      while( true ) {
        local_168 = uVar23 - 1;
        local_170 = param_1;
        lVar6 = FUN_00cd280c(&local_170);
        auVar1._8_8_ = local_198._8_8_;
        auVar1._0_8_ = local_198._0_8_;
        if (lVar12 != 0) break;
LAB_00d08ddc:
        local_188 = (undefined8 *)FUN_009b73f4(param_1,iVar17);
        FUN_00d04560(ppuVar21,&local_188);
        bVar4 = uVar20 == uVar23;
        lVar12 = lVar6;
        uVar23 = uVar23 + 1;
        lVar6 = lVar9;
        iVar17 = iVar17 + 2;
        if (bVar4) goto LAB_00d08e10;
      }
      if (lVar6 == lVar12) {
        lVar6 = lVar12;
        goto LAB_00d08ddc;
      }
      if ((lVar9 != 0) && (bVar4 = lVar6 != lVar9, lVar6 = lVar9, bVar4)) {
        uVar16 = 0;
        goto LAB_00d08e28;
      }
      local_188 = (undefined8 *)FUN_009b73f4(param_1,iVar17);
      FUN_00d04560(&local_90,&local_188);
      bVar4 = uVar20 != uVar23;
      uVar23 = uVar23 + 1;
      lVar9 = lVar6;
      iVar17 = iVar17 + 2;
    } while (bVar4);
LAB_00d08e10:
    if ((local_118 != 0) && (cVar5 = FUN_00d01270(ppuVar21), cVar5 != '\0')) goto LAB_00d08e8c;
    cVar5 = FUN_00d01270(&local_90);
    auVar1._8_8_ = local_198._8_8_;
    auVar1._0_8_ = local_198._0_8_;
    lVar9 = lVar6;
    lVar6 = lVar12;
  }
  lVar12 = lVar9;
  uVar16 = 0;
  if (cVar5 == '\0') {
LAB_00d08e28:
    local_198 = auVar1;
    if (local_90 != auStack_80) {
      free(local_90);
    }
    if (local_120 != auStack_110) {
      free(local_120);
    }
    return uVar16;
  }
  ppuVar21 = &local_90;
LAB_00d08e8c:
  puVar7 = (undefined8 *)
           FUN_00e9b1a0(*(undefined8 *)(*ppuVar21 + (ulong)*(uint *)(ppuVar21 + 1) * 8 + -8),0,0);
  uVar8 = FUN_00e985c8(*puVar7,*(undefined4 *)(ppuVar21 + 1),0);
  lVar9 = FUN_00d011a8(param_1);
  cVar5 = FUN_00e8e9b0(puVar7);
  if (cVar5 == '\0') {
    local_198 = FUN_00f0c9c8(lVar9);
    local_177 = 3;
    local_188 = (undefined8 *)local_198;
    local_178 = 5;
    local_180 = &DAT_012a6210;
    if ((*(byte *)(lVar9 + 0x10) < 0x11) && (*(byte *)(puVar7 + 2) < 0x11)) {
      lVar9 = FUN_00e9b090(lVar9,puVar7,0,0);
    }
    else {
      local_160 = '\x01';
      local_15f = 1;
      lVar9 = FUN_00ed403c(0xc,lVar9,puVar7,&local_170,0);
      plVar19 = (long *)param_2[2];
      if (param_2[1] != 0) {
        FUN_00e7cee0(param_2[1] + 0x28,lVar9);
        if (lVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd09468);
          _DAT_00000008 = plVar19;
          (*pcVar3)();
        }
        lVar10 = *plVar19;
        *(long **)(lVar9 + 0x20) = plVar19;
        *(long *)(lVar9 + 0x18) = lVar10;
        *(long *)(lVar10 + 8) = lVar9 + 0x18;
        *plVar19 = lVar9 + 0x18;
      }
      FUN_00f115ec(lVar9,&local_188,1);
      lVar10 = *param_2;
      if (lVar10 != 0) {
        plVar19 = (long *)(lVar9 + 0x30);
        local_1a0 = lVar10;
        FUN_00ef4498(&local_1a0,lVar10,2);
        if (plVar19 == &local_1a0) {
          if (local_1a0 != 0) {
            FUN_00ef1b74(plVar19);
          }
        }
        else {
          if (*(long *)(lVar9 + 0x30) != 0) {
            FUN_00ef1b74(plVar19);
          }
          *(long *)(lVar9 + 0x30) = local_1a0;
          if (local_1a0 != 0) {
            FUN_00ef4ba0(&local_1a0,local_1a0,plVar19);
          }
        }
      }
    }
  }
  cVar5 = FUN_00e8e9b0(uVar8);
  if ((cVar5 == '\0') || (*(int *)(ppuVar21 + 1) == 0)) {
    local_170 = "switch";
    local_15f = 1;
    local_160 = '\x03';
    uVar8 = FUN_003c3ec0(param_2,0x24,lVar9,uVar8,&local_170);
  }
  else {
    FUN_00f0e9b0(param_1);
    uVar8 = FUN_00e956f8();
  }
  uVar8 = FUN_00d05f0c(param_2,uVar8,lVar12,lVar6,0,0);
  cVar5 = FUN_00d018b0(param_1);
  if (cVar5 != '\0') {
    local_170 = &local_160;
    local_168 = 0x800000000;
    FUN_00d01924(param_1,&local_170);
    pcVar2 = local_170;
    if ((uint)local_168 == (*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff)) {
      uVar20 = local_168 & 0xffffffff;
      if ((uint)local_168 == 0) {
        uVar23 = 0;
        uVar18 = 0;
      }
      else {
        iVar17 = 1;
        uVar15 = 0;
        uVar23 = 0;
        uVar18 = 0;
        do {
          while( true ) {
            lVar10 = FUN_009b73f4(param_1,iVar17);
            lVar9 = uVar15 * 8;
            if (lVar12 != lVar10) break;
            uVar15 = uVar15 + 1;
            uVar18 = uVar18 + *(long *)(pcVar2 + lVar9);
            iVar17 = iVar17 + 2;
            if (uVar15 == uVar20) goto joined_r0x00d09404;
          }
          uVar15 = uVar15 + 1;
          uVar23 = uVar23 + *(long *)(pcVar2 + lVar9);
          iVar17 = iVar17 + 2;
        } while (uVar15 != uVar20);
joined_r0x00d09404:
        for (; (0xffffffff < uVar23 || (0xffffffff < uVar18)); uVar18 = uVar18 >> 1) {
          uVar23 = uVar23 >> 1;
        }
        uVar18 = uVar18 & 0xffffffff;
        uVar23 = uVar23 & 0xffffffff;
      }
      FUN_00d007fc(uVar8,uVar18,uVar23);
    }
    if (local_170 != &local_160) {
      free(local_170);
    }
  }
  for (lVar9 = *(long *)(lVar12 + 0x30); lVar9 != 0; lVar9 = *(long *)(lVar9 + 8)) {
    if (*(char *)(lVar9 + -8) != 'N') {
      lVar9 = *(long *)(lVar6 + 0x30);
      goto LAB_00d090a0;
    }
    iVar17 = *(int *)(ppuVar21 + 1);
    lVar10 = FUN_00d01178(param_1);
    if (lVar12 == lVar10) {
      iVar17 = iVar17 + 1;
    }
    if (iVar17 != 1) {
      iVar22 = 0;
      lVar10 = lVar9 + -0x18;
      do {
        while( true ) {
          uVar20 = (ulong)*(uint *)(lVar9 + -4) & 0xfffffff;
          iVar14 = (int)uVar20;
          if (iVar14 == 0) break;
          lVar11 = (ulong)*(uint *)(lVar9 + 0x20) * 0x18;
          if ((*(byte *)(lVar9 + -1) >> 6 & 1) != 0) {
            iVar13 = 0;
            lVar11 = *(long *)(lVar9 + -0x20) + lVar11;
            do {
              if (*(long *)(param_1 + 0x28) == *(long *)(lVar11 + 8)) {
                FUN_00ed0ec4(lVar10,iVar13,1);
                goto joined_r0x00d09090;
              }
              iVar13 = iVar13 + 1;
              lVar11 = lVar11 + 8;
            } while (iVar14 != iVar13);
            break;
          }
          iVar13 = 0;
          lVar11 = lVar10 + lVar11 + uVar20 * -0x18;
LAB_00d08fd8:
          if (*(long *)(param_1 + 0x28) != *(long *)(lVar11 + 8)) goto LAB_00d08fc8;
          FUN_00ed0ec4(lVar10,iVar13,1);
joined_r0x00d09090:
          iVar22 = iVar22 + 1;
          if (iVar17 + -1 == iVar22) goto LAB_00d08ffc;
        }
LAB_00d09030:
        iVar22 = iVar22 + 1;
        FUN_00ed0ec4(lVar10,0xffffffff,1);
      } while (iVar17 + -1 != iVar22);
    }
LAB_00d08ffc:
  }
LAB_00d09004:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd0900c);
  (*pcVar3)();
LAB_00d090a0:
  if (lVar9 == 0) goto LAB_00d09004;
  if (*(char *)(lVar9 + -8) != 'N') {
    uVar16 = 1;
    FUN_00ecdbac(param_1);
    auVar1 = local_198;
    goto LAB_00d08e28;
  }
  iVar17 = ((*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1) - *(int *)(ppuVar21 + 1);
  lVar12 = FUN_00d01178(param_1);
  if (lVar6 == lVar12) {
    iVar17 = iVar17 + 1;
  }
  if (iVar17 != 1) {
    iVar22 = 0;
    lVar12 = lVar9 + -0x18;
    do {
      while( true ) {
        uVar20 = (ulong)*(uint *)(lVar9 + -4) & 0xfffffff;
        iVar14 = (int)uVar20;
        if (iVar14 == 0) break;
        lVar10 = (ulong)*(uint *)(lVar9 + 0x20) * 0x18;
        if ((*(byte *)(lVar9 + -1) >> 6 & 1) != 0) {
          iVar13 = 0;
          lVar10 = *(long *)(lVar9 + -0x20) + lVar10;
          do {
            if (*(long *)(param_1 + 0x28) == *(long *)(lVar10 + 8)) {
              FUN_00ed0ec4(lVar12,iVar13,1);
              goto joined_r0x00d091b4;
            }
            iVar13 = iVar13 + 1;
            lVar10 = lVar10 + 8;
          } while (iVar14 != iVar13);
          break;
        }
        iVar13 = 0;
        lVar10 = lVar12 + lVar10 + uVar20 * -0x18;
LAB_00d09128:
        if (*(long *)(param_1 + 0x28) != *(long *)(lVar10 + 8)) goto LAB_00d09118;
        FUN_00ed0ec4(lVar12,iVar13,1);
joined_r0x00d091b4:
        iVar22 = iVar22 + 1;
        if (iVar17 + -1 == iVar22) goto LAB_00d0914c;
      }
LAB_00d09154:
      iVar22 = iVar22 + 1;
      FUN_00ed0ec4(lVar12,0xffffffff,1);
    } while (iVar17 + -1 != iVar22);
  }
LAB_00d0914c:
  lVar9 = *(long *)(lVar9 + 8);
  goto LAB_00d090a0;
LAB_00d09118:
  iVar13 = iVar13 + 1;
  lVar10 = lVar10 + 8;
  if (iVar13 == iVar14) goto LAB_00d09154;
  goto LAB_00d09128;
LAB_00d08fc8:
  iVar13 = iVar13 + 1;
  lVar11 = lVar11 + 8;
  if (iVar13 == iVar14) goto LAB_00d09030;
  goto LAB_00d08fd8;
}

