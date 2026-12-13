// 功能：功能未能确认；函数体调用了 FUN_007c9100、FUN_007c8e2c。
// rea decompile_all
// name: FUN_00212f7c
// address: 0x212f7c
// body: available
// range: 0x212f7c-0x21314b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00212f7c(long param_1,undefined8 param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char local_20;
  undefined7 uStack_1f;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  lVar8 = **(long **)(param_1 + 0x20);
  uVar10 = (ulong)*(uint *)(*(long **)(param_1 + 0x20) + 1);
  if ((((param_3 == '\0') && (*(short *)(lVar8 + 0x18) == 0x97)) &&
      (cVar2 = FUN_007c9100(lVar8,1,uVar10), cVar2 != '\0')) &&
     (*(char *)(*(long *)(lVar8 + 0x28) + uVar10 * 0x10) == '\x02')) {
    plVar5 = *(long **)(lVar8 + 0x20);
    lVar9 = *plVar5;
    uVar1 = *(uint *)(plVar5 + 1);
    lVar6 = *(long *)(lVar9 + 0x28);
    local_20 = **(char **)(param_1 + 0x28);
    lVar8 = (ulong)uVar1 * 0x10;
    local_18 = *(long *)(*(char **)(param_1 + 0x28) + 8);
    uVar10 = plVar5[1];
    cVar2 = *(char *)(lVar6 + lVar8);
    lVar8 = *(long *)(lVar6 + lVar8 + 8);
    if (((*(int *)(plVar5[10] + 0x4c) == 0x12) &&
        (cVar3 = FUN_007c8e2c(plVar5[5],plVar5[6]), cVar3 != '\0')) &&
       ((local_20 == cVar2 && ((local_20 != '\0' || (lVar8 == local_18)))))) {
      local_10 = *(long *)(param_1 + 0x40);
      FUN_00620e6c(&local_10);
      local_8 = *(undefined4 *)(param_1 + 0x3c);
      auVar11 = FUN_007e53ec(param_2,&local_10,lVar9,uVar10 & 0xffffffff00000000 | (ulong)uVar1,
                             CONCAT71(uStack_1f,local_20),local_18);
      iVar4 = FUN_0062f470(&local_20);
      auVar12 = FUN_007e2ee4(param_2,iVar4 + -1,&local_10,CONCAT71(uStack_1f,local_20),local_18,0,0)
      ;
      uVar7 = 0x87;
      if (*(short *)(param_1 + 0x18) != 0x9c) {
        uVar7 = 0x88;
      }
      auVar11 = FUN_007e3d8c(param_2,uVar7,&local_10,CONCAT71(uStack_1f,local_20),local_18,
                             auVar11._0_8_,auVar11._8_8_,0x88,auVar12,0);
      if (local_10 == 0) {
        return auVar11;
      }
      FUN_00ef1b74(&local_10);
      return auVar11;
    }
  }
  return ZEXT816(0);
}

