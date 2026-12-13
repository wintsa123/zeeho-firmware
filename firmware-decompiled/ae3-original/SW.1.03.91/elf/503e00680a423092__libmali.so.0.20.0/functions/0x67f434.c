// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0067f434
// address: 0x67f434
// body: available
// range: 0x67f434-0x67f81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x67f81c to 0x677920 FUN_00677920 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067f434(long param_1,undefined **param_2)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_1b0 [24];
  undefined1 auStack_198 [16];
  code *local_188;
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [16];
  code *local_150;
  undefined **local_140;
  long local_138;
  long *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [16];
  code *local_110;
  undefined8 local_108;
  undefined **local_100 [2];
  long *local_f0;
  undefined1 auStack_e0 [16];
  code *local_d0;
  undefined **local_c0;
  long local_b8;
  long *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  code *local_90;
  undefined8 local_88;
  undefined **local_80 [2];
  long *local_70;
  undefined1 auStack_60 [16];
  code *local_50;
  undefined **local_40;
  long local_38;
  long *local_30;
  undefined4 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  plVar5 = *(long **)(param_1 + 0xa0);
  local_40 = param_2;
  if (plVar5 == *(long **)(param_1 + 0xa8)) {
    FUN_0067cb90(param_1 + 0x98,&local_40);
  }
  else {
    lVar6 = 0;
    if (plVar5 != (long *)0x0) {
      *plVar5 = (long)param_2;
      lVar6 = *(long *)(param_1 + 0xa0);
    }
    *(long *)(param_1 + 0xa0) = lVar6 + 8;
  }
  uVar1 = *(uint *)(param_2 + 2) >> 6;
  *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)uVar1 * 8) =
       *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)uVar1 * 8) |
       1L << (*(uint *)(param_2 + 2) & 0x3f);
  FUN_0067ba80(auStack_1b0,param_2,*(undefined4 *)(param_1 + 0x10));
  FUN_0067f0e8(&local_140,auStack_1b0);
  FUN_0067f18c(local_100,auStack_1b0);
  if (local_130 != local_f0) {
    do {
      lVar8 = *(long *)(*local_130 + 0x10);
      lVar6 = *(long *)(*local_130 + 0x18);
      if ((local_138 != lVar8) && (bVar2 = local_138 != lVar6, lVar6 = lVar8, bVar2)) {
LAB_0067f81c:
                    /* WARNING: Subroutine does not return */
        FUN_00677920();
      }
      if (*(int *)(param_1 + 0x10) == 1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
        if (*(int *)(param_1 + 0x10) != 2) {
          uVar4 = 1;
        }
      }
      FUN_0067ba80(auStack_178,lVar6,uVar4);
      FUN_0067f0e8(&local_c0,auStack_178);
      FUN_0067f18c(local_80,auStack_178);
      if (local_b0 != local_70) {
        do {
          lVar8 = *(long *)(*local_b0 + 0x10);
          lVar7 = *(long *)(*local_b0 + 0x18);
          if (local_b8 == lVar8) {
            uVar1 = *(uint *)(lVar7 + 0x10);
            uVar3 = *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)(uVar1 >> 6) * 8) >>
                    (ulong)(uVar1 & 0x3f);
          }
          else {
            if (local_b8 != lVar7) goto LAB_0067f81c;
            uVar1 = *(uint *)(lVar8 + 0x10);
            uVar3 = *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)(uVar1 >> 6) * 8) >>
                    (ulong)(uVar1 & 0x3f);
          }
          if ((uVar3 & 1) == 0) {
            bVar2 = false;
            goto LAB_0067f67c;
          }
          FUN_0067ee84(&local_c0);
          local_40 = &PTR_LAB_01363fb0;
          local_38 = local_b8;
          local_30 = local_b0;
          local_28 = local_a8;
          local_10 = (code *)0x0;
          if (local_90 != (code *)0x0) {
            (*local_90)(auStack_20,auStack_a0,2);
            local_40 = &PTR_LAB_01363fb0;
            local_8 = local_88;
            local_10 = local_90;
            if (local_90 != (code *)0x0) {
              (*local_90)(auStack_20,auStack_20,3);
            }
          }
        } while (local_b0 != local_70);
      }
      bVar2 = true;
LAB_0067f67c:
      local_80[0] = &PTR_LAB_01363fb0;
      if (local_50 != (code *)0x0) {
        (*local_50)(auStack_60,auStack_60,3);
      }
      local_c0 = &PTR_LAB_01363fb0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_a0,auStack_a0,3);
      }
      if (local_150 != (code *)0x0) {
        (*local_150)(auStack_160,auStack_160,3);
      }
      if (bVar2) {
        uVar1 = *(uint *)(lVar6 + 0x10) >> 6;
        *(ulong *)(*(long *)(param_1 + 200) + (ulong)uVar1 * 8) =
             *(ulong *)(*(long *)(param_1 + 200) + (ulong)uVar1 * 8) |
             1L << (*(uint *)(lVar6 + 0x10) & 0x3f);
      }
      FUN_0067ee84(&local_140);
      local_40 = &PTR_LAB_01363fb0;
      local_38 = local_138;
      local_30 = local_130;
      local_28 = local_128;
      local_10 = (code *)0x0;
      if (local_110 != (code *)0x0) {
        (*local_110)(auStack_20,auStack_120,2);
        local_40 = &PTR_LAB_01363fb0;
        local_8 = local_108;
        local_10 = local_110;
        if (local_110 != (code *)0x0) {
          (*local_110)(auStack_20,auStack_20,3);
        }
      }
    } while (local_130 != local_f0);
  }
  local_100[0] = &PTR_LAB_01363fb0;
  if (local_d0 != (code *)0x0) {
    (*local_d0)(auStack_e0,auStack_e0,3);
  }
  local_140 = &PTR_LAB_01363fb0;
  if (local_110 != (code *)0x0) {
    (*local_110)(auStack_120,auStack_120,3);
  }
  if (local_188 != (code *)0x0) {
    (*local_188)(auStack_198,auStack_198,3);
  }
  return;
}

