// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a657a8
// address: 0xa657a8
// body: available
// range: 0xa657a8-0xa65a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00a657a8(long param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  code *pcVar16;
  
  cVar4 = FUN_00a655bc();
  if (cVar4 == '\0') {
LAB_00a658b4:
    cVar4 = '\0';
  }
  else {
    pcVar6 = *(char **)(param_2 + 0x28);
    pcVar1 = pcVar6 + (ulong)*(uint *)(param_2 + 0x30) * 0x20;
    if (pcVar6 != pcVar1) {
LAB_00a65800:
      if ((*pcVar6 == '\0') && (iVar2 = *(int *)(pcVar6 + 4), iVar2 != 0)) {
        if (0 < iVar2) {
          bVar3 = pcVar6[3];
          if ((bVar3 & 1) == 0) {
            cVar5 = FUN_00a812a8(*(undefined8 *)(param_1 + 0x90),iVar2);
            if (cVar5 == '\0') {
              plVar13 = *(long **)(param_1 + 0x80);
              pcVar16 = *(code **)(*plVar13 + 0x58);
              uVar10 = FUN_00a5a00c(param_2);
              if ((pcVar16 != (code *)&LAB_005bb24c) &&
                 (cVar5 = (*pcVar16)(plVar13,iVar2,uVar10), cVar5 != '\0')) goto LAB_00a657f4;
              goto LAB_00a658b4;
            }
            goto LAB_00a657f4;
          }
          if (((bVar3 & bVar3 >> 2 & 1) == 0) ||
             (cVar5 = FUN_00a24b68(**(undefined8 **)(*(long *)(param_1 + 0x1d8) + 0x20),iVar2,
                                   0xffffffff), cVar5 != '\0')) goto LAB_00a658b4;
        }
        if ((pcVar6[3] & 1U) == 0) {
          lVar15 = *(long *)(param_1 + 0x1d8);
          lVar7 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x90),iVar2);
          plVar13 = *(long **)(lVar15 + 0x38);
          lVar7 = *(long *)(lVar7 + 0x20);
          if (plVar13 == *(long **)(lVar15 + 0x40)) {
            plVar12 = plVar13 + *(uint *)(lVar15 + 0x4c);
            plVar9 = plVar13;
            if (plVar13 == plVar12) {
              plVar12 = plVar13;
            }
            else {
              lVar11 = *plVar13;
              while (lVar7 != lVar11) {
                plVar9 = plVar9 + 1;
                if (plVar12 == plVar9) {
                  plVar9 = plVar12;
                  goto LAB_00a65964;
                }
                lVar11 = *plVar9;
              }
            }
LAB_00a65964:
            if (plVar12 != plVar9) {
              lVar7 = *plVar9;
              plVar14 = plVar13;
              while( true ) {
                plVar8 = plVar9;
                if (1 < lVar7 + 2U) break;
LAB_00a659d4:
                plVar9 = plVar8 + 1;
                if (plVar12 == plVar9) break;
                lVar7 = *plVar9;
              }
              plVar8 = plVar9;
              if (plVar13 != plVar14) goto LAB_00a659bc;
              plVar12 = plVar13 + *(uint *)(lVar15 + 0x4c);
            }
          }
          else {
            plVar8 = (long *)FUN_00ffdd34(lVar15 + 0x38,lVar7);
            if (lVar7 == *plVar8) {
              plVar13 = *(long **)(lVar15 + 0x38);
              plVar14 = *(long **)(lVar15 + 0x40);
              if (plVar13 == plVar14) {
                plVar9 = plVar8;
                plVar12 = plVar13 + *(uint *)(lVar15 + 0x4c);
                goto LAB_00a65964;
              }
              plVar9 = plVar14 + *(uint *)(lVar15 + 0x48);
              plVar12 = plVar9;
              if (plVar8 == plVar9) goto LAB_00a658ac;
              if (lVar7 + 2U < 2) goto LAB_00a659d4;
LAB_00a659bc:
              plVar9 = plVar8;
              plVar12 = plVar14 + *(uint *)(lVar15 + 0x48);
            }
            else {
              plVar13 = *(long **)(lVar15 + 0x38);
              if (plVar13 == *(long **)(lVar15 + 0x40)) {
                plVar9 = plVar13 + *(uint *)(lVar15 + 0x4c);
                plVar12 = plVar13 + *(uint *)(lVar15 + 0x4c);
                goto LAB_00a65964;
              }
              plVar9 = *(long **)(lVar15 + 0x40) + *(uint *)(lVar15 + 0x48);
              plVar12 = plVar9;
            }
          }
LAB_00a658ac:
          if (plVar9 != plVar12) goto LAB_00a658b4;
        }
      }
LAB_00a657f4:
      pcVar6 = pcVar6 + 0x20;
      if (pcVar1 == pcVar6) {
        return cVar4;
      }
      goto LAB_00a65800;
    }
  }
  return cVar4;
}

