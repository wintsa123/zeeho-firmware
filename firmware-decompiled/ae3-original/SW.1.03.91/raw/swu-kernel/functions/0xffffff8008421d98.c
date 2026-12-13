// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008421d98
// address: 0xffffff8008421d98
// body: available
// range: 0xffffff8008421d98-0xffffff8008421e5b inclusive
// range: 0xffffff8008421e60-0xffffff8008421f6b inclusive
// range: 0xffffff8008421f70-0xffffff800842204b inclusive
// range: 0xffffff8008422054-0xffffff80084220f3 inclusive
// range: 0xffffff80084220fc-0xffffff80084221a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008421d98(long *param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStack_28 [40];
  
  uVar12 = (param_3 & 0xffffffff) >> 8 & 0xf;
  uVar10 = (param_3 & 0xffffffff) >> 0xc;
  FUN_ffffff8008014090();
  uVar11 = (uint)uVar12;
  if (8 < uVar11) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084220f4);
    (*pcVar3)();
  }
  if ((uVar10 & 0xf) != 0 && param_2 == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800842204c);
    (*pcVar3)();
  }
  FUN_ffffff8008683ba8(*param_1 + 0xd0);
  iVar13 = (int)param_3;
  uVar2 = (undefined1)uVar12;
  if (iVar13 == 0x2f2) {
    bVar4 = param_2 != (undefined1 *)0x0;
    *(undefined1 *)(param_1 + 0xb) = uVar2;
    param_1[9] = 8;
    if (bVar4 && uVar11 != 0) goto LAB_ffffff8008421ee4;
    FUN_ffffff8008684060(*param_1 + 0xd0);
    param_3 = 0xf2;
    uVar5 = 200;
  }
  else {
    bVar4 = param_2 != (undefined1 *)0x0;
    *(undefined1 *)(param_1 + 0xb) = uVar2;
    param_1[9] = 0;
    if (bVar4 && uVar11 != 0) {
LAB_ffffff8008421ee4:
      lVar9 = 0;
      uVar8 = uVar11;
      do {
        uVar8 = uVar8 - 1;
        puVar1 = param_2 + lVar9;
        lVar9 = lVar9 + 1;
        *(undefined1 *)((long)param_1 + (long)(int)uVar8 + 0x50) = *puVar1;
      } while ((int)lVar9 < (int)uVar11);
      bVar4 = true;
    }
    FUN_ffffff8008684060(*param_1 + 0xd0);
    param_3 = param_3 & 0xff;
    uVar5 = 200;
    if (iVar13 == 0x2ff) {
      uVar5 = 1000;
    }
  }
  iVar6 = FUN_ffffff8008421a48(param_1,param_3,uVar5);
  if (iVar6 != 0) {
LAB_ffffff8008421e80:
    iVar6 = -1;
    FUN_ffffff8008683ba8(*param_1 + 0xd0);
    goto LAB_ffffff8008421e90;
  }
  lVar9 = 0;
  if ((uVar10 & 0xf) == 0) {
    uVar5 = 4000;
    if (iVar13 != 0x2ff) {
      uVar5 = 500;
    }
  }
  else {
    do {
      puVar1 = param_2 + lVar9;
      lVar9 = lVar9 + 1;
      iVar6 = FUN_ffffff8008421a48(param_1,*puVar1,200);
      if (iVar6 != 0) goto LAB_ffffff8008421e80;
    } while ((int)lVar9 < (int)((uint)uVar10 & 0xf));
    uVar5 = 500;
    if (iVar13 == 0x2ff) {
      uVar5 = 4000;
    }
  }
  iVar6 = FUN_ffffff800808f218(uVar5);
  lVar9 = (long)iVar6;
  uVar10 = (ulong)iVar6;
  uVar8 = ((uint)((ulong)param_1[9] >> 2) ^ 1) & 1;
  if ((uVar8 & lVar9 == 0) == 0) {
    if (uVar8 == 0 && (lVar9 == 0) == 0) {
      FUN_ffffff800806dd28(auStack_28,0);
      while( true ) {
        FUN_ffffff800806df28(param_1 + 6,auStack_28,2);
        uVar8 = ((uint)((ulong)param_1[9] >> 2) ^ 1) & 1;
        if ((uVar8 & lVar9 == 0) != 0) break;
        if (uVar8 != 0 || (lVar9 == 0) != 0) goto LAB_ffffff8008421fb8;
        lVar9 = FUN_ffffff8008682bc0(lVar9);
      }
      lVar9 = 1;
LAB_ffffff8008421fb8:
      uVar10 = (ulong)(int)lVar9;
      FUN_ffffff800806dd70(param_1 + 6,auStack_28);
    }
  }
  else {
    uVar10 = 1;
  }
  if (((char)param_1[0xb] != '\0') && (uVar12 = param_1[9], ((uint)uVar12 >> 2 & 1) == 0)) {
    if (iVar13 == 0x2f2) {
      cVar7 = *(char *)((long)param_1 + 0x51);
      if (cVar7 == -0x56) {
        uVar10 = 0;
        FUN_ffffff8008683ba8(*param_1 + 0xd0);
        param_1[9] = 0;
        FUN_ffffff8008684060(*param_1 + 0xd0);
        cVar7 = *(char *)((long)param_1 + 0x51);
      }
      lVar9 = FUN_ffffff80082700e0(&DAT_ffffff80086f6f50,cVar7,6);
      if (lVar9 != 0) {
        uVar12 = param_1[9];
        goto LAB_ffffff8008422120;
      }
      FUN_ffffff8008683ba8(*param_1 + 0xd0);
      *(undefined1 *)(param_1 + 0xb) = 0;
      param_1[9] = 0;
      FUN_ffffff8008684060(*param_1 + 0xd0);
    }
    else {
      if ((iVar13 == 0x2ff) && (0x19 < uVar10)) {
        uVar10 = 0x19;
        uVar8 = ((uint)(uVar12 >> 1) ^ 1) & 1;
        uVar14 = 0;
      }
      else {
LAB_ffffff8008422120:
        uVar14 = (uint)(uVar10 == 0);
        uVar8 = ((uint)(uVar12 >> 1) ^ 1) & 1;
        if ((uVar8 & uVar14) != 0) goto LAB_ffffff8008421fd8;
      }
      if (uVar8 == 0 && uVar14 == 0) {
        FUN_ffffff800806dd28(auStack_28,0);
        while( true ) {
          FUN_ffffff800806df28(param_1 + 6,auStack_28,2);
          uVar8 = ((uint)((ulong)param_1[9] >> 1) ^ 1) & 1;
          if (((uVar8 & uVar10 == 0) != 0) || (uVar8 != 0 || (uVar10 == 0) != 0)) break;
          uVar10 = FUN_ffffff8008682bc0(uVar10);
        }
        FUN_ffffff800806dd70(param_1 + 6,auStack_28);
      }
    }
  }
LAB_ffffff8008421fd8:
  FUN_ffffff8008683ba8(*param_1 + 0xd0);
  if ((bVar4) && (uVar11 != 0)) {
    iVar6 = uVar11 - 1;
    do {
      lVar9 = (long)iVar6;
      iVar6 = iVar6 + -1;
      *param_2 = *(undefined1 *)((long)param_1 + lVar9 + 0x50);
      param_2 = param_2 + 1;
    } while (iVar6 != -1);
  }
  iVar6 = 0;
  if ((char)param_1[0xb] != '\0') {
    iVar6 = -(uint)((char)param_1[0xb] != '\x01' || iVar13 != 0x2ff);
  }
LAB_ffffff8008421e90:
  param_1[9] = 0;
  FUN_ffffff8008684060(*param_1 + 0xd0);
  return iVar6;
}

