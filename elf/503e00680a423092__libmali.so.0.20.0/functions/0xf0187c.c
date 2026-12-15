// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00f0187c
// address: 0xf0187c
// body: available
// range: 0xf0187c-0xf01ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f0187c(long *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  long *plVar7;
  long lVar8;
  size_t sVar9;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  
  if ((*(long *)(param_2 + 0x20) != 0) && (*(long *)(param_2 + 0x50) != 0)) {
    if (*(code **)(*param_1 + 0x20) != (code *)&LAB_00f00db8) {
      bVar2 = (**(code **)(*param_1 + 0x20))();
      if (bVar2 != 0) {
        return (long *)(ulong)bVar2;
      }
    }
    pcVar10 = *(char **)(param_2 + 0x18);
    sVar9 = 0;
    if (pcVar10 != (char *)0x0) {
      sVar9 = strlen(pcVar10);
    }
    iVar3 = FUN_00fe6278(param_1 + 1,pcVar10,sVar9);
    if (*(code **)(param_1[1] + 0x10) == (code *)&LAB_00f00e28) {
      iVar5 = (int)param_1[4];
    }
    else {
      iVar5 = (**(code **)(param_1[1] + 0x10))(param_1 + 1);
    }
    if (iVar3 != iVar5) {
      auVar12 = FUN_00f0137c(param_2);
      lVar8 = auVar12._8_8_;
      plVar7 = auVar12._0_8_;
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x10);
      if (UNRECOVERED_JUMPTABLE != FUN_00f0187c) {
                    /* WARNING: Could not recover jumptable at 0x00f01b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar7 = (long *)(*UNRECOVERED_JUMPTABLE)();
        return plVar7;
      }
      if ((*(long *)(lVar8 + 0x20) != 0) && (*(long *)(lVar8 + 0x50) != 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x20);
        if (UNRECOVERED_JUMPTABLE != (code *)&LAB_00f00db8) {
          bVar2 = (*UNRECOVERED_JUMPTABLE)();
          if (bVar2 != 0) {
            return (long *)(ulong)bVar2;
          }
        }
        pcVar10 = *(char **)(lVar8 + 0x18);
        sVar9 = 0;
        if (pcVar10 != (char *)0x0) {
          sVar9 = strlen(pcVar10);
        }
        iVar3 = FUN_00fe6278(plVar7 + 1,pcVar10,sVar9);
        if (*(code **)(plVar7[1] + 0x10) == (code *)&LAB_00f00e28) {
          iVar5 = (int)plVar7[4];
        }
        else {
          iVar5 = (**(code **)(plVar7[1] + 0x10))(plVar7 + 1);
        }
        if (iVar3 != iVar5) {
          FUN_00f0137c(lVar8);
          plVar7 = operator_new(0x78);
          plVar7[0xe] = 0;
          *plVar7 = 0;
          plVar7[1] = 0;
          plVar7[2] = 0;
          plVar7[3] = 0;
          plVar7[4] = 0;
          plVar7[5] = 0;
          plVar7[6] = 0;
          plVar7[7] = 0;
          plVar7[8] = 0;
          plVar7[9] = 0;
          plVar7[10] = 0;
          plVar7[0xb] = 0;
          plVar7[0xc] = 0;
          plVar7[0xd] = 0;
          FUN_00ffbf94();
          *(undefined4 *)(plVar7 + 1) = 0;
          *(undefined4 *)((long)plVar7 + 0xc) = 0;
          *(undefined4 *)(plVar7 + 4) = 0;
          plVar7[2] = 0;
          *(undefined4 *)(plVar7 + 3) = 0;
          *(undefined4 *)((long)plVar7 + 0x1c) = 0;
          plVar7[5] = 0;
          *(undefined4 *)(plVar7 + 6) = 0;
          *(undefined4 *)((long)plVar7 + 0x34) = 0;
          *(undefined4 *)(plVar7 + 7) = 0;
          *(undefined4 *)((long)plVar7 + 0x3c) = 0x10;
          plVar7[9] = 0;
          plVar7[10] = 0;
          plVar7[0xb] = 0;
          plVar7[0xc] = 0;
          plVar7[0xd] = 0;
          plVar7[0xe] = 0;
          return plVar7;
        }
        pcVar10 = *(char **)(lVar8 + 0x18);
        if (pcVar10 == (char *)0x0) {
          sVar9 = 0;
        }
        else {
          sVar9 = strlen(pcVar10);
        }
        pcVar11 = *(char **)(lVar8 + 8);
        if (pcVar11 == (char *)0x0) {
          sVar6 = 0;
        }
        else {
          sVar6 = strlen(pcVar11);
        }
        uVar4 = *(uint *)(plVar7 + 4);
        if (*(uint *)((long)plVar7 + 0x24) <= uVar4) {
          FUN_00f01728(plVar7 + 3,0);
          uVar4 = *(uint *)(plVar7 + 4);
        }
        lVar1 = plVar7[3] + (ulong)uVar4 * 0x38;
        if (lVar1 != 0) {
          *(char **)(plVar7[3] + (ulong)uVar4 * 0x38) = pcVar10;
          *(undefined1 *)(lVar1 + 0x30) = 1;
          *(size_t *)(lVar1 + 8) = sVar9;
          *(char **)(lVar1 + 0x10) = pcVar11;
          *(size_t *)(lVar1 + 0x18) = sVar6;
          *(long *)(lVar1 + 0x28) = lVar8;
          *(undefined ***)(lVar1 + 0x20) = &PTR_LAB_013ad9b0;
          uVar4 = *(uint *)(plVar7 + 4);
        }
        *(uint *)(plVar7 + 4) = uVar4 + 1;
        plVar7 = (long *)FUN_00fe7634(plVar7[2],pcVar10,sVar9);
      }
      return plVar7;
    }
    pcVar10 = *(char **)(param_2 + 0x18);
    if (pcVar10 == (char *)0x0) {
      sVar9 = 0;
    }
    else {
      sVar9 = strlen(pcVar10);
    }
    pcVar11 = *(char **)(param_2 + 8);
    if (pcVar11 == (char *)0x0) {
      sVar6 = 0;
    }
    else {
      sVar6 = strlen(pcVar11);
    }
    uVar4 = *(uint *)(param_1 + 4);
    if (*(uint *)((long)param_1 + 0x24) <= uVar4) {
      FUN_00f01728(param_1 + 3,0);
      uVar4 = *(uint *)(param_1 + 4);
    }
    lVar8 = param_1[3] + (ulong)uVar4 * 0x38;
    if (lVar8 != 0) {
      *(char **)(param_1[3] + (ulong)uVar4 * 0x38) = pcVar10;
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(size_t *)(lVar8 + 8) = sVar9;
      *(char **)(lVar8 + 0x10) = pcVar11;
      *(size_t *)(lVar8 + 0x18) = sVar6;
      *(long *)(lVar8 + 0x28) = param_2;
      *(undefined ***)(lVar8 + 0x20) = &PTR_LAB_013ad9b0;
      uVar4 = *(uint *)(param_1 + 4);
    }
    *(uint *)(param_1 + 4) = uVar4 + 1;
    param_1 = (long *)FUN_00fe7634(param_1[2],pcVar10,sVar9);
  }
  return param_1;
}

