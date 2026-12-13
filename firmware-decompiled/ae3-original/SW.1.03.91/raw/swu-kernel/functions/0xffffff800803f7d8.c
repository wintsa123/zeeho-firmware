// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803f7d8
// address: 0xffffff800803f7d8
// body: available
// range: 0xffffff800803f7d8-0xffffff800803fa6b inclusive
// range: 0xffffff800803fa70-0xffffff800803fc23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800803f7d8
                 (undefined8 param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  FUN_ffffff8008014090();
  uVar4 = param_2 | (uint)((param_2 & 2) != 0 && param_3 == 1) << 0x11;
  uVar10 = uVar4;
  if (((param_2 & 0x80) != 0) && (uVar10 = uVar4 | 2, DAT_ffffff8008aa0818 == '\0')) {
    uVar10 = uVar4;
  }
  if ((uVar10 >> 1 & 1) == 0) {
    plVar8 = (long *)FUN_ffffff8008150d68(0x180,0x24080c0);
    if (plVar8 == (long *)0x0) {
      return (long *)0x0;
    }
  }
  else {
    plVar8 = (long *)FUN_ffffff8008150d68(0x188,0x24080c0);
    if (plVar8 == (long *)0x0) {
      return (long *)0x0;
    }
    lVar9 = FUN_ffffff800803db10(0x24000c0);
    plVar8[0x14] = lVar9;
    if (lVar9 == 0) goto LAB_ffffff800803fa5c;
  }
  local_50 = auStack_20;
  plVar11 = plVar8 + 0x17;
  uStack_48 = 0xffffffe8;
  plVar1 = plVar8 + 2;
  local_60 = (undefined1 *)register0x00000008;
  puStack_58 = (undefined1 *)register0x00000008;
  FUN_ffffff800827c4e0(plVar11,0x18,param_1,&local_60);
  if (param_3 == 0) {
    param_3 = 0x100;
  }
  plVar2 = plVar8 + 4;
  uVar6 = FUN_ffffff8008039290(param_3,uVar10,plVar11);
  *(undefined4 *)((long)plVar8 + 0x9c) = uVar6;
  *(uint *)(plVar8 + 0x20) = uVar10;
  FUN_ffffff8008071340(plVar2,s__wq_>mutex_ffffff8008788978,0xffffff8008aa0820);
  *(undefined4 *)(plVar8 + 10) = 0;
  *plVar8 = (long)plVar8;
  plVar8[0xc] = (long)(plVar8 + 0xc);
  plVar8[0xe] = (long)(plVar8 + 0xe);
  plVar8[0xf] = (long)(plVar8 + 0xe);
  uVar4 = *(uint *)(plVar8 + 0x20);
  plVar8[0x10] = (long)(plVar8 + 0x10);
  plVar8[1] = (long)plVar8;
  uVar12 = (ulong)(uVar4 >> 4) & 1;
  plVar8[3] = (long)plVar1;
  plVar8[0xd] = (long)(plVar8 + 0xc);
  plVar8[0x11] = (long)(plVar8 + 0x10);
  plVar8[2] = (long)plVar1;
  iVar7 = (int)uVar12;
  if ((uVar4 >> 1 & 1) == 0) {
    lVar9 = FUN_ffffff8008125258(0x100);
    plVar8[0x21] = lVar9;
    if (lVar9 == 0) goto LAB_ffffff800803fa50;
    iVar7 = -1;
    while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1)),
          iVar7 < DAT_ffffff80089bda00) {
      lVar9 = plVar8[0x21];
      lVar13 = (&DAT_ffffff80089be8c8)[iVar7];
      uVar3 = lVar9 + lVar13;
      if ((uVar3 & 0xff) != 0) {
        FUN_ffffff800803d2a8();
        goto LAB_ffffff800803fba0;
      }
      FUN_ffffff8008270600(uVar3,0,0x100);
      *(undefined **)(lVar9 + lVar13) = &DAT_ffffff8008982f00 + uVar12 * 0x400 + lVar13;
      *(ulong *)(uVar3 + 0x60) = uVar3 + 0x60;
      *(ulong *)(uVar3 + 0x68) = uVar3 + 0x60;
      *(ulong *)(uVar3 + 0x70) = uVar3 + 0x70;
      *(ulong *)(uVar3 + 0x78) = uVar3 + 0x70;
      *(undefined4 *)(uVar3 + 0x18) = 1;
      *(ulong *)(uVar3 + 0x80) = uVar3 + 0x80;
      *(undefined4 *)(uVar3 + 0x14) = 0xffffffff;
      *(ulong *)(uVar3 + 0x88) = uVar3 + 0x80;
      *(ulong *)(uVar3 + 0x98) = uVar3 + 0x98;
      *(undefined8 *)(uVar3 + 0x90) = 0xfffffffe0;
      *(long **)(uVar3 + 8) = plVar8;
      *(ulong *)(uVar3 + 0xa0) = uVar3 + 0x98;
      *(code **)(uVar3 + 0xa8) = FUN_ffffff800803ad60;
      FUN_ffffff8008681820(plVar2);
      FUN_ffffff80080399d8(uVar3);
      FUN_ffffff8008681908(plVar2);
    }
  }
  else {
    if ((uVar4 >> 0x11 & 1) == 0) {
      iVar7 = FUN_ffffff800803e590(plVar8,*(undefined8 *)((long)iVar7 * 8 + -0x7ff755f7d0));
    }
    else {
      iVar7 = FUN_ffffff800803e590(plVar8,*(undefined8 *)((long)iVar7 * 8 + -0x7ff755f7e0));
      if (iVar7 == 0) {
        if ((*plVar8 != plVar8[0x15] + 0x70) || (*plVar8 != plVar8[1])) {
          FUN_ffffff80080fcfec(s_ordering_guarantee_broken_for_wo_ffffff8008788988,plVar11);
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803f978);
          (*pcVar5)();
        }
        goto LAB_ffffff800803f978;
      }
    }
    if (iVar7 < 0) {
LAB_ffffff800803fa50:
      if (plVar8[0x14] != 0) {
        FUN_ffffff8008151e68();
      }
LAB_ffffff800803fa5c:
      FUN_ffffff8008151e68(plVar8);
      return (long *)0x0;
    }
  }
LAB_ffffff800803f978:
  if ((uVar10 >> 3 & 1) != 0) {
LAB_ffffff800803fba0:
    lVar9 = FUN_ffffff800803b320();
    if (lVar9 == 0) goto LAB_ffffff800803fc04;
    *(long **)(lVar9 + 0x88) = plVar8;
    uVar12 = FUN_ffffff8008042fb0
                       (FUN_ffffff800803cf40,lVar9,0xffffffff,
                        s__02i__02i___s____s_ffffff80087de168 + 0x10,plVar11);
    *(ulong *)(lVar9 + 0x40) = uVar12;
    if (0xfffffffffffff000 < uVar12) {
      FUN_ffffff8008151e68(lVar9);
      goto LAB_ffffff800803fc04;
    }
    plVar8[0x12] = lVar9;
    FUN_ffffff8008043e68(*(undefined8 *)(lVar9 + 0x40),&DAT_ffffff80089bd8d8);
    FUN_ffffff8008050330(*(undefined8 *)(lVar9 + 0x40));
  }
  if (((*(uint *)(plVar8 + 0x20) >> 6 & 1) == 0) ||
     (iVar7 = FUN_ffffff800803f660(plVar8), iVar7 == 0)) {
    FUN_ffffff8008681820(&DAT_ffffff80089cdd38);
    FUN_ffffff8008681820(plVar2);
    for (plVar11 = (long *)*plVar8; plVar8 != plVar11; plVar11 = (long *)*plVar11) {
      FUN_ffffff80080398d8(plVar11 + -0xe);
    }
    FUN_ffffff8008681908(plVar2);
    plVar8[2] = (long)&PTR_DAT_ffffff80089cde30;
    plVar8[3] = (long)PTR_DAT_ffffff80089cde38;
    *(long **)PTR_DAT_ffffff80089cde38 = plVar1;
    PTR_DAT_ffffff80089cde38 = (undefined *)plVar1;
    FUN_ffffff8008681908(&DAT_ffffff80089cdd38);
    return plVar8;
  }
LAB_ffffff800803fc04:
  FUN_ffffff800803c370(plVar8);
  return (long *)0x0;
}

