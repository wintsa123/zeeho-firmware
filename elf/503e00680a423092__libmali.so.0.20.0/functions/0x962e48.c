// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00962e48
// address: 0x962e48
// body: available
// range: 0x962e48-0x96316b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00962e48(long *param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE_00;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar11 = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0x1a) = 0;
  *(undefined1 *)((long)param_1 + 0x1d) = 0;
  lVar12 = *param_2;
  lVar13 = param_2[0x33];
  lVar14 = param_2[0x34];
  iVar5 = FUN_009508bc(param_1[1]);
  *(bool *)((long)param_1 + 0x1d) = iVar5 != 0;
  lVar7 = FUN_0095077c(param_1[1]);
  iVar5 = *(int *)(lVar7 + 0x2f4);
  if ((*(ushort *)(lVar12 + 0x12) >> 3 & 1) == 0) {
LAB_00962eac:
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    if ((iVar5 != 0xff) && (lVar13 != lVar14)) goto LAB_00962ec0;
LAB_00962f38:
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    lVar11 = *(long *)(param_2[4] + 0x40);
    uVar1 = *(uint *)(lVar11 + 0x15c);
    if ((uVar1 & 0xfffffffd) == 1) {
LAB_00962f78:
      if (*(char *)((long)param_1 + 0x1d) != '\0') goto LAB_00962f80;
    }
    else {
      bVar3 = false;
joined_r0x00962f60:
      if (((uVar1 == 4) && (*(int *)(lVar11 + 0x160) != 6)) && (*(int *)(lVar11 + 0x160) != 0)) {
        if (bVar3) goto LAB_00962f80;
        goto LAB_00962f78;
      }
    }
    *(undefined1 *)(param_1 + 3) = 0;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x38);
    lVar11 = param_2[0x29];
    if (UNRECOVERED_JUMPTABLE_00 != FUN_00962c74) {
LAB_009630ec:
                    /* WARNING: Could not recover jumptable at 0x00963110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,lVar11,&UNK_00962c48);
      return;
    }
  }
  else {
    FUN_00ec7548(lVar12);
    lVar11 = FUN_00f0cba0();
    if (*(char *)(lVar11 + 0x10) != '\0') {
      lVar11 = 0;
    }
    if (((*(ushort *)(lVar12 + 0x12) >> 3 & 1) == 0) || (iVar6 = FUN_00d89610(lVar11), iVar6 != 0))
    goto LAB_00962eac;
    cVar4 = FUN_00e78644(lVar12 + 0x70,0x39);
    if ((cVar4 == '\0') &&
       ((cVar4 = FUN_00e78644(lVar12 + 0x70,0x1e), cVar4 != '\0' &&
        ((*(ushort *)(lVar12 + 0x12) >> 3 & 1) == 0)))) goto LAB_00962eac;
    *(undefined1 *)((long)param_1 + 0x1b) = 1;
LAB_00962ec0:
    if (lVar11 == 0) goto LAB_00962f38;
    *(undefined1 *)((long)param_1 + 0x1a) = 1;
    if (*(int *)(lVar7 + 0x2f8) == 0xff) {
      *(undefined1 *)((long)param_1 + 0x1c) = 0;
    }
    else {
      *(undefined1 *)((long)param_1 + 0x1c) = 1;
    }
    lVar11 = *(long *)(param_2[4] + 0x40);
    uVar1 = *(uint *)(lVar11 + 0x15c);
    if ((uVar1 & 0xfffffffd) != 1) {
      bVar3 = true;
      goto joined_r0x00962f60;
    }
LAB_00962f80:
    *(undefined1 *)(param_1 + 3) = 1;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x38);
    lVar11 = param_2[0x29];
    if (UNRECOVERED_JUMPTABLE_00 != FUN_00962c74) goto LAB_009630ec;
    if (*(char *)((long)param_1 + 0x19) == '\0') {
      lVar7 = param_1[1];
      if (*(char *)(lVar7 + 0x180) != '\0') {
        (**(code **)(**(long **)(lVar7 + 0x88) + 0x2c8))(*(long **)(lVar7 + 0x88),0);
        lVar7 = param_1[1];
      }
      *(undefined1 *)((long)param_1 + 0x19) = 1;
    }
    else {
      lVar7 = param_1[1];
    }
    FUN_00f99088(*(undefined8 *)(lVar7 + 0x88),0,0);
    if (*(char *)((long)param_1 + 0x1a) != '\0') {
      FUN_00ec7548(**(undefined8 **)(lVar11 + 0x38));
      lVar11 = FUN_00f0cba0();
      if (*(char *)(lVar11 + 0x10) != '\0') {
        lVar11 = 0;
      }
      if (*(char *)((long)param_1 + 0x1b) != '\0') {
        FUN_00a75cf4(param_1[2],lVar11);
      }
      plVar8 = (long *)FUN_0095077c(param_1[1]);
      uVar2 = *(undefined4 *)((long)plVar8 + 0x2f4);
      uVar9 = (**(code **)(*plVar8 + 0x58))
                        (plVar8,lVar11,*(undefined8 *)(param_1[1] + 0x70),param_1[2]);
      (**(code **)(**(long **)(param_1[1] + 0x88) + 0x2f0))
                (*(long **)(param_1[1] + 0x88),uVar9,uVar2);
      if (*(char *)((long)param_1 + 0x1c) != '\0') {
        plVar10 = *(long **)(param_1[1] + 0x88);
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar10 + 0x2f8);
        uVar9 = FUN_00950e04(param_1[1]);
                    /* WARNING: Could not recover jumptable at 0x0096307c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(plVar10,uVar9,(int)plVar8[0x5f]);
        return;
      }
    }
  }
  return;
}

