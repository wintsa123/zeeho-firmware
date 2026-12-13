// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008577cf0
// address: 0xffffff8008577cf0
// body: available
// range: 0xffffff8008577cf0-0xffffff8008577d93 inclusive
// range: 0xffffff8008577d98-0xffffff8008577f33 inclusive
// range: 0xffffff8008577f38-0xffffff8008577faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008577cf0
          (undefined8 param_1,uint *param_2,long param_3,long *param_4,long param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  uint *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    lVar5 = FUN_ffffff8008150870(DAT_ffffff80089c2e28,0x24000c0);
    if (lVar5 == 0) {
      return 0xfffffff4;
    }
    bVar1 = *(byte *)((long)param_4 + 0x1b);
    *(undefined1 *)(lVar5 + 0x24) = 0;
    *(undefined1 *)(lVar5 + 0x25) = 0;
    *(byte *)(lVar5 + 0x26) = bVar1;
    *(uint *)(lVar5 + 0x20) = param_6;
    *(undefined8 *)(lVar5 + 0x28) = param_4;
    *param_4 = 0;
    param_4[1] = lVar5 + 0x28;
    puVar10 = *(uint **)(param_2 +
                        (ulong)((param_6 ^ *param_2) >> ((ulong)(byte)param_2[1] & 0x3f)) * 2 + 2);
    puVar6 = param_2;
    if (puVar10 != (uint *)0x0) {
      puVar6 = (uint *)FUN_ffffff80085775a0
                                 (param_6,0x3f - (int)LZCOUNT((ulong)(param_6 ^ *puVar10)),1);
      if (puVar6 == (uint *)0x0) {
        FUN_ffffff800808c3d0(lVar5,FUN_ffffff8008577548);
        return 0xfffffff4;
      }
      *(uint **)(puVar6 + -2) = param_2;
      FUN_ffffff8008576808
                (puVar6,(param_6 ^ *puVar6) >> ((ulong)(byte)puVar6[1] & 0x3f) ^ 1,puVar10);
      if ((byte)param_2[1] < 0x20) {
        FUN_ffffff8008576808
                  (param_2,(param_6 ^ *param_2) >> ((ulong)(byte)param_2[1] & 0x3f),puVar6);
      }
      else {
        *(uint **)(param_2 + 2) = puVar6;
      }
      *(uint **)(puVar10 + -2) = puVar6;
      bVar1 = *(byte *)((long)param_4 + 0x1b);
    }
    bVar2 = *(byte *)((long)puVar6 + 6);
    puVar10 = puVar6;
    while (bVar2 < bVar1) {
      *(byte *)((long)puVar10 + 6) = bVar1;
      puVar10 = *(uint **)(puVar10 + -2);
      bVar2 = *(byte *)((long)puVar10 + 6);
    }
    *(uint **)(lVar5 + 0x18) = puVar6;
    if ((byte)puVar6[1] < 0x20) {
      FUN_ffffff8008576808
                (puVar6,(param_6 ^ *puVar6) >> ((ulong)(byte)puVar6[1] & 0x3f),lVar5 + 0x20);
    }
    else {
      *(long *)(puVar6 + 2) = lVar5 + 0x20;
    }
    for (; (byte)puVar6[1] < 0x20; puVar6 = (uint *)FUN_ffffff8008577690(param_1,puVar6)) {
    }
    return 0;
  }
  if (param_5 == 0) {
    plVar8 = *(long **)(param_3 + 8);
    if (plVar8 != (long *)0x0) {
      bVar1 = *(byte *)((long)param_4 + 0x1b);
      bVar2 = *(byte *)((long)plVar8 + 0x1b);
      if (bVar2 <= bVar1) {
        plVar4 = plVar8;
        plVar9 = (long *)0x0;
        while ((plVar7 = plVar4, bVar2 != bVar1 ||
               (*(uint *)((long)param_4 + 0x1c) <= *(uint *)((long)plVar7 + 0x1c)))) {
          plVar4 = (long *)*plVar7;
          if ((plVar4 == (long *)0x0) || (bVar2 = *(byte *)((long)plVar4 + 0x1b), bVar1 < bVar2))
          goto LAB_ffffff8008577e0c;
          plVar9 = plVar7;
        }
        if (plVar9 == (long *)0x0) goto LAB_ffffff8008577df0;
        plVar7 = plVar9;
LAB_ffffff8008577e0c:
        *param_4 = *plVar7;
        param_4[1] = (long)plVar7;
        *plVar7 = (long)param_4;
        if (*param_4 != 0) {
          *(long **)(*param_4 + 8) = param_4;
        }
        goto LAB_ffffff8008577d40;
      }
    }
LAB_ffffff8008577df0:
    *param_4 = (long)plVar8;
    param_4[1] = param_3 + 8;
    *(long **)(param_3 + 8) = param_4;
    if (plVar8 != (long *)0x0) {
      plVar8[1] = (long)param_4;
    }
  }
  else {
    puVar3 = *(undefined8 **)(param_5 + 8);
    *param_4 = param_5;
    param_4[1] = (long)puVar3;
    *puVar3 = param_4;
    *(long **)(param_5 + 8) = param_4;
  }
LAB_ffffff8008577d40:
  if (*(byte *)(param_3 + 6) < *(byte *)((long)param_4 + 0x1b)) {
    *(byte *)(param_3 + 6) = *(byte *)((long)param_4 + 0x1b);
    bVar1 = *(byte *)((long)param_4 + 0x1b);
    bVar2 = *(byte *)((long)param_2 + 6);
    while (bVar2 < bVar1) {
      *(byte *)((long)param_2 + 6) = bVar1;
      param_2 = *(uint **)(param_2 + -2);
      bVar2 = *(byte *)((long)param_2 + 6);
    }
  }
  return 0;
}

