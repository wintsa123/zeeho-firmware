// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00b99d1c
// address: 0xb99d1c
// body: available
// range: 0xb99d1c-0xb99f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b99d1c(long param_1,long *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  size_t sVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  uVar13 = *(undefined8 *)(*param_2 + 0x28);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar4[1];
    if (puVar10 == (undefined8 *)puVar4[2]) {
LAB_00b99da0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xb99dac);
      (*pcVar1)();
    }
    if ((undefined *)*puVar10 != &DAT_013f1bc8) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar4[2] == puVar10) goto LAB_00b99da0;
      } while ((undefined *)*puVar10 != &DAT_013f1bc8);
    }
    plVar5 = (long *)puVar10[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f1bc8);
  }
  uVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f1bc8);
  if ((*(char *)(param_2[7] + 0x41) != '\0') || (uVar2 = 0, *(char *)(param_2[7] + 0x299) != '\0'))
  {
    uVar2 = 0;
    for (plVar5 = (long *)param_2[0x29]; param_2 + 0x28 != plVar5; plVar5 = (long *)plVar5[1]) {
      for (plVar12 = (long *)plVar5[4]; plVar5 + 3 != plVar12; plVar12 = (long *)plVar12[1]) {
        if (((*(ushort *)((long)plVar12 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)plVar12 + 0x36) & 4) != 0)) {
          if ((*(ulong *)(plVar12[3] + 8) >> 5 & 1) != 0) goto LAB_00b99e88;
        }
        else {
          cVar3 = FUN_00a59d64(plVar12,0x20,1);
          if (cVar3 != '\0') {
LAB_00b99e88:
            pcVar9 = (char *)plVar12[5];
            pcVar11 = pcVar9 + (ulong)*(uint *)(plVar12 + 6) * 0x20;
            if (pcVar9 != pcVar11) {
              cVar3 = *pcVar9;
              while (cVar3 != '\n') {
                if (cVar3 == '\t') {
                  pcVar11 = *(char **)(pcVar9 + 0x10);
                  if (pcVar11 == (char *)0x0) {
                    sVar8 = 0;
                  }
                  else {
                    sVar8 = strlen(pcVar11);
                  }
                  lVar7 = FUN_00efd80c(uVar13,pcVar11,sVar8);
                  if (lVar7 == 0) goto LAB_00b99e20;
                  goto LAB_00b99eec;
                }
                pcVar9 = pcVar9 + 0x20;
                if (pcVar11 == pcVar9) goto LAB_00b99e20;
                cVar3 = *pcVar9;
              }
              lVar7 = *(long *)(pcVar9 + 0x10);
              if (*(char *)(lVar7 + 0x10) == '\0') {
LAB_00b99eec:
                auVar14 = FUN_00b9bd48(uVar6,lVar7);
                if (auVar14._8_8_ != 0) {
                  pcVar11 = (char *)plVar12[5];
                  pcVar9 = pcVar11 + (ulong)*(uint *)(plVar12 + 6) * 0x20;
                  for (; pcVar11 != pcVar9; pcVar11 = pcVar11 + 0x20) {
                    while (*pcVar11 != '\f') {
                      pcVar11 = pcVar11 + 0x20;
                      if (pcVar9 == pcVar11) goto LAB_00b99f3c;
                    }
                    *(long *)(pcVar11 + 0x10) = auVar14._0_8_;
                  }
LAB_00b99f3c:
                  uVar2 = 1;
                }
              }
            }
          }
        }
LAB_00b99e20:
        if (((uint)*plVar12 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)plVar12 + 0x36) >> 3 & 1) != 0) {
            plVar12 = (long *)plVar12[1];
          }
        }
      }
    }
  }
  return uVar2;
}

