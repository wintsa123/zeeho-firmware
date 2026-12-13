// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00b8313c
// address: 0xb8313c
// body: available
// range: 0xb8313c-0xb8331b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb83318 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8313c(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  size_t sVar9;
  
  puVar4 = (undefined4 *)0x0;
  lVar2 = param_2[1];
  lVar5 = *param_2;
  *param_1 = 0;
  uVar6 = lVar2 - lVar5;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((long)uVar6 >> 7 != 0) {
    if (0x1ffffffffffffff < (ulong)((long)uVar6 >> 7)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar4 = operator_new(uVar6);
  }
  *param_1 = puVar4;
  param_1[1] = puVar4;
  param_1[2] = (long)puVar4 + uVar6;
  puVar8 = (undefined4 *)param_2[1];
  for (puVar7 = (undefined4 *)*param_2; puVar7 != puVar8; puVar7 = puVar7 + 0x20) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar7;
      puVar4[1] = puVar7[1];
      *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar7 + 4);
      *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar7 + 6);
      puVar4[8] = puVar7[8];
      puVar4[9] = puVar7[9];
      puVar4[10] = puVar7[10];
      *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(puVar7 + 0xc);
      *(undefined8 *)(puVar4 + 0xe) = 0;
      *(undefined8 *)(puVar4 + 0x10) = 0;
      iVar1 = puVar7[0x12];
      puVar4[0x12] = iVar1;
      if (iVar1 != 0) {
        uVar6 = (ulong)(puVar7[0x12] + 0x3f >> 6);
        sVar9 = uVar6 << 3;
        pvVar3 = malloc(sVar9);
        if (pvVar3 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        *(void **)(puVar4 + 0xe) = pvVar3;
        *(ulong *)(puVar4 + 0x10) = uVar6;
        memcpy(pvVar3,*(void **)(puVar7 + 0xe),sVar9);
      }
      *(undefined8 *)(puVar4 + 0x14) = *(undefined8 *)(puVar7 + 0x14);
      *(undefined8 *)(puVar4 + 0x16) = 0;
      *(undefined8 *)(puVar4 + 0x18) = 0;
      iVar1 = puVar7[0x1a];
      puVar4[0x1a] = iVar1;
      if (iVar1 != 0) {
        uVar6 = (ulong)(puVar7[0x1a] + 0x3f >> 6);
        sVar9 = uVar6 << 3;
        pvVar3 = malloc(sVar9);
        if (pvVar3 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        *(void **)(puVar4 + 0x16) = pvVar3;
        *(ulong *)(puVar4 + 0x18) = uVar6;
        memcpy(pvVar3,*(void **)(puVar7 + 0x16),sVar9);
      }
      puVar4[0x1c] = puVar7[0x1c];
      *(undefined1 *)(puVar4 + 0x1d) = *(undefined1 *)(puVar7 + 0x1d);
      puVar4[0x1e] = puVar7[0x1e];
    }
    puVar4 = puVar4 + 0x20;
  }
  param_1[1] = puVar4;
  return;
}

