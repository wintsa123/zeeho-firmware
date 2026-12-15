// 功能：功能未能确认；可见返回表达式 lVar3 + 0x28。
// rea decompile_all
// name: FUN_0067c528
// address: 0x67c528
// body: available
// range: 0x67c528-0x67c717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0067c528(long param_1,long param_2,ulong param_3,ulong param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_b8 [16];
  void *local_a8 [3];
  undefined1 auStack_90 [16];
  void *local_80 [3];
  ulong local_68;
  ulong local_60;
  uint local_58;
  undefined1 auStack_50 [16];
  void *local_40;
  void *local_18;
  
  uVar2 = param_2 + 0x18;
  uVar7 = param_4;
  if (param_3 == *(ulong *)(param_2 + 0x20)) {
    if (uVar2 == param_4) {
      local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(param_2 + 0x30));
      lVar3 = FUN_0067c2a8(param_1 + 0x18);
      return lVar3 + 0x28;
    }
    uVar5 = *(uint *)(param_2 + 0x30);
    uVar6 = 0;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x30);
    if (uVar2 == param_4) {
      uVar7 = 0;
    }
    uVar6 = param_3;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar3 = param_1 + 0x50;
    lVar4 = *(long *)(param_1 + 0x58);
    do {
      while ((*(uint *)(lVar4 + 0x30) < uVar5 ||
             ((*(uint *)(lVar4 + 0x30) <= uVar5 &&
              ((*(ulong *)(lVar4 + 0x28) < uVar6 ||
               ((*(ulong *)(lVar4 + 0x28) <= uVar6 && (*(ulong *)(lVar4 + 0x20) < uVar7))))))))) {
        lVar4 = *(long *)(lVar4 + 0x18);
        if (lVar4 == 0) goto LAB_0067c5bc;
      }
      plVar1 = (long *)(lVar4 + 0x10);
      lVar3 = lVar4;
      lVar4 = *plVar1;
    } while (*plVar1 != 0);
LAB_0067c5bc:
    if (((param_1 + 0x50 != lVar3) && (*(uint *)(lVar3 + 0x30) <= uVar5)) &&
       ((*(uint *)(lVar3 + 0x30) < uVar5 ||
        ((*(ulong *)(lVar3 + 0x28) <= uVar6 &&
         ((*(ulong *)(lVar3 + 0x28) < uVar6 || (*(ulong *)(lVar3 + 0x20) <= uVar7)))))))) {
      return lVar3 + 0x38;
    }
  }
  local_68 = CONCAT44(local_68._4_4_,uVar5);
  lVar3 = FUN_0067c2a8(param_1 + 0x18,&local_68);
  FUN_0067a488(auStack_b8,lVar3 + 0x28);
  if (param_4 != uVar2) {
    FUN_0067a704(param_1,auStack_90,param_4,uVar2);
  }
  if (*(ulong *)(param_2 + 0x20) != param_3) {
    FUN_005f5b10(local_a8,local_80);
    FUN_0067a704(param_1,auStack_b8,param_3,param_4);
  }
  local_68 = uVar7;
  local_60 = uVar6;
  local_58 = uVar5;
  FUN_0067a488(auStack_50,auStack_b8);
  lVar3 = FUN_0067c2fc(param_1 + 0x48,&local_68);
  free(local_18);
  free(local_40);
  free(local_80[0]);
  free(local_a8[0]);
  return lVar3 + 0x38;
}

