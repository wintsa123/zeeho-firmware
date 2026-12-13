// 功能：功能未能确认；检查函数指针 DAT_ffffff80089d0130 是否为空。
// rea decompile_all
// name: FUN_ffffff80080bcc10
// address: 0xffffff80080bcc10
// body: available
// range: 0xffffff80080bcc10-0xffffff80080bcdbb inclusive
// range: 0xffffff80080bcdc0-0xffffff80080bce23 inclusive
// range: 0xffffff80080bce28-0xffffff80080bcf1b inclusive
// range: 0xffffff80080bcf20-0xffffff80080bcf2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080bcc10(undefined8 *param_1,undefined8 param_2,long param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff8008278ea8(param_2);
  iVar5 = FUN_ffffff800828abe0(uVar6,0,&local_4);
  if ((iVar5 != 0) || (local_4 < 0)) {
    return -0x16;
  }
  lVar7 = FUN_ffffff80080bbe58(*param_1,0);
  if (lVar7 == 0) {
    return -0x13;
  }
  lVar9 = sp_el0;
  FUN_ffffff8008071ee0(&DAT_ffffff8008aae328);
  FUN_ffffff8008086b80();
  if ((local_4 == 0) || (lVar9 = FUN_ffffff8008040bb8(), lVar9 != 0)) {
    if (param_4 != '\0') {
      lVar9 = *(long *)(lVar9 + 0x440);
    }
    if (((*(byte *)(lVar9 + 0x3c8) >> 2 & 1) != 0) || ((*(uint *)(lVar9 + 0x2c) >> 0x1a & 1) != 0))
    {
      iVar5 = -0x16;
      goto LAB_ffffff80080bce2c;
    }
    piVar1 = (int *)(lVar9 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008086d88();
    lVar10 = sp_el0;
    lVar10 = *(long *)(lVar10 + 0x5c0);
    piVar8 = (int *)FUN_ffffff8008045f08(lVar9);
    iVar5 = *(int *)(lVar10 + 0x14);
    if (((iVar5 == 0 || iVar5 == 1000) || (iVar5 == piVar8[1])) || (iVar5 == piVar8[3])) {
LAB_ffffff80080bcd20:
      if (*(undefined1 **)(lVar7 + 0xf8) == &DAT_ffffff8008aacc90) {
        uVar6 = *(undefined8 *)(*(long *)(param_1[1] + 0x18) + 0x68);
        FUN_ffffff8008683ba8(0xffffff8008aadeb8);
        lVar10 = FUN_ffffff80080ba000(*(undefined8 *)(lVar9 + 0x6e8),&DAT_ffffff8008aacc90);
        FUN_ffffff8008684060(0xffffff8008aadeb8);
        for (; ((*(long *)(lVar10 + 0xf8) != *(long *)(lVar7 + 0xf8) ||
                (*(int *)(lVar7 + 0xc4) < *(int *)(lVar10 + 0xc4))) ||
               (*(int *)(lVar7 + (long)*(int *)(lVar10 + 0xc4) * 4 + 400) != *(int *)(lVar10 + 0xc0)
               )); lVar10 = *(long *)(lVar10 + 0x48)) {
        }
        lVar10 = FUN_ffffff80081d5a60(uVar6,*(undefined8 *)(lVar10 + 0xd8));
        if (lVar10 == 0) {
          iVar5 = -0xc;
        }
        else {
          iVar5 = FUN_ffffff8008168250(lVar10,2);
          FUN_ffffff8008179be0(lVar10);
        }
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = -0xd;
      cVar4 = FUN_ffffff800802b3e0(*(undefined8 *)(piVar8 + 0x16),0x17);
      if (cVar4 != '\0') goto LAB_ffffff80080bcd20;
    }
    Hint_Prefetch(piVar8,2,0,1);
    do {
      iVar2 = *piVar8;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff8008045a48(piVar8);
      if (iVar5 == 0) goto LAB_ffffff80080bcdd4;
LAB_ffffff80080bcd58:
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1 + -1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
    }
    else {
      if (iVar5 != 0) goto LAB_ffffff80080bcd58;
LAB_ffffff80080bcdd4:
      iVar5 = FUN_ffffff80080bc930(lVar7,lVar9,param_4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1 + -1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
    }
    if (iVar2 == 0) {
      FUN_ffffff800801d080(lVar9);
    }
    FUN_ffffff8008071ce0(&DAT_ffffff8008aae328);
    if (DAT_ffffff80089d0130 != (code *)0x0) goto LAB_ffffff80080bcd8c;
  }
  else {
    iVar5 = -3;
LAB_ffffff80080bce2c:
    FUN_ffffff8008086d88();
    FUN_ffffff8008071ce0(&DAT_ffffff8008aae328);
    if (DAT_ffffff80089d0130 == (code *)0x0) {
      FUN_ffffff80080b8f48(*param_1);
      goto LAB_ffffff80080bce50;
    }
LAB_ffffff80080bcd8c:
    (*DAT_ffffff80089d0130)();
  }
  FUN_ffffff80080b8f48(*param_1);
  if (iVar5 == 0) {
    return param_3;
  }
LAB_ffffff80080bce50:
  return (long)iVar5;
}

