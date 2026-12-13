// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_005f8184
// address: 0x5f8184
// body: available
// range: 0x5f8184-0x5f8487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f847c to 0x210970 FUN_00210970 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005f8184(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int local_64;
  long local_60;
  uint local_58;
  ulong local_50 [4];
  long local_30;
  long lStack_28;
  ushort local_20;
  ushort uStack_1e;
  undefined4 uStack_1c;
  
  local_60 = 0;
  local_58 = 0;
  cVar6 = FUN_006b029c(&local_64,*(undefined8 *)(param_2 + 8),param_2 + 0x10);
  if (cVar6 == '\0') {
LAB_005f81c8:
    cVar6 = FUN_005f559c(*(undefined8 *)(param_2 + 8));
    if (cVar6 != '\0') {
      if ((DAT_013e3f70 & 0xfffffffd) == 1) {
        lVar9 = *(long *)(*(long *)(param_1 + 0x90) + 0x400);
        if (lVar9 != 0) {
          uVar7 = *(uint *)(*(long *)(param_1 + 0x90) + 0x408);
          if (uVar7 < local_58) {
            lVar9 = local_60;
            uVar7 = local_58;
          }
          local_60 = lVar9;
          local_58 = uVar7;
        }
      }
    }
    FUN_005f69b0(&local_30,param_2,param_4);
    if ((1 < DAT_013e3f70 - 1) &&
       (((local_50[2] = CONCAT44(uStack_1c,CONCAT22(uStack_1e,local_20)), local_30 != 0 ||
         (local_50[2] = CONCAT44(uStack_1c,CONCAT22(uStack_1e,local_20)), lStack_28 != 0)) ||
        (local_50[2] != 0)))) {
      uVar1 = *(undefined8 *)(param_1 + 0x70);
      uVar2 = *(undefined8 *)(param_1 + 0x78);
      local_50[2] = *(ulong *)(param_1 + 0x80) & local_50[2];
      local_50[0] = CONCAT17((byte)((ulong)uVar1 >> 0x38) & (byte)((ulong)local_30 >> 0x38),
                             CONCAT16((byte)((ulong)uVar1 >> 0x30) & (byte)((ulong)local_30 >> 0x30)
                                      ,CONCAT15((byte)((ulong)uVar1 >> 0x28) &
                                                (byte)((ulong)local_30 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar1 >> 0x20) &
                                                         (byte)((ulong)local_30 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar1 >> 0x18) &
                                                                  (byte)((ulong)local_30 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar1 >>
                                                                                 0x10) &
                                                                           (byte)((ulong)local_30 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar1 >> 8) & (byte)((ulong)local_30 >> 8),
                                                  (byte)uVar1 & (byte)local_30)))))));
      local_50[1] = CONCAT17((byte)((ulong)uVar2 >> 0x38) & (byte)((ulong)lStack_28 >> 0x38),
                             CONCAT16((byte)((ulong)uVar2 >> 0x30) &
                                      (byte)((ulong)lStack_28 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar2 >> 0x28) &
                                               (byte)((ulong)lStack_28 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar2 >> 0x20) &
                                                        (byte)((ulong)lStack_28 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar2 >> 0x18) &
                                                                 (byte)((ulong)lStack_28 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar2 >>
                                                                                0x10) &
                                                                          (byte)((ulong)lStack_28 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar2 >> 8) & (byte)((ulong)lStack_28 >> 8),
                                                  (byte)uVar2 & (byte)lStack_28)))))));
      uVar7 = FUN_005f7ff8(local_50);
      if (uVar7 != 0xffffffff) {
        lVar9 = local_60;
        uVar8 = local_58;
        while( true ) {
          lVar10 = *(long *)(*(long *)(param_1 + 0x90) + (ulong)uVar7 * 0x10);
          if (lVar10 != 0) {
            uVar3 = *(uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar7 * 0x10 + 8);
            if (uVar8 <= uVar3) {
              lVar9 = lVar10;
              uVar8 = uVar3;
            }
          }
          uVar7 = uVar7 + 1;
          if (0x8b < (int)uVar7) {
            return lVar9;
          }
          uVar11 = (ulong)(int)uVar7;
          if (0x8b < uVar11) break;
          uVar4 = 1L << (uVar7 & 0x3f) & local_50[uVar11 >> 6];
          while (uVar4 == 0) {
            uVar11 = uVar11 + 1;
            uVar7 = uVar7 + 1;
            if (uVar7 == 0x8c) {
              return lVar9;
            }
            if (uVar11 == 0x8c) goto LAB_005f8470;
            uVar4 = 1L << (uVar7 & 0x3f) & local_50[uVar11 >> 6];
          }
          if (uVar7 == 0xffffffff) {
            return lVar9;
          }
        }
LAB_005f8470:
                    /* WARNING: Subroutine does not return */
        FUN_00210970(uVar11,"bitset::test");
      }
    }
    return local_60;
  }
  lVar9 = param_3 + 8;
  if (param_3 == 0) {
    lVar9 = 0;
  }
  FUN_005df444(&local_30,local_64,lVar9);
  do {
    uVar7 = (uint)local_20;
    bVar5 = local_64 == 0x109 || (local_64 == 1 || local_64 == 4);
    if (DAT_013e3f70 < 2) {
      if (bVar5) goto LAB_005f8480;
      uVar8 = (uint)uStack_1e;
      while( true ) {
        if (uVar7 == 0) goto LAB_005f82f0;
        if (uVar8 == 0) break;
        uVar7 = uVar8;
        uVar8 = 0;
      }
      local_20 = 0;
    }
    else {
      if (bVar5) {
LAB_005f8480:
        if (uVar7 == 0) {
LAB_005f82f0:
        }
        goto LAB_005f81c8;
      }
      uVar8 = (uint)uStack_1e;
      while( true ) {
        if (uVar7 == 0) goto LAB_005f82f0;
        lVar9 = (ulong)(uVar7 - 0xc9) * 0x10;
        lVar10 = *(long *)(*(long *)(param_1 + 0x90) + lVar9);
        if (lVar10 != 0) {
          uVar7 = *(uint *)(*(long *)(param_1 + 0x90) + lVar9 + 8);
          if (local_58 <= uVar7) {
            local_60 = lVar10;
            local_58 = uVar7;
          }
        }
        local_20 = (ushort)uVar8;
        uStack_1e = 0;
        if (uVar8 == 0) break;
        uVar7 = uVar8;
        uVar8 = 0;
      }
    }
    uStack_1e = 0;
    FUN_005f563c(&local_30);
  } while( true );
}

