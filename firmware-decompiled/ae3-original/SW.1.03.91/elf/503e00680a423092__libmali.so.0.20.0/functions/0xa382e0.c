// 功能：功能未能确认；检查 *param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a382e0
// address: 0xa382e0
// body: available
// range: 0xa382e0-0xa385d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a382e0(long param_1,ulong param_2,long param_3,long param_4,byte *param_5)

{
  char cVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  undefined1 uVar5;
  long *plVar6;
  byte *pbVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  ulong *puVar15;
  long *plVar16;
  ulong *puVar17;
  ulong local_48;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  local_40 = local_20;
  local_30 = 4;
  plVar14 = *(long **)(param_2 + 0x58);
  plVar16 = *(long **)(param_2 + 0x60);
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  for (; plVar14 != plVar16; plVar14 = plVar14 + 1) {
    lVar4 = *plVar14;
    if (local_40 == local_38) {
      plVar6 = local_40 + local_2c;
      if (plVar6 == local_40) {
LAB_00a3859c:
        if (local_30 <= local_2c) goto LAB_00a38344;
        *plVar6 = lVar4;
        plVar11 = local_40 + local_2c;
        local_2c = local_2c + 1;
        goto LAB_00a38350;
      }
      plVar11 = (long *)0x0;
      lVar9 = *local_40;
      plVar2 = local_40;
      while (lVar4 != lVar9) {
        if (lVar9 == -2) {
          plVar11 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar6 == plVar2) {
          if (plVar11 == (long *)0x0) goto LAB_00a3859c;
          *plVar11 = lVar4;
          local_28 = local_28 + -1;
          goto LAB_00a38350;
        }
        lVar9 = *plVar2;
      }
    }
    else {
LAB_00a38344:
      plVar11 = (long *)FUN_00ffdf30(&local_40);
LAB_00a38350:
      plVar2 = plVar11;
      if (local_38 == local_40) {
        plVar6 = local_40 + local_2c;
      }
      else {
        plVar6 = local_38 + local_30;
      }
    }
    if (plVar6 != plVar2) {
      lVar4 = *plVar2;
      while ((lVar4 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar6))) {
        lVar4 = *plVar2;
      }
    }
  }
  puVar17 = *(ulong **)(param_3 + 0x48);
  puVar15 = *(ulong **)(param_3 + 0x40);
  if (puVar15 != puVar17) {
    do {
      while (uVar13 = *puVar15, param_2 == uVar13) {
LAB_00a38460:
        puVar15 = puVar15 + 1;
        if (puVar17 == puVar15) goto LAB_00a3856c;
      }
      if (param_5 != (byte *)0x0) {
        uVar12 = (uint)uVar13;
        if ((*param_5 & 1) == 0) {
          pbVar7 = *(byte **)(param_5 + 8);
          if (*(int *)(param_5 + 0x10) == 0) goto LAB_00a38460;
          uVar3 = *(int *)(param_5 + 0x10) - 1;
          uVar12 = uVar3 & (uVar12 >> 4 ^ uVar12 >> 9);
          uVar10 = *(ulong *)(pbVar7 + (ulong)uVar12 * 8);
        }
        else {
          uVar3 = 0xf;
          pbVar7 = param_5 + 8;
          uVar12 = ((uint)(uVar13 >> 4) & 0xfffffff ^ uVar12 >> 9) & 0xf;
          uVar10 = *(ulong *)(pbVar7 + (ulong)uVar12 * 8);
        }
        if (uVar13 != uVar10) {
          if (uVar10 != 0xfffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar12 = uVar12 + iVar8;
              iVar8 = iVar8 + 1;
              uVar12 = uVar12 & uVar3;
              if (uVar13 == *(ulong *)(pbVar7 + (ulong)uVar12 * 8)) goto LAB_00a38444;
            } while (*(ulong *)(pbVar7 + (ulong)uVar12 * 8) != 0xfffffffffffffff8);
          }
          goto LAB_00a38460;
        }
      }
LAB_00a38444:
      local_48 = uVar13;
      lVar4 = FUN_00a37270(param_1 + 0x2f8,&local_48);
      if ((*(long *)(lVar4 + 8) == param_4) ||
         (cVar1 = FUN_00b1c23c(param_1 + 0x1f0,param_3,uVar13), cVar1 != '\0')) goto LAB_00a38460;
      uVar5 = 0;
      if (local_2c - local_28 < 2) goto LAB_00a38508;
      cVar1 = FUN_00a380f4(uVar13,&local_40);
      uVar5 = 0;
      if (cVar1 == '\0') goto LAB_00a38508;
      puVar15 = puVar15 + 1;
    } while (puVar17 != puVar15);
  }
LAB_00a3856c:
  uVar5 = 1;
LAB_00a38508:
  if (local_40 != local_38) {
    free(local_38);
  }
  return uVar5;
}

