// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_0095376c
// address: 0x95376c
// body: available
// range: 0x95376c-0x953a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x953a4c to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0095376c(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  void *__s1;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  string *psVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  uint uVar13;
  long *plVar14;
  size_t __n;
  void *local_50;
  string *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  ulong *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  ulong local_18;
  string *local_10;
  
  if (*(char *)(param_2 + 0x12) == '\0') {
    return (string *)(long *)0x0;
  }
  plVar14 = *(long **)(param_1 + 0x118);
  if (plVar14 == (long *)0x0) {
    plVar14 = operator_new(0x18);
    *(undefined4 *)(plVar14 + 2) = 0;
    *plVar14 = 0;
    *(undefined4 *)(plVar14 + 1) = 0;
    *(undefined4 *)((long)plVar14 + 0xc) = 0;
    *(long **)(param_1 + 0x118) = plVar14;
  }
  uVar2 = *(uint *)(plVar14 + 2);
  lVar7 = *plVar14;
  uVar13 = (uint)param_2;
  if (uVar2 != 0) {
    uVar6 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar13 >> 9));
    lVar3 = uVar6 * 0x10;
    if (param_2 == *(ulong *)(lVar7 + lVar3)) {
LAB_009537c4:
      if (lVar7 + lVar3 != lVar7 + (ulong)uVar2 * 0x10) {
        return (string *)*(long **)(lVar7 + lVar3 + 8);
      }
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar6 + iVar4;
        iVar4 = iVar4 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar6 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar3)) goto LAB_009537c4;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  std::string::string((string *)&local_50,(string *)(param_2 + 8));
  plVar5 = (long *)FUN_009ddb4c();
  __s1 = local_50;
  if (plVar5 != (long *)0x0) {
    __n = *(size_t *)((long)local_50 + -0x18);
    do {
      puVar11 = (undefined8 *)plVar5[1];
      if ((__n == puVar11[1]) &&
         ((__n == 0 || (iVar4 = memcmp(__s1,(void *)*puVar11,__n), iVar4 == 0)))) {
        (*(code *)puVar11[4])(local_48);
        local_10 = local_48[0];
        *(ulong *)(local_48[0] + 8) = param_2;
        local_48[0] = (string *)0x0;
        uVar2 = *(uint *)(plVar14 + 2);
        lVar7 = *plVar14;
        local_18 = param_2;
        if (uVar2 == 0) goto LAB_009539d4;
        uVar6 = (ulong)(uVar2 - 1 & (uVar13 >> 4 ^ uVar13 >> 9));
        puVar12 = (ulong *)(lVar7 + uVar6 * 0x10);
        uVar8 = *(ulong *)(lVar7 + uVar6 * 0x10);
        if (param_2 == uVar8) goto LAB_009538dc;
        if (uVar8 == 0xfffffffffffffff8) goto LAB_00953964;
        iVar4 = 1;
        puVar9 = (ulong *)0x0;
        goto LAB_00953a58;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  local_30[0] = (ulong *)0x128f7b8;
  local_20 = 3;
  local_1f = 1;
  local_38 = 4;
  local_37 = 1;
  local_48[0] = (string *)&local_50;
  FUN_00711e40(&local_18,local_30);
                    /* WARNING: Subroutine does not return */
  FUN_00fec1d0(&local_18,1);
LAB_009538dc:
  (**(code **)(*(long *)local_10 + 8))();
  psVar10 = (string *)puVar12[1];
  goto joined_r0x009538f0;
  while (uVar8 != 0xfffffffffffffff8) {
LAB_00953a58:
    if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
      puVar9 = puVar12;
    }
    uVar13 = (int)uVar6 + iVar4;
    iVar4 = iVar4 + 1;
    uVar6 = (ulong)(uVar13 & uVar2 - 1);
    puVar12 = (ulong *)(lVar7 + uVar6 * 0x10);
    uVar8 = *(ulong *)(lVar7 + uVar6 * 0x10);
    if (param_2 == uVar8) goto LAB_009538dc;
  }
  if (puVar9 != (ulong *)0x0) {
    puVar12 = puVar9;
  }
LAB_00953964:
  iVar4 = (int)plVar14[1] + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)((long)plVar14 + 0xc)) - iVar4 <= uVar2 >> 3) goto LAB_009539d8;
  }
  else {
LAB_009539d4:
    uVar2 = uVar2 * 2;
LAB_009539d8:
    FUN_009535ac(plVar14,uVar2);
    FUN_009532f4(plVar14,&local_18,local_30);
    iVar4 = (int)plVar14[1] + 1;
    puVar12 = local_30[0];
  }
  psVar10 = local_10;
  *(int *)(plVar14 + 1) = iVar4;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + -1;
  }
  *puVar12 = local_18;
  local_10 = (string *)0x0;
  puVar12[1] = (ulong)psVar10;
joined_r0x009538f0:
  if (local_48[0] != (string *)0x0) {
    (**(code **)(*(long *)local_48[0] + 8))();
  }
  if ((undefined8 *)((long)local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0094ce78((undefined8 *)((long)local_50 + -0x18),&local_18);
  }
  return psVar10;
}

