// 功能：功能未能确认；根据 **(undefined2 **)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00b38680
// address: 0xb38680
// body: available
// range: 0xb38680-0xb38abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb38900 to 0xb27844 FUN_00b27844 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b38680(long param_1,long param_2,int param_3,long param_4,int param_5)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ushort *puVar10;
  long *plVar11;
  ushort *puVar12;
  long lVar13;
  code *pcVar14;
  
  if ((DAT_013f0e58 == '\0') || (puVar12 = *(ushort **)(param_1 + 0x28), puVar12 == (ushort *)0x0))
  {
    if ((DAT_013f0f10 == '\0') || (lVar13 = *(long *)(param_1 + 0xa8), lVar13 == 0))
    goto switchD_00b38aac_caseD_5;
LAB_00b38880:
    if (lVar13 != 0) {
      if (param_4 == 0) {
        lVar13 = lVar13 + (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + 6) * 10;
        uVar5 = param_3 + (uint)*(ushort *)(lVar13 + 6);
        if (uVar5 < *(ushort *)(lVar13 + 8)) {
          uVar5 = *(uint *)(*(long *)(param_1 + 0x98) + (ulong)uVar5 * 4);
          goto LAB_00b388b0;
        }
      }
      else {
        uVar5 = (**(code **)(**(long **)(param_1 + 0xb8) + 0x328))
                          (*(long **)(param_1 + 0xb8),param_1 + 0x48,param_2,param_3,param_4,param_5
                          );
LAB_00b388b0:
        if (-1 < (int)uVar5) goto LAB_00b388b8;
      }
      uVar6 = (**(code **)(**(long **)(param_1 + 0xb8) + 0x330))
                        (*(long **)(param_1 + 0xb8),param_1 + 0x48,param_2,0);
      uVar5 = FUN_00b27844(*(undefined8 *)(param_1 + 0xb8),param_1,param_2);
      if (uVar5 < uVar6) {
        uVar5 = uVar6;
      }
      goto LAB_00b388b8;
    }
    puVar12 = *(ushort **)(param_1 + 0x28);
  }
  else if (DAT_013f0f10 != '\0') {
    lVar13 = *(long *)(param_1 + 0xa8);
    goto LAB_00b38880;
  }
  uVar9 = (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + 6);
  puVar10 = puVar12 + uVar9 * 7;
  uVar4 = puVar12[uVar9 * 7] & 0x3fff;
  if (uVar4 != 0x3fff) {
    while (uVar4 == 0x3ffe) {
      while( true ) {
        pcVar14 = *(code **)(**(long **)(param_1 + 0xb0) + 0x88);
        if (pcVar14 == (code *)&LAB_00b37fe4) break;
        uVar7 = (*pcVar14)(*(long **)(param_1 + 0xb0),uVar9,param_2,param_1);
        uVar9 = uVar7 & 0xffffffff;
        puVar12 = *(ushort **)(param_1 + 0x28);
        puVar10 = puVar12 + (uVar7 & 0xffffffff) * 7;
        if ((puVar12[(uVar7 & 0xffffffff) * 7] & 0x3fff) != 0x3ffe) goto LAB_00b38764;
      }
      uVar9 = 0;
      puVar10 = puVar12;
      uVar4 = *puVar12 & 0x3fff;
    }
  }
LAB_00b38764:
  if (param_3 == 0) {
    uVar5 = 0;
  }
  else {
    pcVar8 = *(char **)(param_2 + 0x28);
    uVar5 = 0;
    pcVar1 = pcVar8 + ((ulong)(param_3 - 1) + 1) * 0x20;
    do {
      if (*pcVar8 == '\0') {
        uVar5 = uVar5 + ((byte)pcVar8[3] & 1);
      }
      pcVar8 = pcVar8 + 0x20;
    } while (pcVar8 != pcVar1);
  }
  if (puVar10[4] <= uVar5) {
    switch(**(undefined2 **)(param_2 + 0x18)) {
    case 0:
    case 8:
    case 10:
    case 0xe:
    case 0xf:
    case 0x2d:
switchD_00b38928_caseD_0:
      return 0;
    default:
      switch(**(undefined2 **)(param_2 + 0x18)) {
      case 2:
      case 3:
      case 4:
      case 6:
      case 9:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x12:
        goto switchD_00b38928_caseD_0;
      default:
switchD_00b38aac_caseD_5:
        uVar9 = FUN_00b27844(*(undefined8 *)(param_1 + 0xb8),param_1,param_2);
        return uVar9;
      }
    }
  }
  plVar11 = *(long **)(param_1 + 0xb0);
  lVar13 = (ulong)(uVar5 + puVar10[3]) * 4;
  uVar5 = (uint)*(short *)(plVar11[0xc] + lVar13);
  uVar4 = *(ushort *)(plVar11[0xc] + lVar13 + 2);
  if ((int)uVar5 < 0) {
    uVar5 = 1000;
  }
  if (param_4 != 0) {
    uVar9 = (ulong)*(ushort *)(*(long *)(param_4 + 0x18) + 6);
    puVar10 = puVar12 + uVar9 * 7;
    if (((puVar12[uVar9 * 7] & 0x3fff) != 0x3fff) && ((puVar12[uVar9 * 7] & 0x3fff) == 0x3ffe)) {
      while( true ) {
        if (*(code **)(*plVar11 + 0x88) == (code *)&LAB_00b37fe4) {
          lVar13 = 0;
          uVar9 = 0;
        }
        else {
          uVar7 = (**(code **)(*plVar11 + 0x88))(plVar11,uVar9,param_4,param_1);
          uVar9 = uVar7 & 0xffffffff;
          puVar12 = *(ushort **)(param_1 + 0x28);
          lVar13 = (uVar7 & 0xffffffff) * 0xe;
        }
        puVar10 = (ushort *)((long)puVar12 + lVar13);
        if ((*(ushort *)((long)puVar12 + lVar13) & 0x3fff) != 0x3ffe) break;
        plVar11 = *(long **)(param_1 + 0xb0);
      }
    }
    if (puVar10[6] != 0) {
      if (param_5 == 0) {
        uVar6 = 0;
      }
      else {
        pcVar8 = *(char **)(param_4 + 0x28);
        uVar6 = 0;
        pcVar1 = pcVar8 + ((ulong)(param_5 - 1) + 1) * 0x20;
        do {
          if ((*pcVar8 == '\0') && ((pcVar8[3] & 0x30U) == 0)) {
            uVar6 = uVar6 + ((byte)pcVar8[3] & 1 ^ 1);
          }
          pcVar8 = pcVar8 + 0x20;
        } while (pcVar8 != pcVar1);
      }
      puVar2 = (uint *)(*(long *)(*(long *)(param_1 + 0xb0) + 0x68) + (ulong)puVar10[5] * 0xc);
      puVar3 = puVar2 + (ulong)(uint)puVar10[6] * 3;
      for (; puVar2 != puVar3; puVar2 = puVar2 + 3) {
        if (uVar6 <= *puVar2) {
          if (uVar6 < *puVar2) break;
          if ((puVar2[1] == 0) || ((uint)uVar4 == puVar2[1])) {
            uVar6 = puVar2[2];
            if ((uVar5 < uVar6) && (0 < (int)uVar6)) {
              return 0;
            }
            goto LAB_00b38a48;
          }
        }
      }
      uVar6 = 0;
LAB_00b38a48:
      uVar5 = uVar5 - uVar6;
    }
  }
LAB_00b388b8:
  return (ulong)uVar5;
}

