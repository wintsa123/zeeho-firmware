// 功能：功能未能确认；函数体调用了 FUN_0037ce60。
// rea decompile_all
// name: FUN_0037e520
// address: 0x37e520
// body: available
// range: 0x37e520-0x37e75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0037e520(uint *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  uVar8 = *param_1;
  if (uVar8 != 0) {
    uVar5 = 1;
    plVar3 = *(long **)(param_1 + 2);
    lVar7 = *plVar3;
    if (*(char *)(lVar7 + 0x85) != '\0') goto LAB_0037e580;
LAB_0037e564:
    uVar6 = uVar5;
    if (uVar5 < uVar8) {
LAB_0037e570:
      do {
        uVar5 = uVar6 + 1;
        lVar7 = plVar3[uVar6];
        if (*(char *)(lVar7 + 0x85) == '\0') goto LAB_0037e564;
LAB_0037e580:
        *param_4 = *(int *)(lVar7 + 0x78);
        if (param_2 == *param_3) {
          return '\x01';
        }
        iVar1 = *(int *)(lVar7 + 0x3c);
        uVar6 = uVar5;
        if (iVar1 == 6) {
          if (*(int *)(lVar7 + 0x18) != 0) {
            uVar8 = 1;
            plVar3 = *(long **)(lVar7 + 0x20);
            lVar10 = *plVar3;
            if (*(char *)(lVar10 + 0x85) != '\0') goto LAB_0037e65c;
            while (uVar9 = uVar8, uVar8 < *(uint *)(lVar7 + 0x18)) {
              while( true ) {
                uVar8 = uVar9 + 1;
                lVar10 = plVar3[uVar9];
                if (*(char *)(lVar10 + 0x85) == '\0') break;
LAB_0037e65c:
                cVar2 = FUN_0037ce60(lVar10,param_2,param_3,param_4);
                if ((*(uint *)(lVar7 + 0x18) <= uVar8) || (cVar2 != '\0')) goto LAB_0037e6c0;
                plVar3 = *(long **)(lVar7 + 0x20);
                uVar9 = uVar8;
              }
            }
          }
LAB_0037e6bc:
          cVar2 = '\0';
        }
        else {
          if (iVar1 == 10) {
            if (*(int *)(lVar7 + 0x18) != 0) {
              lVar10 = *(long *)(lVar7 + 0x20);
              uVar8 = 1;
              do {
                lVar4 = *(long *)(lVar10 + (ulong)(uVar8 - 1) * 8);
                if (*(char *)(lVar4 + 0x85) == '\0') {
                  if (*(uint *)(lVar7 + 0x18) <= uVar8) break;
                }
                else {
                  cVar2 = FUN_0037ce60(lVar4,param_2,param_3,param_4);
                  if ((*(uint *)(lVar7 + 0x18) <= uVar8) || (cVar2 != '\0')) goto LAB_0037e6c0;
                  lVar10 = *(long *)(lVar7 + 0x20);
                }
                uVar8 = uVar8 + 1;
              } while( true );
            }
            goto LAB_0037e6bc;
          }
          if ((iVar1 != 8) ||
             (lVar10 = *(long *)(lVar7 + 0x18), (*(int *)(lVar10 + 0x3c) - 6U & 0xfffffffd) != 0)) {
            *param_3 = *param_3 + 1;
            *param_4 = *param_4 + *(int *)(lVar7 + 0x74);
LAB_0037e5c8:
            uVar8 = *param_1;
            if (uVar8 <= uVar5) {
              return '\0';
            }
            plVar3 = *(long **)(param_1 + 2);
            goto LAB_0037e570;
          }
          if (*(int *)(lVar7 + 0x20) == 0) goto LAB_0037e5c8;
          uVar8 = 0;
          while( true ) {
            uVar8 = uVar8 + 1;
            cVar2 = FUN_0037ce60(lVar10,param_2,param_3,param_4);
            if (*(uint *)(lVar7 + 0x20) <= uVar8) break;
            if (cVar2 != '\0') {
              return '\x01';
            }
          }
        }
LAB_0037e6c0:
        uVar8 = *param_1;
        if ((uVar8 <= uVar5) || (cVar2 != '\0')) {
          return cVar2;
        }
        plVar3 = *(long **)(param_1 + 2);
      } while( true );
    }
  }
  return '\0';
}

