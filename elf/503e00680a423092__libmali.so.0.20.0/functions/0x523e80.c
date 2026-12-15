// 功能：功能未能确认；检查 uVar12 与掩码 0x7ffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00523e80
// address: 0x523e80
// body: available
// range: 0x523e80-0x5240db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00523e80(undefined8 param_1,long *param_2,ulong param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  
  uVar12 = param_3 >> 5;
  uVar13 = (uint)uVar12 & 0x7ffffff;
  uVar11 = *(uint *)(param_2 + 1);
  uVar4 = uVar11 + 1 + uVar13;
  if (uVar11 != uVar4) {
    if (uVar11 < uVar4) {
      lVar10 = FUN_003d5880(param_1,(ulong)uVar4 << 2);
      param_3 = param_3 & 0xffffffff;
      if (lVar10 == 0) {
        return (long *)0x0;
      }
      uVar7 = 0;
      if ((int)param_2[1] != 0) {
        do {
          *(undefined4 *)(lVar10 + uVar7 * 4) = *(undefined4 *)(*param_2 + uVar7 * 4);
          uVar3 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar3;
        } while (uVar3 < *(uint *)(param_2 + 1));
      }
      *param_2 = lVar10;
      goto LAB_00523ed4;
    }
    uVar3 = uVar4;
    if (uVar4 < uVar11) {
      do {
        *(undefined4 *)(*param_2 + (ulong)uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_2 + 1));
    }
  }
  lVar10 = *param_2;
LAB_00523ed4:
  uVar6 = uVar11 - 1;
  *(uint *)(param_2 + 1) = uVar4;
  uVar3 = (uint)param_3 & 0x1f;
  lVar9 = (ulong)(uVar13 + uVar11) * 4;
  piVar5 = (int *)(lVar10 + lVar9);
  uVar4 = 0;
  iVar1 = *(int *)(lVar10 + (ulong)uVar6 * 4) >> 0x1f;
  iVar8 = iVar1;
  while( true ) {
    bVar2 = uVar11 != uVar4;
    *piVar5 = iVar8 << (ulong)uVar3;
    uVar4 = uVar4 + 1;
    if ((bVar2) && ((param_3 & 0x1f) != 0)) {
      lVar10 = *param_2;
      *(uint *)(lVar10 + lVar9) =
           *(uint *)(lVar10 + lVar9) |
           *(uint *)(lVar10 + (ulong)uVar6 * 4) >> (ulong)(0x20 - uVar3 & 0x1f);
    }
    lVar9 = (ulong)((uVar13 + uVar11) - uVar4) * 4;
    if (uVar11 < uVar4) break;
    piVar5 = (int *)(*param_2 + lVar9);
    iVar8 = iVar1;
    if (uVar11 != uVar6) {
      iVar8 = *(int *)(*param_2 + (ulong)uVar6 * 4);
    }
    uVar6 = uVar6 - 1;
  }
  if ((uVar12 & 0x7ffffff) != 0) {
    lVar10 = 0;
    do {
      *(undefined4 *)(*param_2 + lVar10) = 0;
      lVar10 = lVar10 + 4;
    } while (lVar10 != ((ulong)(uVar13 - 1) + 1) * 4);
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar11 = uVar4 - 1;
  if (0 < (int)uVar11) {
    lVar10 = *param_2;
    uVar12 = 0;
    piVar5 = (int *)(lVar10 + (long)(int)uVar11 * 4 + -4);
    do {
      if (piVar5[1] == 0) {
        if (*piVar5 < 0) goto LAB_00523fe8;
      }
      else if ((piVar5[1] != -1) || (-1 < *piVar5)) {
LAB_00523fe8:
        if ((int)uVar12 == 0) {
          return param_2;
        }
        break;
      }
      uVar12 = (ulong)uVar11;
      uVar11 = uVar11 - 1;
      piVar5 = piVar5 + -1;
    } while (uVar11 != 0);
    uVar11 = (uint)uVar12;
    if (uVar4 != uVar11) {
      if (uVar11 <= uVar4) {
        while( true ) {
          *(undefined4 *)(lVar10 + uVar12 * 4) = 0;
          uVar4 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar4;
          if (*(uint *)(param_2 + 1) <= uVar4) break;
          lVar10 = *param_2;
        }
        *(uint *)(param_2 + 1) = uVar11;
        return param_2;
      }
      lVar10 = FUN_003d5880(param_1,uVar12 << 2);
      if (lVar10 == 0) {
        return (long *)0x0;
      }
      uVar12 = 0;
      if ((int)param_2[1] != 0) {
        do {
          *(undefined4 *)(lVar10 + uVar12 * 4) = *(undefined4 *)(*param_2 + uVar12 * 4);
          uVar4 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar4;
        } while (uVar4 < *(uint *)(param_2 + 1));
      }
      *param_2 = lVar10;
    }
    *(uint *)(param_2 + 1) = uVar11;
  }
  return param_2;
}

