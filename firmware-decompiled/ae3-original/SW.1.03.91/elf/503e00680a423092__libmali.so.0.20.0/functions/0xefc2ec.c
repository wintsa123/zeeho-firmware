// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00efc2ec
// address: 0xefc2ec
// body: available
// range: 0xefc2ec-0xefc473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00efc2ec(long param_1,long *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  
  *param_2 = 0;
  if ((*(short *)(param_1 + 0x12) < 0) && (lVar4 = FUN_00efc100(param_1,2), lVar4 != 0)) {
    uVar11 = *(uint *)(lVar4 + 8);
    puVar12 = (undefined8 *)(lVar4 + (ulong)uVar11 * -8);
    pcVar5 = (char *)*puVar12;
    if (*pcVar5 == '\0') {
      plVar8 = *(long **)(pcVar5 + 8);
      plVar7 = plVar8 + 3;
      lVar9 = *plVar8;
      if (lVar9 == 0xe) {
        iVar3 = memcmp(plVar7,"branch_weights",0xe);
        if (iVar3 == 0) {
          *param_2 = 0;
          uVar10 = 1;
          lVar9 = 0;
          uVar11 = *(uint *)(lVar4 + 8);
          if (uVar11 < 2) {
            return 1;
          }
          while( true ) {
            pcVar5 = *(char **)(lVar4 + uVar10 * 8 + (ulong)uVar11 * -8);
            if (*pcVar5 != '\x01') {
              return 0;
            }
            lVar6 = *(long *)(pcVar5 + 0x80);
            if (*(char *)(lVar6 + 0x10) != '\r') break;
            if (*(uint *)(lVar6 + 0x20) < 0x41) {
              uVar1 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar1;
              lVar9 = lVar9 + *(long *)(lVar6 + 0x18);
              *param_2 = lVar9;
              uVar11 = *(uint *)(lVar4 + 8);
              if (uVar11 <= uVar1) {
                return 1;
              }
            }
            else {
              uVar1 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar1;
              lVar9 = lVar9 + **(long **)(lVar6 + 0x18);
              *param_2 = lVar9;
              uVar11 = *(uint *)(lVar4 + 8);
              if (uVar11 <= uVar1) {
                return 1;
              }
            }
          }
          return 0;
        }
      }
      else if (((lVar9 == 2) && (iVar3 = memcmp(plVar7,&DAT_012b6ac0,2), iVar3 == 0)) &&
              (3 < uVar11)) {
        pcVar5 = (char *)puVar12[2];
        if ((*pcVar5 != '\x01') ||
           (lVar4 = *(long *)(pcVar5 + 0x80), *(char *)(lVar4 + 0x10) != '\r')) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xefc410);
          (*pcVar2)();
        }
        plVar7 = *(long **)(lVar4 + 0x18);
        if (0x40 < *(uint *)(lVar4 + 0x20)) {
          plVar7 = (long *)*plVar7;
        }
        *param_2 = (long)plVar7;
        return 1;
      }
    }
  }
  return 0;
}

