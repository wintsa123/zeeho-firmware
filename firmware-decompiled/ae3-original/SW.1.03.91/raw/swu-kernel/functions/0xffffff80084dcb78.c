// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084dcb78
// address: 0xffffff80084dcb78
// body: available
// range: 0xffffff80084dcb78-0xffffff80084dcccb inclusive
// range: 0xffffff80084dccd0-0xffffff80084dcd13 inclusive
// range: 0xffffff80084dcd18-0xffffff80084dcd23 inclusive
// range: 0xffffff80084dcd28-0xffffff80084dcd6b inclusive
// range: 0xffffff80084dcd70-0xffffff80084dcddf inclusive
// range: 0xffffff80084dcde8-0xffffff80084dce0b inclusive
// range: 0xffffff80084dce10-0xffffff80084dce9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80084dcb78(long param_1,byte *param_2,char *param_3,char param_4)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  short sVar7;
  byte *pbVar8;
  byte bVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  sVar7 = *(short *)(param_1 + 0xb0);
  if ((sVar7 == 0x81 || sVar7 == -0x5778) && ((param_2[1] & 1) == 0)) goto LAB_ffffff80084dcbc4;
  lVar10 = *(long *)(param_1 + 200);
  iVar5 = (int)*(undefined8 *)(param_1 + 0xc0);
  iVar4 = (int)lVar10;
  iVar11 = (uint)*(ushort *)(param_1 + 0x8c) - (iVar4 - iVar5);
  if (iVar11 == (iVar5 + (uint)*(ushort *)(param_1 + 0xb2)) - iVar4) {
    if ((sVar7 == 0x81) || (sVar7 == -0x5778)) {
      uVar2 = *(ushort *)(param_1 + 0x80);
      if (uVar2 == 0) {
        uVar12 = 0xe;
      }
      else {
        uVar12 = uVar2 - 4;
        if (uVar2 < 4) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084dcde0);
          (*pcVar6)();
        }
      }
      do {
        uVar1 = uVar12 + 4;
        uVar3 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
        if (uVar3 < uVar1) {
          if ((*(uint *)(param_1 + 0x78) < uVar1) ||
             (lVar10 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar3), lVar10 == 0))
          goto LAB_ffffff80084dcd88;
          lVar10 = *(long *)(param_1 + 200);
        }
        sVar7 = *(short *)(lVar10 + (ulong)uVar12 + 2);
        uVar12 = uVar1;
      } while ((sVar7 == 0x81) || (sVar7 == -0x5778));
    }
    if (sVar7 != 8) {
      if (sVar7 != -0x227a) {
LAB_ffffff80084dcd88:
        *param_3 = '\0';
        goto LAB_ffffff80084dcbc4;
      }
      uVar2 = *(ushort *)(param_1 + 0xb4);
      lVar10 = *(long *)(param_1 + 0xc0);
      *param_3 = '\0';
      if ((param_2[1] >> 2 & 1) != 0) goto LAB_ffffff80084dcbc4;
      pbVar8 = (byte *)(lVar10 + (ulong)uVar2);
      goto LAB_ffffff80084dcc74;
    }
    uVar2 = *(ushort *)(param_1 + 0xb4);
    lVar10 = *(long *)(param_1 + 0xc0);
    *param_3 = '\0';
    if ((param_2[1] >> 2 & 1) != 0) goto LAB_ffffff80084dcbc4;
    pbVar8 = (byte *)(lVar10 + (ulong)uVar2);
    goto LAB_ffffff80084dcda8;
  }
  if ((((*(byte *)(param_1 + 0x8a) & 1) == 0) || ((*param_2 >> 2 & 1) == 0)) ||
     (iVar11 != (iVar5 + (uint)*(ushort *)(param_1 + 0xaa)) - iVar4)) goto LAB_ffffff80084dcbc4;
  *param_3 = '\x01';
  if ((*(byte *)(param_1 + 0x8b) >> 3 & 1) == 0) {
    if (*(short *)(param_1 + 0xa8) == 8) {
      pbVar8 = (byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xac));
      goto LAB_ffffff80084dcda8;
    }
    if (*(short *)(param_1 + 0xa8) != -0x227a) goto LAB_ffffff80084dcbc4;
    pbVar8 = (byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xac));
LAB_ffffff80084dcc74:
    if (((*param_2 >> 1 & 1) == 0) || (((param_2[1] >> 1 & 1) != 0 && (*param_3 != '\0'))))
    goto LAB_ffffff80084dcbc4;
    bVar9 = pbVar8[6];
    iVar11 = 0x29;
    pbVar8 = pbVar8 + 0x28;
  }
  else {
    pbVar8 = (byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xac));
    if (*(short *)(param_1 + 0xa8) != 0) {
      if (*(short *)(param_1 + 0xa8) != 0x29) goto LAB_ffffff80084dcbc4;
      goto LAB_ffffff80084dcc74;
    }
LAB_ffffff80084dcda8:
    if (((*param_2 & 1) == 0) ||
       ((bVar9 = pbVar8[9], (*pbVar8 & 0xf) != 5 && ((*param_2 >> 3 & 1) == 0))))
    goto LAB_ffffff80084dcbc4;
    iVar11 = 0;
  }
  while (bVar9 != 0x11) {
    if (bVar9 < 0x12) {
      if (bVar9 != 0) {
        if (((bVar9 == 6) && ((*param_2 >> 5 & 1) != 0)) && (*(short *)(param_1 + 0x8e) == 0x10)) {
          return true;
        }
        goto LAB_ffffff80084dcbc4;
      }
    }
    else if (bVar9 != 0x3c) {
      if (bVar9 == 0x84) {
        if ((char)*param_2 < '\0') {
          return *(short *)(param_1 + 0x8e) == 8;
        }
        return false;
      }
      if (bVar9 != 0x2b) goto LAB_ffffff80084dcbc4;
    }
    if ((iVar11 != 0x29) || ((*param_2 >> 4 & 1) == 0)) goto LAB_ffffff80084dcbc4;
    bVar9 = *pbVar8;
    pbVar8 = pbVar8 + (ulong)(pbVar8[1] + 1) * 8;
  }
  if (((*param_2 >> 6 & 1) != 0) && (*(short *)(param_1 + 0x8e) == 6)) {
    return true;
  }
LAB_ffffff80084dcbc4:
  if ((param_4 != '\0') &&
     (*(short *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0)) {
    FUN_ffffff80084dc9c8(param_1);
  }
  return false;
}

