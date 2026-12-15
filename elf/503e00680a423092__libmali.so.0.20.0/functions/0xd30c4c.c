// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_00d30c4c
// address: 0xd30c4c
// body: available
// range: 0xd30c4c-0xd30ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d30c4c(long *param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if (1 < *(byte *)(param_2 + 8) - 0xd) {
    lVar5 = *param_1;
    bVar1 = *(byte *)(lVar5 + 8);
    if (1 < bVar1 - 0xd) {
      lVar6 = 1;
      do {
        switch(bVar1) {
        case 1:
          uVar3 = 0x10;
LAB_00d30ce0:
          if ((lVar6 * uVar3 + 7 & 0xfffffffffffffff8) == lVar6 * uVar3) {
                    /* WARNING: Could not emulate address calculation at 0x00d30d14 */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (*(code *)((long)*(short *)(&DAT_012a9b84 +
                                               (ulong)(*(byte *)(param_2 + 8) - 1) * 2) * 4 +
                              0xd30d24))();
            return uVar2;
          }
          return 0;
        case 2:
          uVar3 = 0x20;
          goto LAB_00d30ce0;
        case 3:
        case 9:
          uVar3 = 0x40;
          goto LAB_00d30ce0;
        case 4:
          uVar3 = 0x50;
          goto LAB_00d30ce0;
        case 5:
        case 6:
          uVar3 = 0x80;
          goto LAB_00d30ce0;
        case 7:
          uVar3 = FUN_00e9f3a8(param_3,0);
          uVar3 = (uVar3 & 0x1fffffff) << 3;
          goto LAB_00d30ce0;
        default:
          goto switchD_00d30cd8_caseD_8;
        case 0xb:
          uVar3 = (ulong)(*(uint *)(lVar5 + 8) >> 8);
          goto LAB_00d30ce0;
        case 0xd:
          plVar4 = (long *)FUN_00ea0920(param_3,lVar5);
          uVar3 = *plVar4 << 3;
          goto LAB_00d30ce0;
        case 0xe:
                    /* WARNING: Could not emulate address calculation at 0x00d30da0 */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*(code *)((long)*(short *)(&DAT_012a9ba4 +
                                             (ulong)(*(byte *)(*(long *)(lVar5 + 0x18) + 8) - 1) * 2
                                             ) * 4 + 0xd30db0))();
          return uVar2;
        case 0xf:
          uVar3 = FUN_00e9f3a8(param_3,*(uint *)(lVar5 + 8) >> 8);
          uVar3 = (uVar3 & 0x1fffffff) << 3;
          goto LAB_00d30ce0;
        case 0x10:
          plVar4 = (long *)(lVar5 + 0x20);
          lVar5 = *(long *)(lVar5 + 0x18);
          lVar6 = lVar6 * *plVar4;
          bVar1 = *(byte *)(lVar5 + 8);
        }
      } while( true );
    }
  }
switchD_00d30cd8_caseD_8:
  return 0;
}

