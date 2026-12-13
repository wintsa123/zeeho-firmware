// 功能：功能未能确认；根据 *(int *)(param_1 + 0x38) 分派处理分支。
// rea decompile_all
// name: FUN_002d4840
// address: 0x2d4840
// body: available
// range: 0x2d4840-0x2d4b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d4a18 to 0x348100 FUN_00348100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d4840(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  bVar1 = *(byte *)(param_1 + 0x5a0);
  lVar13 = *(long *)(param_1 + 0x20);
  uVar6 = (uint)*(ushort *)(param_1 + 0x5a2);
  uVar9 = (uint)*(byte *)(param_1 + 0x5a1);
  uVar2 = uVar6 * bVar1 * uVar9;
  if ((*(uint *)(lVar13 + 0x68) >> 0x11 & 1) != 0) {
    if ((*(uint *)(lVar13 + 0x68) >> 7 & 1) == 0) {
      if (uVar2 == 0) {
        lVar12 = lVar13;
      }
      else {
        lVar12 = 0;
        uVar8 = 0;
        while( true ) {
          if ((((uVar8 < uVar6 * bVar1 * uVar9) &&
               (plVar7 = *(long **)(*(long *)(param_1 + 0x5b0) + lVar12), plVar7 != (long *)0x0)) &&
              (*plVar7 != 0)) && (cVar4 = FUN_003938e0(), cVar4 != '\0')) {
            FUN_002d4580(param_1,uVar8);
            lVar12 = *(long *)(param_1 + 0x20);
            goto LAB_002d4b10;
          }
          uVar8 = uVar8 + 1;
          lVar12 = lVar12 + 8;
          if (uVar2 == uVar8) break;
          uVar6 = (uint)*(ushort *)(param_1 + 0x5a2);
          bVar1 = *(byte *)(param_1 + 0x5a0);
          uVar9 = (uint)*(byte *)(param_1 + 0x5a1);
        }
        lVar12 = *(long *)(param_1 + 0x20);
      }
LAB_002d4b10:
      *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x7368) = *(undefined4 *)(lVar12 + 0x48);
    }
    else {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffdff7f;
      *(uint *)(lVar13 + 0x68) = *(uint *)(lVar13 + 0x68) & 0xfffdff7f;
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffff7ff;
      uVar9 = *(uint *)(lVar13 + 0x68) & 0xfffff7ff;
      if (*(uint *)(lVar13 + 0x68) != uVar9) {
        *(uint *)(lVar13 + 0x68) = uVar9;
        lVar12 = *(long *)(param_1 + 0x20);
        if ((*(long *)(param_1 + 0x40) != 0) &&
           (cVar4 = FUN_003913e0(*(long *)(param_1 + 0x40),*(uint *)(lVar12 + 0x68) >> 0xb & 1,
                                 lVar12 + 0xac), cVar4 != '\0')) {
          FUN_002d2b60(param_1,1);
        }
        *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(lVar12 + 0xc4);
        *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(lVar12 + 200);
      }
    }
  }
  lVar12 = 0;
  uVar9 = 0;
  if (uVar2 != 0) {
    do {
      if (((uVar9 < (uint)*(ushort *)(lVar13 + 0x76) * (uint)*(byte *)(lVar13 + 0x74) *
                    (uint)*(byte *)(lVar13 + 0x75)) &&
          (lVar14 = *(long *)(*(long *)(lVar13 + 0x78) + lVar12), lVar14 != 0)) &&
         ((FUN_002bd340(lVar14,0),
          uVar9 < (uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                  (uint)*(byte *)(param_1 + 0x5a1) &&
          (lVar15 = *(long *)(*(long *)(param_1 + 0x5b0) + lVar12), lVar15 != 0)))) {
        cVar4 = FUN_002bda20(lVar15,lVar14);
        if (cVar4 != '\0') {
          FUN_0027e0a0(lVar15 + 0x40);
        }
        uVar6 = *(uint *)(param_1 + 0x5a4);
        bVar1 = *(byte *)(param_1 + 0x5a0);
        if ((uVar6 < bVar1) &&
           (puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x5b0) + lVar12),
           puVar11 != (undefined8 *)0x0)) {
          if (*(int *)(param_1 + 0x38) - 1U < 7) {
            uVar8 = (uint)bVar1;
            switch(*(int *)(param_1 + 0x38)) {
            case 1:
              iVar5 = 0;
              uVar8 = uVar9 / 6;
              uVar10 = uVar9 % 6;
              break;
            default:
              goto switchD_002d4a28_caseD_2;
            case 4:
            case 6:
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar9 / uVar8;
              }
              uVar10 = 0;
              iVar5 = uVar3 * uVar8;
              uVar8 = uVar9 - iVar5;
              break;
            case 7:
              uVar3 = ((uint)bVar1 * 4 - uVar8) * 2;
              uVar10 = 0;
              if (uVar3 != 0) {
                uVar10 = uVar9 / uVar3;
              }
              iVar5 = uVar10 * uVar8;
              uVar8 = uVar9 / 6 - iVar5;
              uVar10 = uVar9 + iVar5 * -6 + uVar8 * -6;
            }
          }
          else {
switchD_002d4a28_caseD_2:
            iVar5 = 0;
            uVar10 = 0;
            uVar8 = uVar9;
          }
          if (uVar6 <= uVar8) {
            FUN_00390ec0(*(undefined8 *)(param_1 + 0x40),
                         uVar10 + ((uVar8 + iVar5) - uVar6) * (uint)*(byte *)(param_1 + 0x5a1),
                         *puVar11);
          }
        }
      }
      uVar9 = uVar9 + 1;
      lVar12 = lVar12 + 8;
    } while (uVar9 != uVar2);
  }
  FUN_002d2b60(param_1,1);
  FUN_00348100(param_1 + 0x60);
  return;
}

