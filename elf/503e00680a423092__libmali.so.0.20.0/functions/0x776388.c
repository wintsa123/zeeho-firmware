// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00776388
// address: 0x776388
// body: available
// range: 0x776388-0x776637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00776388(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x10f < lVar5) {
    if (param_3 != 0) {
      lVar5 = lVar5 >> 5;
      uVar6 = param_1[2];
      uVar7 = param_1[lVar5 * 2];
      bVar3 = uVar7 <= uVar6;
      bVar4 = uVar6 == uVar7;
      puVar12 = param_2;
joined_r0x007763cc:
      param_3 = param_3 + -1;
      if ((!bVar3) || ((!bVar3 || bVar4 && (param_1[3] < param_1[lVar5 * 2 + 1])))) {
        uVar8 = puVar12[-2];
        if ((uVar8 <= uVar7) && ((uVar8 < uVar7 || (puVar12[-1] <= param_1[lVar5 * 2 + 1])))) {
          if ((uVar8 <= uVar6) && ((uVar8 < uVar6 || (puVar12[-1] <= param_1[3])))) {
            uVar8 = *param_1;
            uVar7 = param_1[1];
            *param_1 = uVar6;
            param_1[2] = uVar8;
            param_1[1] = param_1[3];
            param_1[3] = uVar7;
            goto LAB_0077640c;
          }
LAB_00776520:
          uVar6 = *param_1;
          *param_1 = uVar8;
          puVar12[-2] = uVar6;
          uVar6 = param_1[1];
          param_1[1] = puVar12[-1];
          puVar12[-1] = uVar6;
          uVar6 = *param_1;
          goto LAB_0077640c;
        }
LAB_00776590:
        uVar6 = *param_1;
        *param_1 = uVar7;
        param_1[lVar5 * 2] = uVar6;
        uVar6 = param_1[1];
        param_1[1] = param_1[lVar5 * 2 + 1];
        param_1[lVar5 * 2 + 1] = uVar6;
        uVar6 = *param_1;
      }
      else {
        uVar8 = puVar12[-2];
        if (uVar6 < uVar8) {
          uVar10 = param_1[3];
        }
        else if ((uVar8 < uVar6) || (uVar10 = param_1[3], puVar12[-1] <= uVar10)) {
          if ((uVar7 < uVar8) || ((uVar7 <= uVar8 && (param_1[lVar5 * 2 + 1] < puVar12[-1]))))
          goto LAB_00776520;
          goto LAB_00776590;
        }
        uVar8 = *param_1;
        uVar7 = param_1[1];
        *param_1 = uVar6;
        param_1[2] = uVar8;
        param_1[1] = uVar10;
        param_1[3] = uVar7;
      }
LAB_0077640c:
      puVar9 = puVar12;
      puVar2 = param_1;
      do {
        do {
          param_2 = puVar2 + 2;
          uVar7 = *param_2;
          bVar3 = uVar7 <= uVar6;
          puVar2 = param_2;
        } while (uVar7 < uVar6);
        do {
          if (bVar3) {
            puVar2 = param_2;
            if (param_2[1] < param_1[1]) break;
          }
          do {
            do {
              puVar1 = puVar9;
              puVar9 = puVar1 + -2;
              uVar8 = *puVar9;
            } while (uVar6 < uVar8);
          } while ((uVar6 <= uVar8) && (param_1[1] < puVar1[-1]));
          if (puVar9 <= param_2) {
            FUN_00776388(param_2,puVar12,param_3);
            lVar5 = (long)param_2 - (long)param_1;
            if (lVar5 < 0x110) {
              return;
            }
            if (param_3 == 0) goto LAB_007765b8;
            lVar5 = lVar5 >> 5;
            uVar6 = param_1[2];
            uVar7 = param_1[lVar5 * 2];
            bVar3 = uVar7 <= uVar6;
            bVar4 = uVar6 == uVar7;
            puVar12 = param_2;
            goto joined_r0x007763cc;
          }
          *param_2 = uVar8;
          puVar2 = param_2 + 2;
          *puVar9 = uVar7;
          uVar6 = param_2[1];
          param_2[1] = puVar1[-1];
          puVar1[-1] = uVar6;
          uVar6 = *param_1;
          uVar7 = *puVar2;
          bVar3 = uVar7 <= uVar6;
          param_2 = puVar2;
        } while (!bVar3 || uVar6 == uVar7);
      } while( true );
    }
LAB_007765b8:
    lVar11 = (lVar5 >> 4) + -2 >> 1;
    puVar12 = param_1 + lVar11 * 2;
    while( true ) {
      FUN_00776224(param_1,lVar11,lVar5 >> 4,*puVar12,puVar12[1],0);
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      puVar12 = puVar12 + -2;
    }
    do {
      puVar12 = param_2 + -2;
      uVar6 = *puVar12;
      uVar7 = param_2[-1];
      *puVar12 = *param_1;
      param_2[-1] = param_1[1];
      FUN_00776224(param_1,0,(long)puVar12 - (long)param_1 >> 4,uVar6,uVar7,0);
      param_2 = puVar12;
    } while (0x1f < (long)puVar12 - (long)param_1);
  }
  return;
}

