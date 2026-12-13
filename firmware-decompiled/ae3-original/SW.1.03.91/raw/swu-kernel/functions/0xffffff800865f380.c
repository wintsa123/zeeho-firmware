// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800865f380
// address: 0xffffff800865f380
// body: available
// range: 0xffffff800865f380-0xffffff800865f513 inclusive
// range: 0xffffff800865f5c0-0xffffff800865f5df inclusive
// range: 0xffffff800865f678-0xffffff800865f69f inclusive
// range: 0xffffff800865f6b0-0xffffff800865f873 inclusive
// range: 0xffffff800865f878-0xffffff800865f883 inclusive
// range: 0xffffff800865f88c-0xffffff800865f92f inclusive
// range: 0xffffff800865f938-0xffffff800865f93b inclusive
// range: 0xffffff800865f940-0xffffff800865f9df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800865f380(long *param_1,long param_2,long param_3,long param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  plVar14 = *(long **)(param_2 + 0x300);
  if ((*(byte *)((long)plVar14 + 0x9a) != 0) &&
     (((ulong)*(byte *)((long)plVar14 + 0x9a) != *(ulong *)(param_3 + 0x28) ||
      (iVar7 = FUN_ffffff8008270110((long)plVar14 + 0x7a,*(undefined8 *)(param_3 + 0x20)),
      iVar7 != 0)))) {
    return -0x72;
  }
  lVar11 = plVar14[0x1a];
  if (lVar11 != 0) {
    if (param_5 == (int *)0x0) {
      return -0x72;
    }
    if (*param_5 != *(int *)(lVar11 + 0xa0) || (short)param_5[1] != *(short *)(lVar11 + 0xa4)) {
      return -0x6b;
    }
  }
  if (plVar14[0x15] != 0) {
    return -0x73;
  }
  FUN_ffffff800865b7d8(param_3 + 0xc6,param_1[0xd0]);
  if (param_4 != 0) {
    uVar2 = *(uint *)(param_4 + 0xb4);
    if ((int)uVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800865f884);
      (*pcVar6)();
    }
    uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
    lVar11 = param_4 + uVar12;
    uVar3 = *(uint *)(lVar11 + 0x18);
    if ((uVar3 & 0xfffffffb) == 0xfac01) {
      *(char *)(param_3 + 0xa1) = (char)uVar2;
      *(undefined8 *)(param_3 + 0x98) = *(undefined8 *)(param_4 + uVar12);
      *(char *)(param_3 + 0xa0) = (char)*(undefined4 *)(lVar11 + 0x10);
      if (*(int *)(param_3 + 0x54) == 0) {
        *(uint *)(param_3 + 0x54) = uVar3;
      }
      if (*(int *)(param_3 + 0x58) == 0) {
        *(undefined4 *)(param_3 + 0x58) = 1;
        *(uint *)(param_3 + 0x5c) = uVar3;
      }
    }
    *(long *)(param_3 + 0x88) = param_4;
    *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_4 + 0xb4);
  }
  plVar14[0x15] = param_4;
  FUN_ffffff8008270300
            ((long)plVar14 + 0x7a,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x28));
  *(char *)((long)plVar14 + 0x9a) = (char)*(undefined8 *)(param_3 + 0x28);
  *(uint *)(plVar14 + 0x16) = (uint)*(byte *)(param_3 + 0xf8);
  if (*(code **)(*param_1 + 0x150) != (code *)0x0) {
    iVar7 = (**(code **)(*param_1 + 0x150))(param_1 + 0x54,param_2,param_3);
    if (iVar7 == 0) {
      return 0;
    }
    goto LAB_ffffff800865f4e8;
  }
  if (*plVar14 == 0) {
LAB_ffffff800865f8a4:
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800865f8a8);
    (*pcVar6)();
  }
  lVar11 = *(long *)(*plVar14 + -0x2a0);
  if ((*(long *)(lVar11 + 0x130) == 0) || (*(long *)(lVar11 + 0x138) == 0)) {
    iVar7 = -0x5f;
    goto LAB_ffffff800865f4e8;
  }
  if (plVar14[0x1a] != 0) {
    piVar1 = (int *)(plVar14[0x1a] + 0x50);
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
    if (iVar7 + -1 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800865f93c);
      (*pcVar6)();
    }
    FUN_ffffff80086394d8(*plVar14,plVar14[0x1a] + 0x68);
    plVar14[0x1a] = 0;
    FUN_ffffff800865e1d8(plVar14 + 0x14);
  }
  if (plVar14[0x14] != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800865f930);
    (*pcVar6)();
  }
  lVar11 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x138);
  plVar14[0x14] = lVar11;
  if (lVar11 == 0) {
    iVar7 = -0xc;
    goto LAB_ffffff800865f4e8;
  }
  FUN_ffffff8008270300(lVar11,param_3,0x110);
  if (*(long *)(param_3 + 0x10) != 0) {
    *(long *)(plVar14[0x14] + 0x10) = plVar14[0x14] + 0x114;
    puVar8 = *(undefined4 **)(param_3 + 0x10);
    lVar11 = plVar14[0x14];
    *(undefined4 *)(lVar11 + 0x114) = *puVar8;
    *(undefined4 *)(lVar11 + 0x116) = *(undefined4 *)((long)puVar8 + 2);
  }
  lVar15 = *plVar14;
  lVar11 = *(long *)(param_3 + 0x38);
  uVar12 = *(ulong *)(param_3 + 0x40);
  lVar16 = plVar14[0x14];
  if (lVar15 == 0) goto LAB_ffffff800865f8a4;
  if (*(byte *)(lVar15 + 0xd8) == 0) {
LAB_ffffff800865f7c0:
    lVar11 = FUN_ffffff800811e8e0(lVar11,uVar12,0x24000c0);
    *(long *)(lVar16 + 0x120) = lVar11;
    if (lVar11 == 0) goto LAB_ffffff800865f9c4;
    *(ulong *)(lVar16 + 0x40) = uVar12;
  }
  else {
    if (lVar11 == 0) {
      lVar9 = uVar12 + 2 + (ulong)*(byte *)(lVar15 + 0xd8);
    }
    else {
      lVar9 = FUN_ffffff8008638df8(0x7f,lVar11,uVar12 & 0xffffffff,0,0,0);
      if (lVar9 != 0) goto LAB_ffffff800865f7c0;
      lVar9 = (ulong)*(byte *)(lVar15 + 0xd8) + uVar12 + 2;
    }
    lVar9 = FUN_ffffff8008150d68(lVar9,0x24000c0);
    if (lVar9 == 0) {
LAB_ffffff800865f9c4:
      iVar7 = -0xc;
      FUN_ffffff8008151e68(plVar14[0x14]);
      plVar14[0x14] = 0;
      goto LAB_ffffff800865f4e8;
    }
    if (uVar12 == 0) {
      lVar10 = 2;
      lVar11 = 1;
      lVar13 = 0;
    }
    else {
      lVar13 = FUN_ffffff8008631c88(lVar11,uVar12,s_0_F6_H_ffffff8008712460,6,0,0,0);
      FUN_ffffff8008270300(lVar9,lVar11,lVar13);
      FUN_ffffff8008270300
                (lVar9 + (ulong)*(byte *)(lVar15 + 0xd8) + 2 + lVar13,lVar11 + lVar13,
                 uVar12 - lVar13);
      lVar11 = lVar13 + 1;
      lVar10 = lVar13 + 2;
    }
    *(undefined1 *)(lVar9 + lVar13) = 0x7f;
    *(undefined1 *)(lVar9 + lVar11) = *(undefined1 *)(lVar15 + 0xd8);
    FUN_ffffff8008270300
              (lVar9 + lVar10,*(undefined8 *)(lVar15 + 200),*(undefined1 *)(lVar15 + 0xd8));
    *(long *)(lVar16 + 0x120) = lVar9;
    *(ulong *)(lVar16 + 0x40) = (ulong)*(byte *)(lVar15 + 0xd8) + uVar12 + 2;
  }
  *(undefined8 *)(plVar14[0x14] + 0x38) = *(undefined8 *)(plVar14[0x14] + 0x120);
  if (*(int *)(param_3 + 0x30) == 5) {
    *(undefined1 *)(plVar14[0x14] + 0x130) = 1;
    *(undefined4 *)(plVar14[0x14] + 0x30) = 0;
  }
  else {
    *(undefined1 *)(plVar14[0x14] + 0x130) = 0;
  }
  *(long *)(plVar14[0x14] + 0x20) = (long)plVar14 + 0x7a;
  *(ulong *)(plVar14[0x14] + 0x28) = (ulong)*(byte *)((long)plVar14 + 0x9a);
  lVar11 = FUN_ffffff800865e020(plVar14);
  if (param_5 != (int *)0x0) {
    lVar15 = plVar14[0x14];
    *(int *)(lVar15 + 0x11a) = *param_5;
    *(undefined4 *)(lVar15 + 0x11c) = *(undefined4 *)((long)param_5 + 2);
    *(undefined1 *)(plVar14[0x14] + 0x131) = 1;
  }
  if (lVar11 == 0) {
    iVar7 = FUN_ffffff800865d7b0(plVar14);
    if (iVar7 == -0x10) {
      *(undefined4 *)(plVar14[0x14] + 0x110) = 1;
      return 0;
    }
  }
  else {
    iVar7 = FUN_ffffff800865e218();
    FUN_ffffff80086394d8(*plVar14,lVar11);
  }
  if (iVar7 == 0) {
    return 0;
  }
  FUN_ffffff800865e1d8(plVar14 + 0x14);
LAB_ffffff800865f4e8:
  plVar14[0x15] = 0;
  if (plVar14[0x1a] == 0) {
    *(undefined1 *)((long)plVar14 + 0x9a) = 0;
  }
  return iVar7;
}

