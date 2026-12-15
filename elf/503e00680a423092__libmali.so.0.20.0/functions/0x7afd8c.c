// 功能：功能未能确认；函数体调用了 FUN_007af938。
// rea decompile_all
// name: FUN_007afd8c
// address: 0x7afd8c
// body: available
// range: 0x7afd8c-0x7afeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007afd8c(long param_1)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  
  plVar11 = *(long **)(param_1 + 0x10);
  plVar10 = *(long **)(param_1 + 0x18);
  if (plVar11 == plVar10) {
    plVar2 = (long *)0x0;
  }
  else {
    plVar4 = plVar11 + 1;
    plVar2 = (long *)*plVar11;
    if (plVar10 != plVar4) {
      do {
        plVar3 = (long *)*plVar4;
        bVar7 = *(byte *)((long)plVar2 + 0xfd) >> 4 & 1;
        bVar5 = *(byte *)((long)plVar3 + 0xfd) >> 4 & 1;
        if (bVar7 == bVar5) {
          lVar9 = *plVar3;
          if (*plVar2 == 0) {
            uVar6 = 0;
            if (lVar9 != 0) goto LAB_007afe44;
            cVar1 = FUN_007af938(plVar2,plVar3,*(undefined8 *)(param_1 + 0xa8));
LAB_007afe8c:
            if (cVar1 == '\0') goto LAB_007afe90;
            goto LAB_007afde0;
          }
          uVar6 = *(uint *)(*plVar2 + 0x3c);
          if (lVar9 == 0) {
            uVar8 = 0;
            if (uVar6 != 0) goto LAB_007afe50;
LAB_007afe80:
            cVar1 = FUN_007af938(plVar2,plVar3,*(undefined8 *)(param_1 + 0xa8));
            goto LAB_007afe8c;
          }
LAB_007afe44:
          uVar8 = *(uint *)(lVar9 + 0x3c);
          if (uVar6 == 0 && uVar8 == 0) goto LAB_007afe80;
LAB_007afe50:
          if (uVar8 == uVar6) goto LAB_007afe80;
          if ((uVar6 != 0) && ((uVar8 == 0 || (uVar6 < uVar8)))) {
            plVar2 = plVar3;
            plVar11 = plVar4;
          }
        }
        else if (bVar7 < bVar5) {
LAB_007afde0:
          plVar2 = (long *)*plVar4;
          plVar11 = plVar4;
        }
        else {
LAB_007afe90:
          plVar2 = (long *)*plVar11;
        }
        plVar4 = plVar4 + 1;
      } while (plVar10 != plVar4);
      plVar10 = *(long **)(param_1 + 0x18);
    }
    plVar4 = plVar10 + -1;
    if (plVar4 != plVar11) {
      *plVar11 = plVar10[-1];
      plVar10[-1] = (long)plVar2;
      plVar4 = (long *)(*(long *)(param_1 + 0x18) + -8);
    }
    *(long **)(param_1 + 0x18) = plVar4;
    *(undefined4 *)((long)plVar2 + 0xdc) = 0;
  }
  return plVar2;
}

