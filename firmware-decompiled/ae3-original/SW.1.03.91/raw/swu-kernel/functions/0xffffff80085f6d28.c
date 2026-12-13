// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085f6d28
// address: 0xffffff80085f6d28
// body: available
// range: 0xffffff80085f6d28-0xffffff80085f6d93 inclusive
// range: 0xffffff80085f6d98-0xffffff80085f6ef3 inclusive
// range: 0xffffff80085f6ef8-0xffffff80085f6f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085f6d28(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined4 uVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined2 uVar11;
  ulong uVar12;
  undefined2 local_8;
  ushort local_6;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  bVar4 = 0xfffffffffffffffb < param_1;
  uVar12 = param_1 + 4;
  uVar9 = 0;
  if (!bVar4 || uVar12 == 0) {
    uVar9 = *(ulong *)(lVar6 + 8);
  }
  if (bVar4) {
    uVar12 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar12,~uVar9) || CARRY8(uVar12 + ~uVar9,(ulong)bVar4)) && uVar12 != uVar9 + !bVar4)
     || (lVar6 = FUN_ffffff800826f680(&local_8,param_1,4), lVar6 != 0)) {
    return 0xfffffff2;
  }
  if ((ushort)(local_6 - 1) < 0x200) {
    puVar7 = (undefined2 *)FUN_ffffff8008150d68((uint)local_6 * 0x10 + 4,0x24000c0);
    if (puVar7 == (undefined2 *)0x0) {
      uVar8 = 0xfffffff4;
    }
    else {
      lVar6 = FUN_ffffff80085f1c68(local_8);
      if (lVar6 == 0) {
        FUN_ffffff8008151e68(puVar7);
        uVar8 = 0xffffffed;
      }
      else {
        FUN_ffffff8008681820(lVar6 + 0x10);
        plVar10 = *(long **)(lVar6 + 0xb20);
        if (plVar10 == (long *)(lVar6 + 0xb20)) {
          uVar12 = 4;
          uVar11 = 0;
        }
        else {
          uVar12 = 0;
          do {
            uVar9 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
            uVar1 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar1;
            *(undefined4 *)((long)puVar7 + uVar9 + 6) = *(undefined4 *)((long)plVar10 + 0x14);
            *(undefined4 *)((long)puVar7 + uVar9 + 8) = *(undefined4 *)((long)plVar10 + 0x16);
            *(short *)((long)puVar7 + uVar9 + 4) = (short)plVar10[6];
            *(undefined1 *)((long)puVar7 + uVar9 + 0xc) = *(undefined1 *)((long)plVar10 + 0x35);
            *(undefined1 *)((long)puVar7 + uVar9 + 0xd) = *(undefined1 *)((long)plVar10 + 0x37);
            *(undefined2 *)((long)puVar7 + uVar9 + 0xe) = *(undefined2 *)((long)plVar10 + 0x32);
            uVar5 = FUN_ffffff80085f56c0(plVar10);
            *(undefined4 *)((long)puVar7 + uVar9 + 0x10) = uVar5;
            uVar11 = (undefined2)uVar1;
            if ((int)(uint)local_6 <= (int)uVar1) {
              uVar12 = (ulong)(int)(uVar1 * 0x10 + 4);
              goto LAB_ffffff80085f6e88;
            }
            plVar10 = (long *)*plVar10;
          } while (plVar10 != (long *)(lVar6 + 0xb20));
          uVar12 = (ulong)(uVar1 * 0x10 + 4);
        }
LAB_ffffff80085f6e88:
        FUN_ffffff8008681908(lVar6 + 0x10);
        uVar3 = *(undefined2 *)(lVar6 + 0x48);
        puVar7[1] = uVar11;
        *puVar7 = uVar3;
        FUN_ffffff80083704c8(lVar6 + 0xc50);
        lVar6 = sp_el0;
        bVar4 = CARRY8(param_1,uVar12);
        uVar9 = param_1 + uVar12;
        uVar2 = 0;
        if (!bVar4 || uVar9 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar4) {
          uVar9 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar9,~uVar2) && !CARRY8(uVar9 + ~uVar2,(ulong)bVar4) || uVar9 == uVar2 + !bVar4
           ) {
          uVar12 = FUN_ffffff800826fd00(param_1,puVar7,uVar12);
        }
        FUN_ffffff8008151e68(puVar7);
        if ((int)uVar12 != 0) {
          return 0xfffffff2;
        }
        uVar8 = 0;
      }
    }
  }
  else {
    uVar8 = 0xffffffea;
  }
  return uVar8;
}

