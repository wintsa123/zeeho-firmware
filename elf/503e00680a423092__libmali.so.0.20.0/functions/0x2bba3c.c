// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002bba3c
// address: 0x2bba3c
// body: available
// range: 0x2bba3c-0x2bba3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bba3c(long param_1,int param_2,int param_3,long param_4,undefined8 param_5,long param_6,
                undefined8 param_7,long *param_8)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar10 = (undefined8 *)FUN_003940c0(*(undefined8 *)(param_1 + 0x18),param_6);
  if (puVar10 == (undefined8 *)0x0) {
    return 2;
  }
  iVar8 = *(int *)(param_4 + 0x58);
  iVar9 = *(int *)(param_4 + 0x5c);
  iVar7 = *(int *)(param_6 + 0x58);
  iVar2 = *(int *)(param_6 + 0x5c);
  uVar13 = *(undefined8 *)(param_1 + 0x50);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
  if (((param_2 == 0 && param_3 == 0) && (iVar8 == iVar7)) && (iVar9 == iVar2)) {
    iVar7 = FUN_002bb940(uVar13,puVar10,1,param_7,0,0);
    if (iVar7 == 0) {
      uVar12 = *(undefined8 *)(param_4 + 0x50);
      bVar5 = FUN_002fa080(uVar12);
      bVar6 = FUN_002fa0a0(uVar12);
      if (bVar5 < (bVar6 ^ 1)) {
        iVar7 = FUN_00336580(uVar13,2,0,0,param_4,param_5);
      }
      else {
        if ((bVar5 != 0) && (iVar7 = FUN_00336580(uVar13,1,0,0,param_4,param_5), iVar7 != 0))
        goto LAB_002bbb70;
        if (bVar6 == 0) goto LAB_002bbb58;
        iVar7 = FUN_00336580(uVar13,0,0,0,param_4,param_5);
      }
      goto joined_r0x002bbe00;
    }
  }
  else {
    iVar7 = FUN_002bb940(uVar13,puVar10,0,param_7,0,0);
    if (iVar7 == 0) {
      uVar12 = *(undefined8 *)(param_4 + 0x50);
      iStack_8 = param_2 + iVar8;
      iStack_4 = param_3 + iVar9;
      uStack_20 = 0;
      uStack_1c = 0;
      iStack_18 = iVar8;
      iStack_14 = iVar9;
      iStack_10 = param_2;
      iStack_c = param_3;
      bVar5 = FUN_002fa080(uVar12);
      bVar6 = FUN_002fa0a0(uVar12);
      if (bVar5 < (bVar6 ^ 1)) {
        iVar7 = FUN_0032f6a0(uVar13,param_4,2,param_5,&iStack_10,&uStack_20);
joined_r0x002bbe00:
        if (iVar7 != 0) goto LAB_002bbb70;
      }
      else {
        if ((bVar5 != 0) &&
           (iVar7 = FUN_0032f6a0(uVar13,param_4,1,param_5,&iStack_10,&uStack_20), iVar7 != 0))
        goto joined_r0x002bbe00;
        if (bVar6 != 0) {
          iVar7 = FUN_0032f6a0(uVar13,param_4,0,param_5,&iStack_10,&uStack_20);
          goto joined_r0x002bbe00;
        }
      }
LAB_002bbb58:
      iVar7 = FUN_0032fa00(uVar13,param_8,1);
    }
  }
LAB_002bbb70:
  iVar8 = FUN_00337100(uVar13,2,0,0,0,0,0,0);
  iVar9 = FUN_00337100(uVar13,1,0,0,0,0,0,0);
  if (iVar9 != 0) {
    iVar8 = iVar9;
  }
  iVar9 = FUN_00337100(uVar13,0,0,0,0,0,0,0);
  if (iVar9 == 0) {
    if ((iVar7 != 0) || (iVar7 = iVar8, iVar8 == 0)) goto LAB_002bbc04;
    iVar9 = iVar8;
  }
  else if (iVar7 != 0) goto LAB_002bbc04;
  iVar7 = iVar9;
  if (param_8 != (long *)0x0) {
    FUN_00353ec0(1,param_8);
    lVar11 = *param_8;
    if (lVar11 != 0) {
      piVar1 = (int *)(lVar11 + 0x28);
      do {
        iVar8 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar11 + 0x20))(lVar11 + 0x20);
      }
    }
    *param_8 = 0;
  }
LAB_002bbc04:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
  piVar1 = (int *)(puVar10 + 1);
  do {
    iVar8 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar8 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar8 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar10)(puVar10);
  }
  return iVar7;
}

