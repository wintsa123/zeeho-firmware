// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007d5868
// address: 0x7d5868
// body: available
// range: 0x7d5868-0x7d5bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007d5bbc) */
/* WARNING: Removing unreachable block (ram,0x007d5bd8) */
/* WARNING: Removing unreachable block (ram,0x007d592c) */

undefined8 FUN_007d5868(undefined8 param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined1 auVar14 [12];
  undefined8 *local_1b0;
  uint local_1a8;
  uint local_1a4;
  undefined8 local_1a0 [16];
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  long local_100 [32];
  
  local_120 = local_100;
  local_110 = 0x20;
  local_1b0 = local_1a0;
  local_1a4 = 0x10;
  local_10c = 0;
  local_108 = 0;
  local_1a8 = 1;
  local_1a0[0] = param_1;
  local_118 = local_120;
  lVar2 = FUN_007d57f0(&local_120,local_120);
  if (local_120 == local_118) {
    plVar7 = local_120 + local_10c;
  }
  else {
    plVar7 = local_118 + local_110;
  }
  uVar10 = 1;
  lVar3 = FUN_007d57f0(&local_120,plVar7);
  if (lVar2 != lVar3) {
LAB_007d591c:
    if (local_1b0 != local_1a0) {
      free(local_1b0);
    }
    if (local_120 != local_118) {
      free(local_118);
    }
    return uVar10;
  }
  uVar4 = (ulong)local_1a8;
  do {
    local_1a8 = 0;
    uVar6 = (uint)uVar4;
joined_r0x007d5988:
    if (uVar6 == 0) {
      uVar10 = 0;
      goto LAB_007d591c;
    }
    uVar8 = uVar4 & 0xffffffff;
    uVar4 = uVar8 - 1;
    local_1a8 = (uint)uVar4;
    plVar11 = *(long **)(local_1b0[uVar8 - 1] + 0x20);
    plVar7 = plVar11 + (ulong)*(ushort *)(local_1b0[uVar8 - 1] + 0x38) * 5;
    if (plVar11 != plVar7) {
      plVar12 = plVar11 + 5;
      bVar1 = false;
      lVar2 = *plVar11;
      if (local_120 == local_118) goto LAB_007d5a44;
LAB_007d59d8:
      auVar14 = FUN_00ffdf30(&local_120,lVar2);
      plVar11 = auVar14._0_8_;
      uVar6 = auVar14._8_4_ & 0xff;
LAB_007d59ec:
      plVar13 = plVar12;
      if (local_118 == local_120) break;
LAB_007d59f8:
      plVar9 = local_118 + local_110;
      plVar13 = plVar12;
LAB_007d5a00:
      do {
        if (plVar9 == plVar11) {
LAB_007d5a18:
          if (uVar6 == 0) goto LAB_007d5a1c;
LAB_007d5ad0:
          if (local_1a4 <= local_1a8) {
            FUN_00ffe354(&local_1b0,local_1a0,0,8);
          }
          local_1b0[local_1a8] = lVar2;
          local_1a8 = local_1a8 + 1;
          if (param_2 == lVar2) goto LAB_007d5b04;
LAB_007d5a24:
          if (plVar7 == plVar13) {
            if (!bVar1) {
              uVar4 = (ulong)local_1a8;
              uVar6 = local_1a8;
              goto joined_r0x007d5988;
            }
LAB_007d5b84:
            uVar10 = 1;
            goto LAB_007d591c;
          }
        }
        else {
          do {
            if (1 < *plVar11 + 2U) goto LAB_007d5a18;
            plVar11 = plVar11 + 1;
          } while (plVar11 != plVar9);
          if (uVar6 != 0) goto LAB_007d5ad0;
LAB_007d5a1c:
          if (param_2 != lVar2) goto LAB_007d5a24;
LAB_007d5b04:
          if (plVar7 == plVar13) goto LAB_007d5b84;
          bVar1 = true;
        }
        plVar12 = plVar13 + 5;
        lVar2 = *plVar13;
        if (local_120 != local_118) goto LAB_007d59d8;
LAB_007d5a44:
        plVar9 = local_120 + local_10c;
        if (local_120 == plVar9) {
LAB_007d5b34:
          if (local_110 <= local_10c) goto LAB_007d59d8;
          *plVar9 = lVar2;
          uVar6 = 1;
          plVar11 = local_120 + local_10c;
          local_10c = local_10c + 1;
          goto LAB_007d59ec;
        }
        lVar3 = *local_120;
        plVar11 = (long *)0x0;
        plVar5 = local_120;
        plVar13 = plVar12;
        if (lVar2 != lVar3) {
          do {
            if (lVar3 == -2) {
              plVar11 = plVar5;
            }
            plVar5 = plVar5 + 1;
            if (plVar9 == plVar5) {
              if (plVar11 == (long *)0x0) goto LAB_007d5b34;
              *plVar11 = lVar2;
              uVar6 = 1;
              local_108 = local_108 + -1;
              if (local_118 == local_120) goto LAB_007d5ab4;
              goto LAB_007d59f8;
            }
            lVar3 = *plVar5;
          } while (lVar2 != lVar3);
        }
        uVar6 = 0;
        plVar11 = plVar5;
      } while( true );
    }
  } while( true );
LAB_007d5ab4:
  plVar9 = local_120 + local_10c;
  goto LAB_007d5a00;
}

