// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cacdec
// address: 0xcacdec
// body: available
// range: 0xcacdec-0xcad2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00cacdec(undefined8 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  byte bVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  
  lVar1 = param_3 + 0x28;
  uVar8 = FUN_00e7d0bc(param_3);
  lVar9 = FUN_00ecfc3c(param_1);
  FUN_00e7cee0(lVar1,lVar9);
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xcad224);
    _DAT_00000008 = lVar1;
    (*pcVar7)();
  }
  lVar10 = *(long *)(param_3 + 0x28);
  lVar2 = lVar9 + 0x18;
  *(long *)(lVar9 + 0x18) = lVar10;
  *(long *)(lVar9 + 0x20) = lVar1;
  *(long *)(lVar10 + 8) = lVar2;
  *(long *)(param_3 + 0x28) = lVar2;
  if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
    uVar11 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
    plVar17 = (long *)(lVar9 + uVar11 * -0x18);
  }
  else {
    plVar17 = *(long **)(lVar9 + -8);
    uVar11 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
  }
  plVar4 = plVar17 + uVar11 * 3;
  plVar3 = plVar17 + 1;
joined_r0x00cace80:
  while( true ) {
    if (plVar17 == plVar4) {
      FUN_00e7d96c(param_2,param_3,0);
      FUN_00ecdbac(uVar8);
      if (param_4 != 0) {
        FUN_00eb4b8c(param_4,param_3,param_2);
      }
      return lVar9;
    }
    lVar12 = *plVar17;
    lVar15 = 0;
    cVar5 = *(char *)(lVar12 + 0x10);
    lVar10 = lVar12;
    if (cVar5 == 'H') {
      lVar10 = *(long *)(lVar12 + -0x18);
      lVar15 = FUN_00ecfc3c(lVar12);
      FUN_00e7cee0(lVar1,lVar15);
      if (lVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xcad0e4);
        _DAT_00000008 = lVar2;
        (*pcVar7)();
      }
      lVar12 = *(long *)(lVar9 + 0x18);
      *(long *)(lVar15 + 0x20) = lVar2;
      *(long *)(lVar15 + 0x18) = lVar12;
      *(long *)(lVar12 + 8) = lVar15 + 0x18;
      *(long *)(lVar9 + 0x18) = lVar15 + 0x18;
      if (*plVar17 != 0) {
        uVar11 = plVar17[2];
        *(long *)(uVar11 & 0xfffffffffffffffc) = *plVar3;
        lVar12 = *plVar3;
        if (lVar12 != 0) {
          *(ulong *)(lVar12 + 0x10) = uVar11 & 0xfffffffffffffffc | *(ulong *)(lVar12 + 0x10) & 3;
        }
      }
      *plVar17 = lVar15;
      lVar12 = *(long *)(lVar15 + 8);
      *plVar3 = lVar12;
      if (lVar12 != 0) {
        *(ulong *)(lVar12 + 0x10) = (ulong)plVar3 | *(ulong *)(lVar12 + 0x10) & 3;
      }
      plVar17[2] = lVar15 + 8U | plVar17[2] & 3U;
      *(long **)(lVar15 + 8) = plVar17;
      cVar5 = *(char *)(lVar10 + 0x10);
    }
    if ((cVar5 != 'N') || (*(long *)(lVar10 + 0x28) != param_2)) break;
    bVar6 = *(byte *)(lVar10 + 0x17);
    uVar11 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
    uVar14 = (uint)uVar11;
    if (lVar15 == 0) {
      if (uVar14 == 0) {
        lVar15 = 0x17ffffffe8;
      }
      else {
        lVar15 = (ulong)*(uint *)(lVar10 + 0x38) * 0x18;
        if ((bVar6 & 0x40) == 0) {
          uVar13 = 0;
          lVar15 = lVar10 + lVar15 + uVar11 * -0x18;
          do {
            if (param_3 == *(long *)(lVar15 + 8)) goto LAB_00cad194;
            uVar13 = uVar13 + 1;
            lVar15 = lVar15 + 8;
          } while (uVar13 != uVar14);
        }
        else {
          uVar13 = 0;
          lVar15 = *(long *)(lVar10 + -8) + lVar15;
          do {
            if (param_3 == *(long *)(lVar15 + 8)) goto LAB_00cad194;
            uVar13 = uVar13 + 1;
            lVar15 = lVar15 + 8;
          } while (uVar14 != uVar13);
        }
        lVar15 = 0x17ffffffe8;
      }
      goto LAB_00cad19c;
    }
    if (uVar14 == 0) {
      lVar12 = 0x17ffffffe8;
    }
    else {
      lVar12 = (ulong)*(uint *)(lVar10 + 0x38) * 0x18;
      if ((bVar6 & 0x40) == 0) {
        uVar13 = 0;
        lVar12 = lVar10 + lVar12 + uVar11 * -0x18;
        do {
          if (param_3 == *(long *)(lVar12 + 8)) {
            lVar12 = (ulong)uVar13 * 0x18;
            goto LAB_00cacf24;
          }
          uVar13 = uVar13 + 1;
          lVar12 = lVar12 + 8;
        } while (uVar14 != uVar13);
      }
      else {
        uVar13 = 0;
        lVar12 = *(long *)(lVar10 + -8) + lVar12;
        do {
          if (param_3 == *(long *)(lVar12 + 8)) {
            lVar12 = (ulong)uVar13 * 0x18;
            goto LAB_00cacf24;
          }
          uVar13 = uVar13 + 1;
          lVar12 = lVar12 + 8;
        } while (uVar14 != uVar13);
      }
      lVar12 = 0x17ffffffe8;
    }
LAB_00cacf24:
    if ((bVar6 & 0x40) == 0) {
      lVar10 = *(long *)(lVar10 + uVar11 * -0x18 + lVar12);
      if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) != 0) goto LAB_00cad0fc;
LAB_00cacf38:
      plVar16 = (long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      lVar10 = *(long *)(*(long *)(lVar10 + -8) + lVar12);
      if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) goto LAB_00cacf38;
LAB_00cad0fc:
      plVar16 = *(long **)(lVar15 + -8);
    }
    if (*plVar16 != 0) {
      uVar11 = plVar16[2];
      *(long *)(uVar11 & 0xfffffffffffffffc) = plVar16[1];
      lVar15 = plVar16[1];
      if (lVar15 != 0) {
        *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
      }
    }
    *plVar16 = lVar10;
    if (lVar10 == 0) break;
    lVar15 = *(long *)(lVar10 + 8);
    plVar16[1] = lVar15;
    if (lVar15 != 0) {
      *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar16 + 1);
    }
    plVar17 = plVar17 + 3;
    plVar3 = plVar3 + 3;
    plVar16[2] = lVar10 + 8U | plVar16[2] & 3U;
    *(long **)(lVar10 + 8) = plVar16;
  }
  goto LAB_00cace88;
LAB_00cad194:
  lVar15 = (ulong)uVar13 * 0x18;
LAB_00cad19c:
  if ((bVar6 & 0x40) == 0) {
    lVar10 = lVar10 + uVar11 * -0x18;
  }
  else {
    lVar10 = *(long *)(lVar10 + -8);
  }
  lVar10 = *(long *)(lVar10 + lVar15);
  if (lVar10 == 0) {
    lVar10 = 0;
    if (*plVar17 == 0) {
      *plVar17 = 0;
      goto LAB_00cace88;
    }
LAB_00cad1b4:
    uVar11 = plVar17[2];
    *(long *)(uVar11 & 0xfffffffffffffffc) = *plVar3;
    lVar15 = *plVar3;
    if (lVar15 != 0) {
      *(ulong *)(lVar15 + 0x10) = uVar11 & 0xfffffffffffffffc | *(ulong *)(lVar15 + 0x10) & 3;
    }
    *plVar17 = lVar10;
    if (lVar10 == 0) goto LAB_00cace88;
  }
  else {
    if (*plVar17 != 0) goto LAB_00cad1b4;
    *plVar17 = lVar10;
  }
  lVar15 = *(long *)(lVar10 + 8);
  *plVar3 = lVar15;
  if (lVar15 != 0) {
    *(ulong *)(lVar15 + 0x10) = (ulong)plVar3 | *(ulong *)(lVar15 + 0x10) & 3;
  }
  plVar17[2] = lVar10 + 8U | plVar17[2] & 3U;
  *(long **)(lVar10 + 8) = plVar17;
LAB_00cace88:
  plVar17 = plVar17 + 3;
  plVar3 = plVar3 + 3;
  goto joined_r0x00cace80;
}

