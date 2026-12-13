// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085331b0
// address: 0xffffff80085331b0
// body: available
// range: 0xffffff80085331b0-0xffffff800853325b inclusive
// range: 0xffffff8008533260-0xffffff80085334b3 inclusive
// range: 0xffffff80085334b8-0xffffff8008533513 inclusive
// range: 0xffffff8008533518-0xffffff8008533567 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085331b0(int *param_1,long param_2,long *param_3,uint *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  char cVar10;
  int iVar11;
  long *plVar12;
  short sVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  
  FUN_ffffff8008014090();
  plVar14 = (long *)*param_3;
  lVar15 = *(long *)(param_4 + 6);
  uVar16 = *(undefined8 *)(param_1 + 0xc);
  if (param_3 == plVar14) {
    return (long *)0x0;
  }
  if (plVar14 == (long *)0x0) {
    return (long *)0x0;
  }
  *(int *)(param_3 + 2) = (int)param_3[2] + -1;
  lVar19 = *plVar14;
  plVar12 = (long *)plVar14[1];
  *plVar14 = 0;
  plVar14[1] = 0;
  *(long **)(lVar19 + 8) = plVar12;
  *plVar12 = lVar19;
  uVar3 = plVar14[0x19];
  uVar17 = plVar14[0x18] + (ulong)*(ushort *)((long)plVar14 + 0xb4);
  plVar12 = (long *)(plVar14[0x18] + (ulong)*(uint *)((long)plVar14 + 0xbc) + 8);
  if (uVar3 < uVar17) {
    uVar7 = (int)uVar17 - (int)uVar3;
    uVar8 = (int)plVar14[0xf] - uVar7;
    *(uint *)(plVar14 + 0xf) = uVar8;
    if (uVar8 < *(uint *)((long)plVar14 + 0x7c)) {
LAB_ffffff80085332f4:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80085332f8);
      (*pcVar5)();
    }
    plVar14[0x19] = uVar3 + uVar7;
  }
  while (plVar9 = (long *)*param_3, param_3 != plVar9 && plVar9 != (long *)0x0) {
    *(int *)(param_3 + 2) = (int)param_3[2] + -1;
    lVar19 = *plVar9;
    plVar4 = (long *)plVar9[1];
    *plVar9 = 0;
    plVar9[1] = 0;
    *(long **)(lVar19 + 8) = plVar4;
    *plVar4 = lVar19;
    uVar8 = (uint)*(ushort *)((long)plVar14 + 0xb2) - (uint)*(ushort *)((long)plVar14 + 0xb4);
    uVar7 = (int)plVar9[0xf] - uVar8;
    *(uint *)(plVar9 + 0xf) = uVar7;
    if (uVar7 < *(uint *)((long)plVar9 + 0x7c)) goto LAB_ffffff80085332f4;
    plVar9[0x19] = plVar9[0x19] + (ulong)uVar8;
    *plVar12 = (long)plVar9;
    *(int *)(plVar14 + 0xf) = (int)plVar14[0xf] + (int)plVar9[0xf];
    *(int *)((long)plVar14 + 0x7c) = *(int *)((long)plVar14 + 0x7c) + (int)plVar9[0xf];
    *(int *)(plVar14 + 0x1a) = (int)plVar14[0x1a] + (int)plVar9[0x1a];
    plVar9[3] = 0;
    plVar9[0xc] = 0;
    plVar12 = plVar9;
  }
  *(byte *)(plVar14 + 0x11) =
       *(byte *)(plVar14 + 0x11) & 0xf0 |
       *(byte *)(plVar14 + 0x11) & 7 |
       (*(byte *)((long)param_1 + 0x2cf) == 5 || *(byte *)((long)param_1 + 0x2cf) < 2) << 3;
  if (1 < (byte)(*(char *)((long)param_1 + 0x2cf) - 2U)) {
    uVar8 = *(uint *)(plVar14 + 0xf);
    uVar7 = (**(code **)(*(long *)(lVar15 + 0x20) + 0x20))(lVar15);
    sVar13 = 0;
    if (uVar7 < uVar8) goto LAB_ffffff800853332c;
    if (*(char *)((long)param_1 + 0x2cf) != '\x02') {
      if ((*(char *)((long)param_1 + 0x2cf) == '\x01') && ((*(byte *)(lVar15 + 0xb4) & 1) == 0)) {
        sVar13 = (ushort)((*(uint *)(*(ulong *)(lVar15 + 0x28) & 0xfffffffffffffffc) & 4) == 0) << 6
        ;
      }
      goto LAB_ffffff800853332c;
    }
  }
  sVar13 = 0x40;
LAB_ffffff800853332c:
  lVar19 = 0;
  if ((*param_4 & 1) != 0) {
    lVar19 = *(long *)(param_4 + 2);
  }
  cVar10 = *(char *)((long)param_4 + 0x21);
  if (cVar10 == '\0') {
    if (*(short *)(lVar15 + 0xa8) == 5) {
      cVar10 = *(char *)((long)param_1 + 0x2ce);
    }
    else {
      iVar11 = (int)(short)param_1[0xad];
      if (((short)param_1[0xad] < 0) &&
         (iVar11 = *(int *)((*(ulong *)(lVar15 + 0x28) & 0xfffffffffffffffc) + 0x24), iVar11 == 0))
      {
        iVar11 = *(int *)(*(long *)(*(long *)(lVar15 + 0x18) + 0x498) + 0x5dc);
      }
      cVar10 = (char)iVar11;
    }
  }
  uVar17 = (ulong)*(ushort *)((long)plVar14 + 0xb4);
  lVar18 = plVar14[0x18];
  lVar1 = lVar18 + uVar17;
  *(undefined1 *)(lVar18 + uVar17) = 0x45;
  if (*(short *)((long)param_4 + 0x22) == -1) {
    uVar6 = (undefined1)param_1[0xb3];
  }
  else {
    uVar6 = (undefined1)*(short *)((long)param_4 + 0x22);
  }
  *(undefined1 *)(lVar1 + 1) = uVar6;
  *(short *)(lVar1 + 6) = sVar13;
  *(char *)(lVar1 + 8) = cVar10;
  *(undefined1 *)(lVar1 + 9) = *(undefined1 *)((long)param_1 + 0x149);
  *(undefined8 *)(lVar1 + 0xc) = *(undefined8 *)(param_2 + 0x28);
  lVar2 = plVar14[0x18] + (ulong)*(ushort *)((long)plVar14 + 0xb4);
  if (((*(ushort *)(lVar2 + 6) >> 6 & 1) == 0) || ((*(byte *)(plVar14 + 0x11) >> 3 & 1) != 0)) {
    FUN_ffffff80085279f0(uVar16,lVar2,1);
  }
  else if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    *(undefined2 *)(lVar2 + 4) = 0;
  }
  else {
    *(ushort *)(lVar2 + 4) =
         *(ushort *)((long)param_1 + 0x2ba) >> 8 | *(ushort *)((long)param_1 + 0x2ba) << 8;
    *(short *)((long)param_1 + 0x2ba) = *(short *)((long)param_1 + 0x2ba) + 1;
  }
  if (lVar19 != 0) {
    *(byte *)(lVar18 + uVar17) =
         *(byte *)(lVar18 + uVar17) & 0xf0 |
         (*(byte *)(lVar18 + uVar17) & 0xf) + (*(byte *)(lVar19 + 8) >> 2) & 0xf;
    FUN_ffffff800852f058(plVar14,lVar19,param_4[1],lVar15,0);
  }
  if (*(short *)((long)param_4 + 0x22) == -1) {
    uVar8 = param_1[0x6f];
  }
  else {
    uVar8 = (uint)(byte)param_4[9];
  }
  *(uint *)(plVar14 + 0x12) = uVar8;
  *(int *)((long)plVar14 + 0xa4) = param_1[0x70];
  param_4[6] = 0;
  param_4[7] = 0;
  plVar14[0xb] = lVar15;
  if (*(char *)(lVar1 + 9) == '\x01') {
    FUN_ffffff80085661f0
              (uVar16,*(undefined1 *)(plVar14[0x18] + (ulong)*(ushort *)((long)plVar14 + 0xb2)));
  }
  *param_4 = *param_4 & 0xfffffffe;
  FUN_ffffff8008151e68(*(undefined8 *)(param_4 + 2));
  param_4[2] = 0;
  param_4[3] = 0;
  FUN_ffffff80084ec600(*(undefined8 *)(param_4 + 6));
  param_4[6] = 0;
  param_4[7] = 0;
  return plVar14;
}

