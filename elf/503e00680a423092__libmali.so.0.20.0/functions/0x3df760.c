// 功能：功能未能确认；根据 *piVar10 分派处理分支。
// rea decompile_all
// name: FUN_003df760
// address: 0x3df760
// body: available
// range: 0x3df760-0x3dfa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003df760(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long local_8;
  
  piVar10 = *(int **)(param_2 + 8);
  switch(*piVar10) {
  case 10:
  case 0x2d:
    iVar5 = 0;
    for (plVar9 = *(long **)(piVar10 + 8); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      iVar5 = iVar5 + 1;
    }
    lVar6 = FUN_004d5340(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),iVar5,0);
    if (lVar6 != 0) {
      plVar9 = *(long **)(piVar10 + 8);
      if (plVar9 == (long *)0x0) {
        return lVar6;
      }
      iVar5 = 0;
      lVar11 = FUN_003f4e60(*(undefined8 *)(param_1 + 0x18),3,param_2);
      while (lVar11 != 0) {
        *(long **)(lVar11 + 0x38) = plVar9;
        *(long *)(lVar11 + 8) = plVar9[1];
        lVar11 = FUN_003df760(param_1,lVar11);
        if (lVar11 == 0) {
          return 0;
        }
        iVar3 = FUN_004d0e60(lVar6,iVar5,lVar11);
        if (iVar3 == 0) {
          return 0;
        }
        plVar9 = (long *)*plVar9;
        iVar5 = iVar5 + 1;
        if (plVar9 == (long *)0x0) {
          return lVar6;
        }
        lVar11 = FUN_003f4e60(*(undefined8 *)(param_1 + 0x18),3,param_2);
      }
    }
    break;
  case 0xb:
  case 0xc:
    uVar12 = *(undefined8 *)(piVar10 + 2);
    if (*piVar10 == 0xc) {
      iVar5 = piVar10[4];
    }
    else {
      iVar5 = FUN_003f87c0(piVar10);
    }
    lVar6 = FUN_004d52a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),iVar5,0);
    if (lVar6 != 0) {
      if (iVar5 != 0) {
        iVar3 = 0;
        do {
          lVar11 = FUN_003f50c0(*(undefined8 *)(param_1 + 0x18),1);
          if (lVar11 == 0) {
            return 0;
          }
          puVar13 = *(undefined8 **)(lVar11 + 0x38);
          uVar7 = FUN_0041eda0((long)iVar3);
          *puVar13 = uVar7;
          lVar8 = FUN_003f8fe0(*(undefined8 *)(param_1 + 8),2,1,*(undefined8 *)(param_1 + 0x28));
          *(long *)(lVar11 + 8) = lVar8;
          if (lVar8 == 0) {
            return 0;
          }
          lVar11 = FUN_003f5420(*(undefined8 *)(param_1 + 0x18),param_2,lVar11,uVar12);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_003df760(param_1,lVar11);
          if (lVar11 == 0) {
            return 0;
          }
          iVar2 = FUN_004d0e60(lVar6,iVar3,lVar11);
          if (iVar2 == 0) {
            return 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar5);
      }
      return lVar6;
    }
    break;
  default:
    cVar1 = thunk_FUN_003f93a8(piVar10);
    if (((cVar1 == '\0') && (cVar1 = thunk_FUN_003f9428(piVar10), cVar1 == '\0')) ||
       (lVar6 = FUN_003e2ee0(param_2), lVar6 == 0)) {
      lVar6 = FUN_003dec60(param_2,param_1,1,0);
      if (lVar6 != 0) {
        lVar6 = FUN_003de300(param_1,param_2,piVar10,lVar6);
        return lVar6;
      }
    }
    else {
      cVar1 = thunk_FUN_003f93a8(piVar10);
      if (cVar1 == '\0') {
        lVar11 = *(long *)(lVar6 + 0x128);
      }
      else {
        lVar11 = *(long *)(lVar6 + 0x120);
      }
      if (lVar11 == 0) {
        lVar11 = lVar6;
      }
      local_8 = 0;
      lVar6 = FUN_003e37a0(param_1,lVar11);
      if (lVar6 != 0) {
        uVar4 = FUN_003e36c0(*(undefined4 *)(lVar11 + 0xc));
        lVar6 = thunk_FUN_004cc0e0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                   uVar4,lVar6);
        if ((lVar6 != 0) && (iVar5 = FUN_003dd980(param_1,param_2,&local_8,uVar4), iVar5 != 0)) {
          if (local_8 == 0) {
            return lVar6;
          }
          lVar6 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                               *(undefined4 *)(lVar6 + 0x44),lVar6);
          return lVar6;
        }
      }
    }
  }
  return 0;
}

