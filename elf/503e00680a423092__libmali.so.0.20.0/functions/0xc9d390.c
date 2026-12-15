// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c9d390
// address: 0xc9d390
// body: available
// range: 0xc9d390-0xc9d5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9d390(undefined8 *param_1,long param_2,ulong param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_10;
  uint local_8;
  
  if ((((*(char *)(param_2 + 0x10) == 'O') && (lVar2 = *(long *)(param_2 + -0x18), lVar2 != 0)) &&
      (*(char *)(lVar2 + 0x10) == '\0')) && ((*(byte *)(lVar2 + 0x21) >> 5 & 1) != 0)) {
    lVar5 = (param_3 & 0xffffffff) * 0x18;
    uVar7 = *(undefined8 *)
             (param_2 + lVar5 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    lVar2 = param_2;
  }
  else {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      lVar2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar2 = *(long *)(param_2 + -8);
    }
    lVar5 = (param_3 & 0xffffffff) * 0x18;
    uVar7 = *(undefined8 *)(lVar2 + lVar5);
    lVar2 = 0;
  }
  local_8 = *(uint *)(param_4 + 1);
  uVar6 = param_1[1];
  if (local_8 < 0x41) {
    local_10 = (void *)*param_4;
  }
  else {
    FUN_00fd8bd8(&local_10);
  }
  lVar3 = FUN_00c9a708(uVar6,uVar7,&local_10,param_5,*(int *)*param_1 + 1);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if (lVar3 != 0) {
    if (lVar2 == 0) {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        param_2 = *(long *)(param_2 + -8);
      }
      plVar1 = (long *)(param_2 + lVar5);
      if (*(long *)(param_2 + lVar5) != 0) {
        uVar4 = plVar1[2];
        *(long *)(uVar4 & 0xfffffffffffffffc) = plVar1[1];
        lVar2 = plVar1[1];
        if (lVar2 != 0) {
          *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
        }
      }
      *plVar1 = lVar3;
      lVar2 = *(long *)(lVar3 + 8);
      plVar1[1] = lVar2;
      if (lVar2 != 0) {
        *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | (ulong)(plVar1 + 1);
      }
      plVar1[2] = lVar3 + 8U | plVar1[2] & 3U;
      *(long **)(lVar3 + 8) = plVar1;
    }
    else {
      lVar5 = lVar5 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18;
      plVar1 = (long *)(lVar2 + lVar5);
      if (*(long *)(lVar2 + lVar5) != 0) {
        uVar4 = plVar1[2];
        *(long *)(uVar4 & 0xfffffffffffffffc) = plVar1[1];
        lVar2 = plVar1[1];
        if (lVar2 != 0) {
          *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
        }
      }
      *plVar1 = lVar3;
      lVar2 = *(long *)(lVar3 + 8);
      plVar1[1] = lVar2;
      if (lVar2 != 0) {
        *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | (ulong)(plVar1 + 1);
      }
      plVar1[2] = lVar3 + 8U | plVar1[2] & 3U;
      *(long **)(lVar3 + 8) = plVar1;
    }
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}

