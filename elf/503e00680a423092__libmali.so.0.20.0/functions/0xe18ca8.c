// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00e18ca8
// address: 0xe18ca8
// body: available
// range: 0xe18ca8-0xe18f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e18ca8(undefined8 *param_1,long param_2,long param_3,long param_4,long *param_5)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined1 auVar17 [12];
  undefined1 auStack_18 [16];
  char local_8;
  
  if ((param_4 != 0) && (FUN_00e18afc(auStack_18,param_1,param_2,param_4,param_3), local_8 != '\0'))
  {
    return 0;
  }
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 0:
  case 10:
    goto LAB_00e18cec;
  case 1:
  case 2:
  case 3:
    uVar6 = FUN_00e18ca8(param_1,*(undefined8 *)(param_2 + 0x20),param_3,param_4,param_5);
    return uVar6;
  default:
    auVar17 = FUN_005deaf0(param_5,param_2);
    plVar8 = auVar17._0_8_;
    if (*param_5 == param_5[1]) {
      plVar14 = (long *)(*param_5 + (ulong)*(uint *)((long)param_5 + 0x14) * 8);
    }
    else {
      plVar14 = (long *)(param_5[1] + (ulong)*(uint *)(param_5 + 2) * 8);
    }
    if (plVar8 != plVar14) {
      lVar13 = *plVar8;
      while ((lVar13 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar14))) {
        lVar13 = *plVar8;
      }
    }
    uVar6 = auVar17[8];
    if ((auVar17._8_4_ & 0xff) == 0) {
      return 0;
    }
    sVar4 = *(short *)(param_2 + 0x18);
    if (sVar4 == 6) {
      if (*(short *)(*(long *)(param_2 + 0x28) + 0x18) == 0) {
        lVar13 = *(long *)(*(long *)(param_2 + 0x28) + 0x20);
        if (*(uint *)(lVar13 + 0x20) < 0x41) {
          uVar9 = *(ulong *)(lVar13 + 0x18);
          if ((uVar9 != 0) && ((uVar9 - 1 & uVar9) == 0)) goto LAB_00e18ed0;
        }
        else {
          iVar7 = FUN_00fda1f4(lVar13 + 0x18);
          if (iVar7 == 1) {
LAB_00e18ed0:
            lVar13 = FUN_00efe4a4(*(undefined8 *)
                                   (*(long *)(**(long **)(param_3 + 0x20) + 0x38) + 0x28));
            lVar11 = FUN_00de26a4(*(undefined8 *)(param_2 + 0x28));
            pbVar12 = *(byte **)(lVar13 + 0x18);
            pbVar2 = pbVar12 + *(uint *)(lVar13 + 0x20);
            if (pbVar12 == pbVar2) {
              return uVar6;
            }
            bVar3 = *pbVar12;
            while( true ) {
              if (*(uint *)(lVar11 + 8) >> 8 == (uint)bVar3) {
                return 0;
              }
              pbVar12 = pbVar12 + 1;
              if (pbVar12 == pbVar2) break;
              bVar3 = *pbVar12;
            }
            return uVar6;
          }
        }
      }
      lVar13 = FUN_00db2f7c(param_3);
      if (lVar13 == 0) {
        return uVar6;
      }
      if (param_4 == 0) {
        param_4 = 0;
        if (*(long *)(lVar13 + 0x28) != 0) {
          param_4 = *(long *)(lVar13 + 0x28) + -0x18;
        }
      }
      uVar16 = *param_1;
      uVar10 = FUN_00de26a4(param_2);
      uVar10 = FUN_00de9aa0(uVar16,uVar10,1,0);
      uVar10 = FUN_00bd42a8(uVar16,param_2,uVar10,0,0);
      FUN_00e18afc(auStack_18,param_1,uVar10,param_4,param_3);
      if (local_8 == '\0') {
        return uVar6;
      }
      sVar4 = *(short *)(param_2 + 0x18);
    }
    if ((ushort)(sVar4 - 8U) < 2) {
      return uVar6;
    }
    if (((ushort)(sVar4 - 7U) < 3) || ((ushort)(sVar4 - 4U) < 2)) {
      puVar15 = *(undefined8 **)(param_2 + 0x20);
      puVar1 = puVar15 + *(long *)(param_2 + 0x28);
      for (; puVar15 != puVar1; puVar15 = puVar15 + 1) {
        cVar5 = FUN_00e18ca8(param_1,*puVar15,param_3,param_4,param_5);
        if (cVar5 != '\0') {
          return uVar6;
        }
      }
    }
LAB_00e18cec:
    return 0;
  }
}

