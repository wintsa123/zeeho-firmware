// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_005fccfc
// address: 0x5fccfc
// body: available
// range: 0x5fccfc-0x5fd193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fd180 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fccfc(long param_1,long *param_2,long *param_3,long param_4)

{
  long lVar1;
  short *psVar2;
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  int local_48;
  uint local_44;
  long local_40;
  long local_38;
  long local_30;
  uint local_28;
  ushort local_20;
  undefined6 uStack_1e;
  short *local_18;
  ushort local_10;
  ushort local_e;
  long local_8;
  
  local_40 = param_1;
  local_38 = param_4;
  puVar8 = (ulong *)FUN_005f850c(*(ulong *)(*(long *)(param_1 + 8) + 0x18) & 0xfffffffffffffff8);
  lVar9 = *(long *)(param_1 + 8);
  if ((ulong *)(lVar9 + 0x18) == puVar8) {
    iVar16 = 0;
LAB_005fd0f4:
    FUN_005f78b0(&local_40,*(undefined8 *)(lVar9 + 0x20),iVar16);
    return;
  }
  lVar1 = param_4 + 8;
  if (param_4 == 0) {
    lVar1 = 0;
  }
  uVar18 = *(uint *)(param_2 + 2);
  iVar16 = 0;
  puVar10 = (ulong *)0x0;
  lVar12 = *param_2;
  if (uVar18 == 0) goto LAB_005fcf0c;
LAB_005fcd94:
  uVar11 = (ulong)(((uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9) & uVar18 - 1);
  lVar15 = uVar11 * 0x10;
  if (puVar8 != *(ulong **)(lVar12 + lVar15)) {
    if (*(ulong **)(lVar12 + lVar15) == (ulong *)&DAT_fffffffffffffff8) goto LAB_005fcf0c;
    iVar13 = 1;
    while( true ) {
      uVar7 = (int)uVar11 + iVar13;
      iVar13 = iVar13 + 1;
      uVar11 = (ulong)(uVar7 & uVar18 - 1);
      lVar15 = uVar11 * 0x10;
      if (puVar8 == *(ulong **)(lVar12 + lVar15)) break;
      if (*(ulong **)(lVar12 + lVar15) == (ulong *)&DAT_fffffffffffffff8) {
        if (puVar10 != (ulong *)0x0) goto LAB_005fcf10;
        goto LAB_005fceb0;
      }
    }
  }
  if (lVar12 + lVar15 == lVar12 + (ulong)uVar18 * 0x10) goto LAB_005fcf0c;
  uVar18 = *(uint *)(lVar12 + lVar15 + 0xc);
  if (uVar18 == 0xffffffff) goto LAB_005fcf0c;
  lVar12 = param_2[3] + (ulong)*(uint *)(param_2[0x2a] + (long)(int)uVar18 * 4) * 0x18;
  if (puVar10 == (ulong *)0x0) goto LAB_005fcdfc;
  do {
    FUN_005f78b0(&local_40,puVar10,iVar16);
LAB_005fcdfc:
    if (lVar12 != 0) {
      local_48 = 0;
      local_30 = 0;
      local_28 = 0;
      cVar6 = FUN_006b02dc(&local_48,*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
      if (cVar6 != '\0') {
        FUN_005df444(&local_20,local_48,lVar1);
        uVar7 = (uint)local_10;
        if ((local_48 == 1 || local_48 == 4) || (local_48 == 0x109)) {
          if (uVar7 == 0) {
          }
LAB_005fce7c:
          *(ulong *)(*(long *)(param_1 + 0x10) + (ulong)(uVar18 >> 6) * 8) =
               *(ulong *)(*(long *)(param_1 + 0x10) + (ulong)(uVar18 >> 6) * 8) |
               1L << (uVar18 & 0x3f);
          FUN_005df444(&local_20,local_48,lVar1);
          uVar7 = (uint)local_10;
LAB_005fceac:
          do {
            if (((uVar7 == 0) || (local_48 == 1 || local_48 == 4)) || (local_48 == 0x109))
            goto LAB_005fceb0;
            lVar17 = *param_3;
            lVar15 = (ulong)(uVar7 - 0xc9) * 0x20;
            lVar12 = lVar17 + lVar15;
            uVar7 = *(uint *)(lVar12 + 8);
            local_44 = uVar18;
            if (*(uint *)(lVar12 + 0xc) <= uVar7) {
              FUN_00ffe354(lVar12,lVar12 + 0x10,0,4);
              uVar7 = *(uint *)(lVar12 + 8);
            }
            *(uint *)(*(long *)(lVar17 + lVar15) + (ulong)uVar7 * 4) = local_44;
            *(int *)(lVar12 + 8) = *(int *)(lVar12 + 8) + 1;
            uVar7 = (uint)local_e;
            local_10 = local_e;
            local_e = 0;
          } while (uVar7 != 0);
          psVar2 = local_18 + 1;
          local_20 = *local_18 + local_20;
          if (*local_18 == 0) {
            local_18 = (short *)0x0;
          }
          else {
            local_18 = psVar2;
            if (psVar2 != (short *)0x0) {
              local_10 = *(ushort *)(*(long *)(local_8 + 0x28) + (ulong)local_20 * 4);
              local_e = *(ushort *)(*(long *)(local_8 + 0x28) + (ulong)local_20 * 4 + 2);
              uVar7 = (uint)local_10;
              goto LAB_005fceac;
            }
          }
          uVar7 = 0;
          goto LAB_005fceac;
        }
        bVar3 = true;
        lVar12 = local_30;
        uVar14 = local_28;
        while (uVar7 != 0) {
          uVar11 = (ulong)(uVar7 - 0xc9);
          if (0x3f < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::test",uVar11,
                       0x40);
          }
          bVar5 = (1L << (uVar7 - 0xc9 & 0x3f) & *(ulong *)(param_1 + 0x70)) != 0;
          bVar3 = (bool)(bVar3 & !bVar5);
          if (bVar5) {
            lVar15 = *(long *)(*(long *)(param_1 + 0x80) + uVar11 * 0x10);
            if (lVar15 != 0) {
              uVar7 = *(uint *)(*(long *)(param_1 + 0x80) + uVar11 * 0x10 + 8);
              if (uVar14 <= uVar7) {
                lVar12 = lVar15;
                uVar14 = uVar7;
              }
            }
          }
          uVar7 = (uint)local_e;
          local_10 = local_e;
          local_e = 0;
          if (uVar7 == 0) {
            psVar2 = local_18 + 1;
            local_20 = *local_18 + local_20;
            if (*local_18 == 0) {
              local_18 = (short *)0x0;
              local_30 = lVar12;
              local_28 = uVar14;
              if (!bVar3) goto LAB_005fd0a0;
              goto LAB_005fce7c;
            }
            local_18 = psVar2;
            if (psVar2 == (short *)0x0) break;
            local_10 = *(ushort *)(*(long *)(local_8 + 0x28) + (ulong)local_20 * 4);
            local_e = *(ushort *)(*(long *)(local_8 + 0x28) + (ulong)local_20 * 4 + 2);
            uVar7 = (uint)local_10;
          }
        }
        local_30 = lVar12;
        local_28 = uVar14;
        if (bVar3) goto LAB_005fce7c;
LAB_005fd0a0:
        lVar12 = local_30;
        FUN_005f6280(&local_20,local_30);
        FUN_005fca40(param_1,uVar18,lVar12,CONCAT62(uStack_1e,local_20));
      }
    }
LAB_005fceb0:
    do {
      puVar10 = puVar8;
      iVar16 = iVar16 + 1;
      puVar8 = (ulong *)(*puVar10 & 0xfffffffffffffff8);
      if (puVar8 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x5fd074);
        (*pcVar4)();
      }
      uVar11 = *puVar8;
      if ((((uint)uVar11 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0)) {
        while (puVar8 = (ulong *)(uVar11 & 0xfffffffffffffff8),
              (*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0) {
          uVar11 = *puVar8;
        }
      }
      if ((ulong *)(lVar9 + 0x18) == puVar8) {
        lVar9 = *(long *)(param_1 + 8);
        goto LAB_005fd0f4;
      }
      uVar18 = *(uint *)(param_2 + 2);
      lVar12 = *param_2;
      if (uVar18 != 0) goto LAB_005fcd94;
LAB_005fcf0c:
    } while (puVar10 == (ulong *)0x0);
LAB_005fcf10:
    uVar18 = 0xffffffff;
    lVar12 = 0;
  } while( true );
}

