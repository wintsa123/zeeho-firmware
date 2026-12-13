// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008412244
// address: 0xffffff8008412244
// body: available
// range: 0xffffff8008412244-0xffffff80084122e3 inclusive
// range: 0xffffff80084122e8-0xffffff8008412393 inclusive
// range: 0xffffff80084123b0-0xffffff80084123d3 inclusive
// range: 0xffffff80084123d8-0xffffff80084123df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008412244(long param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 200);
  if (*(int *)(*(long *)(lVar6 + 0x40) + 0x68) != 2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008412394);
    (*pcVar2)();
  }
  FUN_ffffff8008683ba8(*(long *)(lVar6 + 0x40) + 0x30);
  puVar5 = *(undefined8 **)(lVar6 + 0x48);
  if (puVar5 == (undefined8 *)0x0) {
    uVar8 = 0xffffffffffffffed;
  }
  else if (param_2 == 0x6703) {
    iVar4 = FUN_ffffff80084090c0(*puVar5);
    uVar8 = (ulong)iVar4;
  }
  else {
    if (param_2 < 0x6704) {
      if (param_2 == 0x6701) {
        iVar4 = FUN_ffffff80084092a8(*puVar5);
        uVar8 = (ulong)iVar4;
        goto LAB_ffffff80084122c4;
      }
      if (param_2 == 0x6702) {
        uVar8 = 0;
        FUN_ffffff800840b3c0(*puVar5);
        goto LAB_ffffff80084122c4;
      }
    }
    else {
      if (param_2 == 0x6781) {
        uVar8 = (ulong)*(byte *)(puVar5 + 5);
        goto LAB_ffffff80084122c4;
      }
      if (param_2 == 0x80096782) {
        iVar4 = *(int *)(**(long **)(lVar6 + 0x40) + 0x48);
        if (iVar4 == 3) {
          iVar4 = 1;
        }
        else {
          iVar4 = (uint)(iVar4 == 5) << 1;
        }
        uVar7 = puVar5[(long)iVar4 + 2];
        FUN_ffffff8008684060(*(long **)(lVar6 + 0x40) + 6);
        lVar6 = sp_el0;
        bVar3 = 0xfffffffffffffff6 < param_3;
        uVar8 = param_3 + 9;
        uVar1 = 0;
        if (!bVar3 || uVar8 == 0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar3) {
          uVar8 = 0xffffffffffffffff;
        }
        if (((CARRY8(uVar8,~uVar1) || CARRY8(uVar8 + ~uVar1,(ulong)bVar3)) &&
             uVar8 != uVar1 + !bVar3) || (iVar4 = FUN_ffffff800826fd00(param_3,uVar7,9), iVar4 != 0)
           ) {
          return 0xfffffffffffffff2;
        }
        return 0;
      }
    }
    uVar8 = 0xffffffffffffffe7;
  }
LAB_ffffff80084122c4:
  FUN_ffffff8008684060(*(long *)(lVar6 + 0x40) + 0x30);
  return uVar8;
}

