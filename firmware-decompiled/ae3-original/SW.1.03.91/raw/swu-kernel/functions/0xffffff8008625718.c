// 功能：功能未能确认；函数体调用了 FUN_ffffff80086254e0、FUN_ffffff80085f4e90。
// rea decompile_all
// name: FUN_ffffff8008625718
// address: 0xffffff8008625718
// body: available
// range: 0xffffff8008625718-0xffffff800862577b inclusive
// range: 0xffffff8008625780-0xffffff80086258d3 inclusive
// range: 0xffffff80086258d8-0xffffff80086258eb inclusive
// range: 0xffffff80086258f0-0xffffff8008625a1b inclusive
// range: 0xffffff8008625a20-0xffffff8008625a27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008625718(long *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_8;
  undefined2 uStack_7;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  byte bStack_2;
  
  FUN_ffffff8008014090();
  lVar10 = *param_1;
  iVar4 = FUN_ffffff80086254e0(param_1,0,*(ulong *)(lVar10 + 0xf08) >> 0x12 & 1,&local_11);
  if (iVar4 != 0) {
    return;
  }
  lVar9 = *param_1;
  bVar8 = 0;
  plVar1 = (long *)(lVar9 + 0xbc8);
  plVar7 = (long *)(lVar9 + 0xbe8);
  plVar6 = *(long **)(lVar9 + 0xbc8);
  if (plVar6 != plVar1) {
    bVar8 = 0;
    do {
      plVar2 = plVar6 + 2;
      lVar5 = FUN_ffffff80085f4e90(plVar7,plVar2,*(undefined1 *)((long)plVar6 + 0x16));
      if ((lVar5 == 0) &&
         (lVar5 = FUN_ffffff80085f4e90(lVar9 + 0xbf8,plVar2,*(undefined1 *)((long)plVar6 + 0x16)),
         lVar5 == 0)) {
        local_8 = *(undefined1 *)((long)plVar6 + 0x16);
        uStack_7 = (undefined2)*plVar2;
        uVar3 = *(undefined4 *)((long)plVar6 + 0x12);
        uStack_5 = (undefined1)uVar3;
        uStack_4 = (undefined1)((uint)uVar3 >> 8);
        uStack_3 = (undefined1)((uint)uVar3 >> 0x10);
        bStack_2 = (byte)((uint)uVar3 >> 0x18);
        FUN_ffffff8008624640(param_1,0x2012,7,&local_8,0);
      }
      else {
        bVar8 = bVar8 + 1;
        lVar5 = FUN_ffffff80085f3800(lVar9,plVar2,*(undefined1 *)((long)plVar6 + 0x16));
        if (lVar5 != 0) goto LAB_ffffff8008625838;
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != plVar1);
  }
  for (plVar6 = *(long **)(lVar9 + 0xbe8); plVar7 != plVar6; plVar6 = (long *)*plVar6) {
    while( true ) {
      lVar5 = FUN_ffffff80085f4950(plVar1,plVar6 + 2,*(undefined1 *)((long)plVar6 + 0x16));
      if (lVar5 != 0) break;
      if (*(byte *)(lVar9 + 0x286) <= bVar8) goto LAB_ffffff8008625838;
      bVar8 = bVar8 + 1;
      lVar5 = FUN_ffffff80085f3800(lVar9,plVar6 + 2,*(undefined1 *)((long)plVar6 + 0x16));
      if (lVar5 != 0) goto LAB_ffffff8008625838;
      local_8 = *(undefined1 *)((long)plVar6 + 0x16);
      uStack_7 = (undefined2)plVar6[2];
      uVar3 = *(undefined4 *)((long)plVar6 + 0x12);
      uStack_5 = (undefined1)uVar3;
      uStack_4 = (undefined1)((uint)uVar3 >> 8);
      uStack_3 = (undefined1)((uint)uVar3 >> 0x10);
      bStack_2 = (byte)((uint)uVar3 >> 0x18);
      FUN_ffffff8008624640(param_1,0x2011,7,&local_8,0);
      plVar6 = (long *)*plVar6;
      if (plVar7 == plVar6) goto LAB_ffffff8008625980;
    }
  }
LAB_ffffff8008625980:
  for (plVar7 = *(long **)(lVar9 + 0xbf8); (long *)(lVar9 + 0xbf8) != plVar7;
      plVar7 = (long *)*plVar7) {
    lVar5 = FUN_ffffff80085f4950(plVar1,plVar7 + 2,*(undefined1 *)((long)plVar7 + 0x16));
    if (lVar5 == 0) {
      if (*(byte *)(lVar9 + 0x286) <= bVar8) goto LAB_ffffff8008625838;
      bVar8 = bVar8 + 1;
      lVar5 = FUN_ffffff80085f3800(lVar9,plVar7 + 2,*(undefined1 *)((long)plVar7 + 0x16));
      if (lVar5 != 0) goto LAB_ffffff8008625838;
      local_8 = *(undefined1 *)((long)plVar7 + 0x16);
      uStack_7 = (undefined2)*(undefined4 *)(plVar7 + 2);
      uVar3 = *(undefined4 *)((long)plVar7 + 0x12);
      uStack_5 = (undefined1)uVar3;
      uStack_4 = (undefined1)((uint)uVar3 >> 8);
      uStack_3 = (undefined1)((uint)uVar3 >> 0x10);
      bStack_2 = (byte)((uint)uVar3 >> 0x18);
      FUN_ffffff8008624640(param_1,0x2011,7,&local_8,0);
    }
  }
  bStack_2 = 1;
LAB_ffffff800862583c:
  if (((uint)*(undefined8 *)(lVar10 + 0xf08) >> 0x12 & 1) != 0) {
    bVar8 = bStack_2 | 2;
    if (-1 < *(char *)(lVar10 + 0x27e)) {
      bVar8 = bStack_2;
    }
    bStack_2 = bVar8;
  }
  local_8 = 0;
  uStack_7 = *(undefined2 *)(lVar10 + 0x2ec);
  uStack_3 = local_11;
  uStack_5 = (undefined1)*(undefined2 *)(lVar10 + 0x2ee);
  uStack_4 = (undefined1)((ushort)*(undefined2 *)(lVar10 + 0x2ee) >> 8);
  FUN_ffffff8008624640(param_1,0x200b,7,&local_8,0);
  local_10 = 1;
  local_f = 1;
  FUN_ffffff8008624640(param_1,0x200c,2,&local_10,0);
  return;
LAB_ffffff8008625838:
  bStack_2 = 0;
  goto LAB_ffffff800862583c;
}

