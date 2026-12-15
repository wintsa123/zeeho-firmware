// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007ed38c
// address: 0x7ed38c
// body: available
// range: 0x7ed38c-0x7ed6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ed38c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  int *piVar15;
  long local_80;
  long *local_70;
  uint local_68;
  uint local_64;
  long local_60 [12];
  
  if (param_4 == 1) {
    FUN_007ecae0(param_1,*param_2,param_2[1],*param_3,param_3[1]);
    return;
  }
  FUN_007df020();
  plVar5 = local_60;
  local_68 = 0;
  local_64 = 4;
  local_70 = plVar5;
  if (param_4 != 0) {
    piVar15 = (int *)(param_2 + 1);
    uVar11 = 0;
    iVar14 = 0;
    do {
      iVar2 = *piVar15;
      for (lVar9 = *(long *)(*(long *)(piVar15 + -2) + 0x30); lVar9 != 0;
          lVar9 = *(long *)(lVar9 + 0x20)) {
        while (iVar2 == *(int *)(lVar9 + 8)) {
          lVar7 = *(long *)(lVar9 + 0x10);
          local_80 = CONCAT44(local_80._4_4_,iVar14);
          if (local_64 <= uVar11) {
            FUN_00ffe354(&local_70,plVar5,0,0x18);
            uVar11 = local_68;
          }
          plVar4 = local_70 + (ulong)uVar11 * 3;
          *plVar4 = lVar7;
          plVar4[1] = local_80;
          plVar4[2] = lVar9;
          lVar9 = *(long *)(lVar9 + 0x20);
          uVar11 = local_68 + 1;
          local_68 = uVar11;
          if (lVar9 == 0) goto LAB_007ed46c;
        }
      }
LAB_007ed46c:
      plVar4 = local_70;
      iVar14 = iVar14 + 1;
      piVar15 = piVar15 + 4;
    } while (iVar14 != param_4);
    uVar13 = (ulong)uVar11 * 0x18;
    plVar5 = local_70 + (ulong)uVar11 * 3;
    if (plVar5 != local_70) {
      FUN_007c2fbc(local_70,plVar5,(0x3f - LZCOUNT(((long)uVar13 >> 3) * -0x5555555555555555)) * 2);
      if (uVar13 < 0x198) {
        FUN_007c3740(plVar4,plVar5);
      }
      else {
        plVar12 = plVar4 + 0x30;
        FUN_007c3740(plVar4,plVar12);
        for (; plVar5 != plVar12; plVar12 = plVar12 + 3) {
          while( true ) {
            lVar9 = plVar12[1];
            lVar7 = plVar12[2];
            lVar8 = *plVar12;
            plVar4 = plVar12;
            if (lVar8 < plVar12[-3]) break;
            plVar4 = plVar12 + 3;
            plVar12[2] = lVar7;
            *plVar12 = lVar8;
            plVar12[1] = lVar9;
            plVar12 = plVar4;
            if (plVar5 == plVar4) goto LAB_007ed588;
          }
          do {
            plVar3 = plVar4;
            plVar4 = plVar3 + -3;
            *plVar3 = *plVar4;
            plVar3[1] = plVar3[-2];
            plVar3[2] = plVar3[-1];
          } while (lVar8 < plVar3[-6]);
          plVar3[-1] = lVar7;
          *plVar4 = lVar8;
          plVar3[-2] = lVar9;
        }
      }
LAB_007ed588:
      plVar5 = local_70;
      uVar11 = local_68;
    }
    if (uVar11 != 0) {
      uVar13 = 0;
      do {
        lVar9 = plVar5[uVar13 * 3];
        FUN_007dad70(param_1,lVar9);
        uVar10 = uVar13;
        do {
          uVar1 = (int)uVar10 + 1;
          uVar13 = (ulong)uVar1;
          uVar6 = (ulong)*(uint *)(local_70 + uVar10 * 3 + 1);
          plVar5 = (long *)local_70[uVar10 * 3 + 2];
          if (*plVar5 != 0) {
            *(long *)plVar5[3] = plVar5[4];
            if (plVar5[4] != 0) {
              *(long *)(plVar5[4] + 0x18) = plVar5[3];
            }
          }
          *plVar5 = param_3[uVar6 * 2];
          *(undefined4 *)(plVar5 + 1) = *(undefined4 *)(param_3 + uVar6 * 2 + 1);
          lVar7 = param_3[uVar6 * 2];
          if (lVar7 != 0) {
            lVar8 = *(long *)(lVar7 + 0x30);
            plVar5[4] = lVar8;
            if (lVar8 != 0) {
              *(long **)(lVar8 + 0x18) = plVar5 + 4;
            }
            plVar5[3] = lVar7 + 0x30;
            *(long **)(lVar7 + 0x30) = plVar5;
          }
          if (uVar1 == uVar11) {
            FUN_007ec740(param_1,lVar9);
            plVar5 = local_70;
            goto LAB_007ed670;
          }
          uVar10 = uVar13;
        } while (local_70[(ulong)uVar1 * 3] == lVar9);
        FUN_007ec740(param_1,lVar9);
        plVar5 = local_70;
      } while( true );
    }
  }
LAB_007ed670:
  if (plVar5 != local_60) {
    free(plVar5);
  }
  return;
}

