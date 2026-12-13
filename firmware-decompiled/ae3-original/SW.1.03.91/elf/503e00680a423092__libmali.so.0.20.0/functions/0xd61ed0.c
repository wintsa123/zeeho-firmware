// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00d61ed0
// address: 0xd61ed0
// body: available
// range: 0xd61ed0-0xd62127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d61ed0(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x10f < lVar4) {
    puVar3 = param_2;
    if (param_3 != 0) {
LAB_00d61f00:
      uVar6 = param_1[2];
      param_3 = param_3 + -1;
      uVar9 = param_1[3];
      lVar4 = ((long)puVar3 - (long)param_1 >> 4) - ((long)puVar3 - (long)param_1 >> 0x3f) >> 1;
      puVar8 = param_1 + lVar4 * 2;
      uVar5 = param_1[lVar4 * 2];
      uVar7 = puVar8[1];
      if ((uVar6 < uVar5) || ((uVar6 == uVar5 && ((long)uVar9 < (long)uVar7)))) {
        uVar10 = puVar3[-2];
        if ((uVar10 <= uVar5) && ((uVar5 != uVar10 || ((long)puVar3[-1] <= (long)uVar7)))) {
          if (uVar6 < uVar10) goto LAB_00d61ff4;
          if ((uVar6 == uVar10) && ((long)uVar9 < (long)puVar3[-1])) {
            uVar5 = puVar3[-1];
            uVar7 = *param_1;
            uVar6 = param_1[1];
            *param_1 = puVar3[-2];
            param_1[1] = uVar5;
            puVar3[-2] = uVar7;
            puVar3[-1] = uVar6;
            goto LAB_00d61f74;
          }
          goto LAB_00d61fc4;
        }
      }
      else {
        uVar10 = puVar3[-2];
        if ((uVar6 < uVar10) || ((uVar6 == uVar10 && ((long)uVar9 < (long)puVar3[-1])))) {
LAB_00d61fc4:
          uVar5 = param_1[2];
          uVar6 = param_1[3];
          param_1[2] = *param_1;
          param_1[3] = param_1[1];
          *param_1 = uVar5;
          param_1[1] = uVar6;
          goto LAB_00d61f74;
        }
        if ((uVar5 < uVar10) || ((uVar5 == uVar10 && ((long)uVar7 < (long)puVar3[-1])))) {
LAB_00d61ff4:
          uVar5 = puVar3[-1];
          uVar7 = *param_1;
          uVar6 = param_1[1];
          *param_1 = puVar3[-2];
          param_1[1] = uVar5;
          puVar3[-2] = uVar7;
          puVar3[-1] = uVar6;
          goto LAB_00d61f74;
        }
      }
      uVar5 = puVar8[1];
      uVar7 = *param_1;
      uVar6 = param_1[1];
      *param_1 = *puVar8;
      param_1[1] = uVar5;
      param_1[lVar4 * 2] = uVar7;
      puVar8[1] = uVar6;
LAB_00d61f74:
      puVar8 = puVar3;
      param_2 = param_1;
      do {
        uVar5 = *param_1;
        do {
          do {
            puVar2 = param_2;
            param_2 = puVar2 + 2;
            uVar6 = *param_2;
            uVar7 = puVar2[3];
          } while (uVar6 < uVar5);
          if (uVar6 != uVar5) break;
        } while ((long)uVar7 < (long)param_1[1]);
        do {
          do {
            puVar1 = puVar8;
            puVar8 = puVar1 + -2;
          } while (uVar5 < *puVar8);
        } while ((*puVar8 == uVar5) && ((long)param_1[1] < (long)puVar1[-1]));
        if (puVar8 <= param_2) goto LAB_00d62088;
        uVar5 = puVar1[-1];
        *param_2 = *puVar8;
        puVar2[3] = uVar5;
        *puVar8 = uVar6;
        puVar1[-1] = uVar7;
      } while( true );
    }
LAB_00d620b8:
    lVar11 = (lVar4 >> 4) + -2 >> 1;
    puVar3 = param_1 + lVar11 * 2;
    while( true ) {
      FUN_00d618b4(param_1,lVar11,lVar4 >> 4,*puVar3,puVar3[1]);
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      puVar3 = puVar3 + -2;
    }
    do {
      puVar3 = param_2 + -2;
      uVar5 = *puVar3;
      uVar6 = param_2[-1];
      uVar7 = param_1[1];
      *puVar3 = *param_1;
      param_2[-1] = uVar7;
      FUN_00d618b4(param_1,0,(long)puVar3 - (long)param_1 >> 4,uVar5,uVar6);
      param_2 = puVar3;
    } while (0x1f < (long)puVar3 - (long)param_1);
  }
  return;
LAB_00d62088:
  FUN_00d61ed0(param_2,puVar3,param_3);
  lVar4 = (long)param_2 - (long)param_1;
  if (lVar4 < 0x110) {
    return;
  }
  if (param_3 == 0) goto LAB_00d620b8;
  puVar3 = param_2;
  goto LAB_00d61f00;
}

