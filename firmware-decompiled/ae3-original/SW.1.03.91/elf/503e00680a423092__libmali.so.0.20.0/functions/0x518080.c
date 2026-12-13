// 功能：功能未能确认；函数体调用了 FUN_003e3720、FUN_003f94a0。
// rea decompile_all
// name: FUN_00518080
// address: 0x518080
// body: available
// range: 0x518080-0x5183bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5181c0 to 0x4c13c0 thunk_FUN_004d3300 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x518294 to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00518080(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  
  piVar9 = *(int **)(param_3 + 8);
  piVar10 = *(int **)(param_3 + 0x38);
  uVar2 = FUN_003e3720(piVar9);
  lVar8 = *param_4;
  uVar7 = 3;
  if (**(int **)(param_3 + 8) != 1) {
    uVar7 = 2;
  }
  if (*(int *)(param_3 + 0x30) != 0x4a) goto LAB_005180e4;
  cVar1 = FUN_003f94a0(*piVar10);
  if (cVar1 == '\0') {
    cVar1 = FUN_003f9500(*piVar10);
    if (cVar1 != '\0') {
      return *param_4;
    }
    iVar5 = *piVar10;
    if (iVar5 != 0x60) {
LAB_0051812c:
      if (*piVar9 != 1) {
        if (*piVar9 == 2) {
          if (iVar5 == 2) {
            uVar6 = 0x38;
            uVar3 = thunk_FUN_003f8808(piVar10);
            uVar4 = thunk_FUN_003f8808(piVar9);
            if (uVar3 <= uVar4) {
              uVar3 = thunk_FUN_003f8808(piVar10);
              uVar4 = thunk_FUN_003f8808(piVar9);
              if (uVar4 <= uVar3) goto LAB_005180e4;
              uVar6 = 0x3c;
              if (piVar10[7] != 0) {
                uVar6 = 0x3f;
              }
            }
          }
          else if (iVar5 == 3) {
            uVar6 = 0x2f;
          }
          else {
            uVar6 = 0x32;
            if (piVar9[7] != 0) {
              uVar6 = 0x33;
            }
          }
        }
        else if (iVar5 == 2) {
          uVar6 = 0x37;
        }
        else if (iVar5 == 1) {
          uVar6 = 0x31;
        }
        else {
          uVar6 = 0x30;
          uVar3 = thunk_FUN_003f8808(piVar10);
          uVar4 = thunk_FUN_003f8808(piVar9);
          if (uVar3 <= uVar4) {
            uVar6 = 0x2d;
            uVar3 = thunk_FUN_003f8808(piVar10);
            uVar4 = thunk_FUN_003f8808(piVar9);
            if (uVar4 <= uVar3) goto LAB_005180e4;
          }
        }
LAB_00518170:
        iVar5 = FUN_0050b560(uVar2,*(undefined4 *)(lVar8 + 0x44));
        if (iVar5 != 0) {
          return lVar8;
        }
        cVar1 = FUN_004cb680(uVar6);
        if (cVar1 == '\0') {
          lVar8 = FUN_004c0be0(param_1,param_2,uVar6,uVar2,lVar8);
          return lVar8;
        }
        lVar8 = thunk_FUN_004d3300(param_1,param_2,uVar6,uVar2,uVar7,lVar8);
        return lVar8;
      }
      if (iVar5 != 1) {
        uVar6 = 0x2e;
        if ((iVar5 == 2) && (uVar6 = 0x3d, piVar10[7] != 0)) {
          uVar6 = 0x3e;
        }
        goto LAB_00518170;
      }
      uVar6 = 0x34;
      uVar3 = thunk_FUN_003f8808(piVar10);
      uVar4 = thunk_FUN_003f8808(piVar9);
      if (uVar4 < uVar3) goto LAB_00518170;
      uVar6 = 0x2c;
      uVar3 = thunk_FUN_003f8808(piVar10);
      uVar4 = thunk_FUN_003f8808(piVar9);
      if (uVar3 < uVar4) goto LAB_00518170;
      goto LAB_005180e4;
    }
    piVar10 = (int *)FUN_003f6f80(*(undefined8 *)(param_1 + 0x58),2,(char)piVar9[5],piVar10[6],
                                  piVar9[7]);
    if ((piVar10 != (int *)0x0) &&
       (piVar9 = (int *)FUN_003f6f80(*(undefined8 *)(param_1 + 0x58),2,(char)piVar9[5],piVar10[6],
                                     piVar9[7]), piVar9 != (int *)0x0)) goto LAB_005181e4;
  }
  else {
    piVar10 = (int *)FUN_003f6f80(*(undefined8 *)(param_1 + 0x58),*piVar9,(char)piVar9[5],piVar10[6]
                                  ,piVar9[7]);
    if (piVar10 != (int *)0x0) {
LAB_005181e4:
      uVar6 = FUN_003e3720(piVar10);
      lVar8 = FUN_004c0be0(param_1,param_2,0x2b,uVar6,lVar8);
      if (lVar8 != 0) {
        iVar5 = *piVar10;
        goto LAB_0051812c;
      }
    }
  }
  lVar8 = 0;
LAB_005180e4:
  return lVar8;
}

