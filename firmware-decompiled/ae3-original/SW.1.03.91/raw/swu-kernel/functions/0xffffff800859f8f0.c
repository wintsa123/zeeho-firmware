// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859f8f0
// address: 0xffffff800859f8f0
// body: available
// range: 0xffffff800859f8f0-0xffffff800859fa7b inclusive
// range: 0xffffff800859fa80-0xffffff800859fb83 inclusive
// range: 0xffffff800859fb88-0xffffff800859fc23 inclusive
// range: 0xffffff800859fc28-0xffffff800859fc2b inclusive
// range: 0xffffff800859fc30-0xffffff800859fc4b inclusive
// range: 0xffffff800859fc50-0xffffff800859fc6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_ffffff800859f8f0
          (long param_1,long param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,int param_7)

{
  int *piVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x7c) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8) < 0x20) {
    return 0xffffffa6;
  }
  piVar10 = (int *)FUN_ffffff800850eb20(param_2,param_4,param_5,0x14,0x10,param_6);
  if (piVar10 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar10 + 4) = 1;
  *(char *)((long)piVar10 + 0x11) = (char)*(undefined2 *)(param_1 + 0x14a);
  uVar3 = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((long)piVar10 + 0x13) = 0;
  *(undefined1 *)((long)piVar10 + 0x12) = uVar3;
  piVar10[5] = param_7;
  FUN_ffffff80084fe278(param_1,piVar10 + 6);
  uVar8 = *param_3;
  if ((uVar8 & 1) != 0) {
    lVar13 = *(long *)(param_1 + 0x2a8);
    if ((lVar13 != 0) &&
       (iVar7 = FUN_ffffff8008298b38(param_2,0,*(int *)(lVar13 + 4) + -2,lVar13 + 0xe), iVar7 != 0))
    goto LAB_ffffff800859f9c8;
    uVar8 = *param_3;
  }
  if (((uVar8 >> 1 & 1) != 0) && (lVar13 = *(long *)(param_1 + 0x2b8), lVar13 != 0)) {
    local_8 = (undefined4)*(undefined8 *)(*(long *)(lVar13 + 0x30) + 0x38);
    local_4 = *(undefined4 *)(*(long *)(lVar13 + 0x68) + 0x10);
    iVar7 = FUN_ffffff8008298b38(param_2,1,8,&local_8);
    if (iVar7 != 0) goto LAB_ffffff800859f9c8;
    uVar8 = *param_3;
  }
  if ((uVar8 >> 2 & 1) != 0) {
    lVar13 = FUN_ffffff800859a388(param_1);
    if (lVar13 != 0) {
      FUN_ffffff8008683b40(lVar13 + 0x330);
      uVar9 = FUN_ffffff80084c3c38(lVar13);
      FUN_ffffff8008683fb8(lVar13 + 0x330);
      piVar1 = (int *)(lVar13 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        FUN_ffffff80084c7930(lVar13);
      }
      local_8 = uVar9;
      iVar7 = FUN_ffffff8008298b38(param_2,2,4);
      if (iVar7 != 0) goto LAB_ffffff800859f9c8;
    }
    uVar8 = *param_3;
  }
  if (((uVar8 >> 3 & 1) != 0) && (*(char *)(param_1 + 0x12) == '\n')) {
    FUN_ffffff8008683b40();
    lVar13 = FUN_ffffff8008298ac0(param_2,3,*(int *)(param_1 + 0xb8) << 2);
    if (lVar13 == 0) {
      FUN_ffffff8008683fb8(param_1 + 0xbc);
      goto LAB_ffffff800859f9c8;
    }
    iVar7 = 0;
    for (plVar14 = *(long **)(param_1 + 0xa8); (long *)(param_1 + 0xa8) != plVar14;
        plVar14 = (long *)*plVar14) {
      lVar15 = plVar14[3];
      lVar2 = lVar15 + 0x330;
      FUN_ffffff8008683b40(lVar2);
      lVar12 = *(long *)(lVar15 + 0x310);
      lVar15 = (long)iVar7;
      iVar7 = iVar7 + 1;
      if (lVar12 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_ffffff80084c3c38(lVar12);
      }
      *(undefined4 *)(lVar13 + lVar15 * 4 + 4) = uVar9;
      FUN_ffffff8008683fb8(lVar2);
    }
    FUN_ffffff8008683fb8(param_1 + 0xbc);
    uVar8 = *param_3;
  }
  if ((uVar8 >> 4 & 1) != 0) {
    if (*(char *)(param_1 + 0x12) == '\n') {
      local_8 = *(undefined4 *)(param_1 + 0xb8);
      local_4 = *(undefined4 *)(param_1 + 0x1b8);
    }
    else {
      local_8 = FUN_ffffff800859a540(param_1);
      local_4 = FUN_ffffff800859a600(param_1);
    }
    iVar7 = FUN_ffffff8008298b38(param_2,4,8,&local_8);
    if (iVar7 != 0) goto LAB_ffffff800859f9c8;
    uVar8 = *param_3;
  }
  if (((uVar8 >> 5 & 1) == 0) || (iVar7 = FUN_ffffff80084fd968(param_1,param_2,5), iVar7 == 0)) {
    local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(param_1 + 0x222));
    uVar11 = FUN_ffffff8008298b38(param_2,6,1);
    if ((int)uVar11 == 0) {
      *piVar10 = ((int)*(undefined8 *)(param_2 + 0xc0) + *(int *)(param_2 + 0xb8)) - (int)piVar10;
      return uVar11;
    }
  }
LAB_ffffff800859f9c8:
  if (piVar10 < *(int **)(param_2 + 200)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800859fc2c);
    (*pcVar6)();
  }
  FUN_ffffff80084cc680(param_2,(int)piVar10 - (int)*(int **)(param_2 + 200));
  return 0xffffffa6;
}

