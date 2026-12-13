// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0xdc 处的操作。
// rea decompile_all
// name: FUN_007b1648
// address: 0x7b1648
// body: available
// range: 0x7b1648-0x7b17ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007b1648(long param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  plVar6 = *(long **)(param_1 + 0x10);
  plVar9 = *(long **)(param_1 + 0x18);
  if (plVar6 == plVar9) {
    lVar7 = 0;
  }
  else {
    plVar5 = plVar6 + 1;
    if (plVar9 != plVar5) {
      do {
        lVar8 = *plVar6;
        lVar7 = *plVar5;
        bVar1 = (**(code **)(param_1 + 0xb0))(lVar8);
        bVar2 = (**(code **)(param_1 + 0xb0))(lVar7);
        if (bVar2 <= bVar1) {
          if (bVar1 <= bVar2) {
            bVar1 = (**(code **)(param_1 + 0xb8))(lVar8);
            bVar2 = (**(code **)(param_1 + 0xb8))(lVar7);
            if (bVar2 <= bVar1) {
              if (bVar1 <= bVar2) {
                bVar2 = *(byte *)(lVar8 + 0xfd) >> 4 & 1;
                bVar1 = *(byte *)(lVar7 + 0xfd) >> 4 & 1;
                if (bVar2 == bVar1) {
                  if (((*(byte *)(lVar8 + 0xfc) >> 1 & 1) == 0) &&
                     ((*(byte *)(lVar7 + 0xfc) >> 1 & 1) == 0)) {
                    bVar1 = FUN_007b127c(*(undefined8 *)(param_1 + 0xa8),lVar8);
                    bVar2 = FUN_007b127c(*(undefined8 *)(param_1 + 0xa8),lVar7);
                    if (bVar2 < bVar1) goto LAB_007b16b4;
                    if (bVar1 < bVar2) goto LAB_007b16b8;
                    if ((bVar1 < (bVar2 ^ 1)) &&
                       (iVar4 = FUN_007af630(lVar8,lVar7,1,*(undefined8 *)(param_1 + 0xa8)),
                       iVar4 != 0)) {
                      cVar3 = 0 < iVar4;
                      goto LAB_007b1758;
                    }
                  }
                  cVar3 = FUN_007af938(lVar8,lVar7,*(undefined8 *)(param_1 + 0xa8));
                }
                else {
                  cVar3 = bVar2 < bVar1;
                }
LAB_007b1758:
                if (cVar3 != '\0') {
                  plVar6 = plVar5;
                }
              }
              goto LAB_007b16b8;
            }
          }
LAB_007b16b4:
          plVar6 = plVar5;
        }
LAB_007b16b8:
        plVar5 = plVar5 + 1;
      } while (plVar9 != plVar5);
      plVar9 = *(long **)(param_1 + 0x18);
    }
    plVar5 = plVar9 + -1;
    lVar7 = *plVar6;
    if (plVar5 != plVar6) {
      *plVar6 = plVar9[-1];
      plVar9[-1] = lVar7;
      plVar5 = (long *)(*(long *)(param_1 + 0x18) + -8);
    }
    *(long **)(param_1 + 0x18) = plVar5;
    *(undefined4 *)(lVar7 + 0xdc) = 0;
  }
  return lVar7;
}

