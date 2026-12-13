// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800851f540
// address: 0xffffff800851f540
// body: available
// range: 0xffffff800851f540-0xffffff800851f60b inclusive
// range: 0xffffff800851f610-0xffffff800851f61b inclusive
// range: 0xffffff800851f620-0xffffff800851f753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_ffffff800851f540(long param_1,long param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x90);
  if ((*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c)) - param_3 < 0x14) {
    if (param_2 == 0) {
LAB_ffffff800851f608:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800851f60c);
      (*pcVar4)();
    }
    iVar5 = FUN_ffffff80084ca788(param_2,param_3,auStack_18,0x14);
    puVar8 = auStack_18;
    if (iVar5 < 0) goto LAB_ffffff800851f608;
  }
  else {
    puVar8 = (undefined1 *)(*(long *)(param_2 + 200) + (long)param_3);
    if (puVar8 == (undefined1 *)0x0) goto LAB_ffffff800851f608;
  }
  bVar1 = puVar8[0xd];
  if ((bVar1 >> 2 & 1) == 0) {
    if ((bVar1 >> 1 & 1) == 0) {
      if ((bVar1 & 1) != 0) {
        return 0;
      }
      if ((bVar1 >> 4 & 1) == 0) {
        return 0;
      }
    }
    else {
      if (9 < (byte)(&DAT_ffffff8008704e50)[((ulong)(bVar1 >> 4) & 1) * 10]) {
        return bVar1 & 4;
      }
      if ((&DAT_ffffff8008704e50)[((ulong)(bVar1 >> 4) & 1) * 10] == 1) {
        *(undefined8 *)(param_1 + 0xe8) = 0;
        *(undefined8 *)(param_1 + 0xb8) = 0;
        *(undefined8 *)(param_1 + 0xc0) = 0;
        *(undefined8 *)(param_1 + 200) = 0;
        *(undefined8 *)(param_1 + 0xd0) = 0;
        *(undefined8 *)(param_1 + 0xd8) = 0;
        *(undefined8 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xf0) = 0;
        uVar3 = (*(uint *)(puVar8 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar8 + 4) & 0xff00ff) << 8;
        iVar5 = ((((byte)puVar8[0xd] & 1) + *(int *)(param_2 + 0x78)) -
                (param_3 + (uint)((byte)puVar8[0xc] >> 4) * 4)) +
                ((byte)puVar8[0xd] >> 1 & 1) + (uVar3 >> 0x10 | uVar3 << 0x10);
        *(int *)(param_1 + 0xb8) = iVar5;
        uVar2 = *(ushort *)(puVar8 + 0xe);
        *(int *)(param_1 + 0xbc) = iVar5;
        uVar7 = (uint)(ushort)(uVar2 >> 8 | uVar2 << 8);
        uVar3 = 1;
        if (uVar7 != 0) {
          uVar3 = uVar7;
        }
        *(uint *)(param_1 + 0xc0) = uVar3;
        FUN_ffffff800851f3f8(param_2,param_3,puVar8,param_1 + 200,param_1 + 0xc9);
        goto LAB_ffffff800851f69c;
      }
    }
    if (*(int *)(lVar9 + 0x10f8) != 0) {
      *(undefined8 *)(param_1 + 0xe8) = 0;
      *(undefined8 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(undefined8 *)(param_1 + 0xd8) = 0;
      *(undefined8 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      uVar3 = (*(uint *)(puVar8 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar8 + 4) & 0xff00ff) << 8;
      iVar5 = ((((byte)puVar8[0xd] & 1) + *(int *)(param_2 + 0x78)) -
              (param_3 + (uint)((byte)puVar8[0xc] >> 4) * 4)) +
              ((byte)puVar8[0xd] >> 1 & 1) + (uVar3 >> 0x10 | uVar3 << 0x10);
      *(int *)(param_1 + 0xb8) = iVar5;
      uVar7 = (uint)(byte)(*(ushort *)(puVar8 + 0xe) >> 8);
      uVar3 = (uint)*(ushort *)(puVar8 + 0xe) << 8;
      uVar6 = uVar7 | uVar3 & 0xffff;
      uVar7 = uVar7 | uVar3 & 0xffff;
      if (uVar7 == 0) {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0xc0) = 1;
      }
      else {
        *(uint *)(param_1 + 0xc0) = uVar7;
      }
      *(uint *)(param_1 + 0xbc) = uVar6 + iVar5;
      *(undefined1 *)(param_1 + 0xdd) = 10;
      *(undefined1 *)(param_1 + 0xc9) = 10;
LAB_ffffff800851f69c:
      *(undefined1 *)(param_1 + 0xe3) = 5;
      return 1;
    }
  }
  return 0;
}

