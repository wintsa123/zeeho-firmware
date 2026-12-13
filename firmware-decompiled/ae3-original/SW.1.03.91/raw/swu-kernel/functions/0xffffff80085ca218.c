// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085ca218
// address: 0xffffff80085ca218
// body: available
// range: 0xffffff80085ca218-0xffffff80085ca403 inclusive
// range: 0xffffff80085ca408-0xffffff80085ca42b inclusive
// range: 0xffffff80085ca430-0xffffff80085ca433 inclusive
// range: 0xffffff80085ca438-0xffffff80085ca43f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085ca218(long *param_1,uint param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_14 [4];
  undefined8 local_10 [2];
  
  FUN_ffffff8008014090();
  lVar9 = *param_1;
  uVar2 = *(ushort *)(lVar9 + 0x24c);
  lVar10 = *(long *)(*(long *)(lVar9 + 0x498) + 0xb30);
  iVar4 = ((uint)*(ushort *)(lVar9 + 0x246) + (uint)*(ushort *)(lVar9 + 0x24a) & 0xfffffff0) + 0x10;
  iVar7 = param_2 + uVar2 + iVar4;
  if (0xe80 < iVar7) {
    iVar7 = 0xe80;
  }
  lVar5 = FUN_ffffff80084c5400(lVar10,iVar7,1,auStack_14);
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    *(undefined4 *)(lVar5 + 0x90) = 7;
    iVar7 = iVar4 + *(int *)(lVar5 + 0xb8);
    *(int *)(lVar5 + 0xb8) = iVar7;
    *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + (long)iVar4;
    if (*(int *)(lVar5 + 0x7c) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ca434);
      (*pcVar3)();
    }
    iVar7 = *(int *)(lVar5 + 0xbc) - iVar7;
    if (param_2 < iVar7 - (uint)uVar2) {
      *(uint *)(lVar5 + 0xa4) = iVar7 - param_2;
      iVar4 = FUN_ffffff80085ac3e8(param_1,local_10,0x40);
    }
    else {
      *(uint *)(lVar5 + 0xa4) = (uint)uVar2;
      iVar4 = FUN_ffffff80085ac3e8(param_1,local_10,0x40);
    }
    puVar6 = local_10;
    if (iVar4 != 0) {
      puVar6 = &DAT_ffffff800870c1e0;
    }
    *(long *)(lVar5 + 0x20) = lVar9;
    *(undefined2 *)(lVar5 + 0xb0) = 0xdd86;
    *(short *)(lVar5 + 0xb4) =
         (short)*(undefined8 *)(lVar5 + 200) - (short)*(undefined8 *)(lVar5 + 0xc0);
    FUN_ffffff80084cdec8(lVar5,0x28);
    lVar9 = *(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb4);
    *(undefined4 *)(*(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb4)) = 0x60;
    lVar8 = 0;
    *(undefined2 *)(lVar9 + 4) = 0;
    *(undefined1 *)(lVar9 + 6) = 0;
    if ((1 << (ulong)(*(byte *)(lVar10 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar8 = *(long *)(lVar10 + 0x2a8);
    }
    *(char *)(lVar9 + 7) = (char)((long)((ulong)*(ushort *)(lVar8 + 0x38) << 0x30) >> 0x37);
    uVar1 = puVar6[1];
    *(undefined8 *)(lVar9 + 8) = *puVar6;
    *(undefined8 *)(lVar9 + 0x10) = uVar1;
    uVar1 = DAT_ffffff8008a76538;
    *(undefined8 *)(lVar9 + 0x18) = DAT_ffffff8008a76530;
    *(undefined8 *)(lVar9 + 0x20) = uVar1;
    puVar6 = (undefined8 *)FUN_ffffff80084cdec8(lVar5,8);
    *puVar6 = 0x100000205003a;
    *(short *)(lVar5 + 0xb2) = (short)*(undefined4 *)(lVar5 + 0xb8);
    FUN_ffffff80084cdec8(lVar5,8);
    lVar9 = *(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb2);
    *(undefined1 *)(*(long *)(lVar5 + 0xc0) + (ulong)*(ushort *)(lVar5 + 0xb2)) = 0x8f;
    *(undefined1 *)(lVar9 + 1) = 0;
    *(undefined2 *)(lVar9 + 2) = 0;
    *(undefined2 *)(lVar9 + 4) = 0;
    *(undefined2 *)(lVar9 + 6) = 0;
  }
  return lVar5;
}

