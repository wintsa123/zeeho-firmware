// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00db3130
// address: 0xdb3130
// body: available
// range: 0xdb3130-0xdb3297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db3130(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  int local_128;
  int local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  local_110 = auStack_100;
  plVar8 = *(long **)(param_1 + 0x20);
  plVar9 = *(long **)(param_1 + 0x28);
  local_104 = 0x20;
  if (plVar8 != plVar9) {
    do {
      lVar7 = *plVar8;
      local_108 = 0;
      FUN_00db0b20(&local_130,lVar7);
      iVar3 = local_118;
      uVar2 = local_130;
      iVar1 = local_128;
      while (iVar3 != iVar1) {
        local_140 = FUN_00ecf01c(uVar2,iVar1);
        iVar5 = FUN_00bd4868(param_1 + 0x38,local_140);
        if (iVar5 == 0) {
          local_138 = *(undefined8 *)(local_140 + 8);
          FUN_009bb0e4(&local_138);
          lVar6 = FUN_00f0b6b8(local_138);
          if (lVar7 != *(long *)(lVar6 + 0x28)) goto LAB_00db31b4;
          lVar6 = FUN_00e7d0bc(lVar7);
          if ((lVar6 != 0) && (iVar5 = FUN_00ecef9c(), 2 < iVar5)) {
            cVar4 = FUN_00db2fe0(&local_110,&local_140);
            if (cVar4 != '\0') goto LAB_00db31b4;
            FUN_00bbdcf8(&local_110,&local_140);
          }
          iVar1 = iVar1 + 1;
          FUN_00bbdcf8(param_2,&local_140);
        }
        else {
LAB_00db31b4:
          iVar1 = iVar1 + 1;
        }
      }
      plVar8 = plVar8 + 1;
    } while (plVar9 != plVar8);
    if (local_110 != auStack_100) {
      free(local_110);
    }
  }
  return;
}

