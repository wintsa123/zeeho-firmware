// 功能：功能未能确认；函数体调用了 FUN_00918c8c、FUN_00b44abc。
// rea decompile_all
// name: FUN_0091b9bc
// address: 0x91b9bc
// body: available
// range: 0x91b9bc-0x91bb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091b9bc(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  char local_20;
  undefined7 uStack_1f;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  cVar3 = **(char **)(param_2 + 0x28);
  lVar9 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  local_20 = cVar3;
  local_18 = lVar9;
  auVar10 = FUN_00918c8c(param_1,**(undefined8 **)(param_2 + 0x20),
                         (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar10._8_8_ = auVar10._8_8_;
  lVar7 = auVar10._0_8_;
  lVar2 = (auVar10._8_8_ & 0xffffffff) * 0x10;
  uVar8 = auVar10._8_8_ & 0xffffffff;
  cVar1 = *(char *)(*(long *)(lVar7 + 0x28) + lVar2);
  if (cVar1 == cVar3) {
    if ((cVar1 != '\0') || (*(long *)(*(long *)(lVar7 + 0x28) + lVar2 + 8) == lVar9))
    goto LAB_0091ba98;
LAB_0091ba28:
    cVar3 = FUN_00b44abc(&local_20);
    uVar6 = *(undefined8 *)(param_1 + 8);
    local_10 = *(long *)(param_2 + 0x40);
    if (cVar3 != '\0') goto LAB_0091ba48;
LAB_0091baf4:
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    uVar5 = CONCAT71(uStack_1f,local_20);
    uVar4 = 0x9e;
  }
  else {
    if (cVar3 == '\0') goto LAB_0091ba28;
    uVar6 = *(undefined8 *)(param_1 + 8);
    local_10 = *(long *)(param_2 + 0x40);
    if (0x1c < (byte)(cVar3 + 0xa6U) && 5 < (byte)(cVar3 - 8U)) goto LAB_0091baf4;
LAB_0091ba48:
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    uVar5 = CONCAT71(uStack_1f,local_20);
    uVar4 = 0xab;
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  auVar10 = FUN_007df47c(uVar6,uVar4,&local_10,uVar5,local_18,lVar7,auVar10._8_8_,0);
  lVar7 = auVar10._0_8_;
  uVar8 = auVar10._8_8_ & 0xffffffff;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
LAB_0091ba98:
  auVar10._8_8_ = auVar10._8_8_ & 0xffffffff00000000 | uVar8;
  auVar10._0_8_ = lVar7;
  return auVar10;
}

