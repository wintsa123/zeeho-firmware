// 功能：功能未能确认；函数体调用了 FUN_00ed9b6c、FUN_00fec388。
// rea decompile_all
// name: FUN_00a5e940
// address: 0xa5e940
// body: available
// range: 0xa5e940-0xa5ea1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5e940(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = (ulong)*(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x30) == 0) {
    uVar3 = 0;
  }
  else {
    do {
      uVar1 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar1;
      if ((*(char *)(*(long *)(param_1 + 0x28) + uVar3 * 0x20) == '\x0e') &&
         (lVar2 = *(long *)(*(long *)(param_1 + 0x28) + uVar3 * 0x20 + 0x10), lVar2 != 0)) {
        if (*(uint *)(lVar2 + 8) != 0) {
          pcVar4 = *(char **)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8);
          if (*pcVar4 == '\x01') {
            lVar2 = *(long *)(pcVar4 + 0x80);
            if (*(char *)(lVar2 + 0x10) == '\r') {
              if (*(uint *)(lVar2 + 0x20) < 0x41) {
                uVar3 = *(ulong *)(lVar2 + 0x18);
              }
              else {
                uVar3 = **(ulong **)(lVar2 + 0x18);
              }
              break;
            }
          }
        }
      }
    } while (uVar1 != 0);
  }
  local_30 = param_2;
  uStack_28 = param_3;
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x38), lVar2 != 0)) {
    local_18 = &local_30;
    local_8 = 5;
    local_7 = 1;
    FUN_00ed9b6c(**(undefined8 **)(*(long *)(lVar2 + 0x20) + 0x688),uVar3);
    return;
  }
  auVar6 = FUN_00fec388(param_2,param_3,1);
  lVar2 = auVar6._0_8_;
  pcVar4 = *(char **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(pcVar4 + 0x70);
  if ((**(short **)(lVar2 + 0x18) == 0xc) && ((*pcVar4 == '\0' && (pcVar4[0x20] == '\x01')))) {
    uVar5 = FUN_00eafe50(uVar5,1,0,0,0);
    pcVar4 = *(char **)(lVar2 + 0x28);
  }
  FUN_00a78940(pcVar4,auVar6._8_8_ & 0xffffffff);
  FUN_00a78734(*(long *)(lVar2 + 0x28) + 0x20,0);
  *(undefined8 *)(*(long *)(lVar2 + 0x28) + 0x70) = uVar5;
  return;
}

