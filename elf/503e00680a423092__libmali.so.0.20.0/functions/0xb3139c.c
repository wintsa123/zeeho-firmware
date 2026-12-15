// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00b3139c
// address: 0xb3139c
// body: available
// range: 0xb3139c-0xb3174b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb31660 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb31748 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3139c(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  char *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  char *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined8 *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  FUN_00b3089c(&local_18,DAT_013efcc0,*(undefined8 *)(DAT_013efcc0 + -0x18));
  lVar6 = local_10;
  uVar5 = local_18;
  *(undefined4 *)(param_1 + 0x50) = local_8;
  FUN_00b3089c(&local_18,DAT_013ef028,*(undefined8 *)(DAT_013ef028 + -0x18));
  lVar7 = local_10;
  uVar2 = local_18;
  *(undefined4 *)(param_1 + 0x58) = local_8;
  FUN_00b3089c(&local_18,DAT_013f02e8,*(undefined8 *)(DAT_013f02e8 + -0x18));
  lVar4 = local_10;
  uVar3 = local_18;
  *(undefined4 *)(param_1 + 0x60) = local_8;
  FUN_00b3089c(&local_18,DAT_013ef4a0,*(undefined8 *)(DAT_013ef4a0 + -0x18));
  local_e8 = uVar5;
  *(undefined4 *)(param_1 + 0x68) = local_8;
  local_e0 = lVar6;
  if (lVar6 == 0) {
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (lVar7 != 0) goto LAB_00b31484;
LAB_00b31564:
    *(undefined8 *)(param_1 + 0x38) = 0;
    if (lVar4 == 0) goto LAB_00b31578;
LAB_00b314ac:
    local_c0 = lVar4;
    local_c8 = uVar3;
    uVar5 = FUN_00f01c30();
    lVar6 = FUN_00f01e0c(uVar5,local_c8,local_c0);
    puVar8 = &local_c8;
    if (lVar6 == 0) goto LAB_00b316e0;
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar6 + 0x28);
    if (local_10 != 0) goto LAB_00b314dc;
LAB_00b3158c:
    lVar7 = *(long *)(param_1 + 0x30);
    lVar6 = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    if (lVar7 == 0) goto LAB_00b3151c;
LAB_00b31508:
    if (*(long *)(param_1 + 0x38) != 0) {
      local_98 = 1;
      local_97 = 1;
      if (*DAT_013bb6f8 != '\0') {
        local_a8[0] = DAT_013bb6f8;
        local_98 = 3;
      }
      local_90[0] = " and ";
      local_7f = 1;
      local_80 = 3;
      FUN_00711e40(local_78,local_a8,local_90);
      cVar1 = *PTR_s_start_after_013bb6e0;
      puVar8 = (undefined8 *)PTR_s_start_after_013bb6e0;
      goto joined_r0x00b316d0;
    }
  }
  else {
    uVar5 = FUN_00f01c30();
    lVar6 = FUN_00f01e0c(uVar5,local_e8,local_e0);
    puVar8 = &local_e8;
    if (lVar6 == 0) goto LAB_00b316e0;
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar6 + 0x28);
    if (lVar7 == 0) goto LAB_00b31564;
LAB_00b31484:
    local_d0 = lVar7;
    local_d8 = uVar2;
    uVar5 = FUN_00f01c30();
    lVar6 = FUN_00f01e0c(uVar5,local_d8,local_d0);
    if (lVar6 == 0) {
      puVar8 = &local_d8;
      goto LAB_00b316e0;
    }
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar6 + 0x28);
    if (lVar4 != 0) goto LAB_00b314ac;
LAB_00b31578:
    *(undefined8 *)(param_1 + 0x40) = 0;
    if (local_10 == 0) goto LAB_00b3158c;
LAB_00b314dc:
    local_b0 = local_10;
    local_b8 = local_18;
    uVar5 = FUN_00f01c30();
    lVar6 = FUN_00f01e0c(uVar5,local_b8,local_b0);
    puVar8 = &local_b8;
    if (lVar6 == 0) {
LAB_00b316e0:
      local_38 = 8;
      local_48[0] = 0x22;
      local_50 = 5;
      local_37 = 1;
      local_4f = 1;
      local_60[0] = puVar8;
      FUN_00711e40(local_30,local_48);
      local_78[0] = "\" pass is not registered.";
      local_67 = 1;
      local_68 = 3;
      FUN_00711e40(&local_18,local_30,local_78);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(&local_18,1);
    }
    lVar6 = *(long *)(lVar6 + 0x28);
    lVar7 = *(long *)(param_1 + 0x30);
    *(long *)(param_1 + 0x48) = lVar6;
    if (lVar7 != 0) goto LAB_00b31508;
  }
  if ((lVar6 == 0) || (*(long *)(param_1 + 0x40) == 0)) {
LAB_00b3151c:
    *(bool *)(param_1 + 0x70) = lVar7 == 0 && *(long *)(param_1 + 0x38) == 0;
    return;
  }
  local_98 = 1;
  local_97 = 1;
  if (*PTR_s_stop_before_013bb6e8 != '\0') {
    local_a8[0] = PTR_s_stop_before_013bb6e8;
    local_98 = 3;
  }
  local_90[0] = " and ";
  local_7f = 1;
  local_80 = 3;
  FUN_00711e40(local_78,local_a8,local_90);
  cVar1 = *PTR_s_stop_after_013bb6f0;
  puVar8 = (undefined8 *)PTR_s_stop_after_013bb6f0;
joined_r0x00b316d0:
  local_50 = 1;
  if (cVar1 != '\0') {
    local_50 = 3;
    local_60[0] = puVar8;
  }
  local_4f = 1;
  FUN_00711e40(local_48,local_78,local_60);
  local_1f = 1;
  local_30[0] = " specified!";
  local_20 = 3;
  FUN_00711e40(&local_18,local_48,local_30);
                    /* WARNING: Subroutine does not return */
  FUN_00fec1d0(&local_18,1);
}

