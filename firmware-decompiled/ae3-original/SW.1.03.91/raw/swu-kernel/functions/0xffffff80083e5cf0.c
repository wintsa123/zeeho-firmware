// 功能：功能未能确认；可见返回表达式 bVar2 | uVar3。
// rea decompile_all
// name: FUN_ffffff80083e5cf0
// address: 0xffffff80083e5cf0
// body: available
// range: 0xffffff80083e5cf0-0xffffff80083e5de3 inclusive
// range: 0xffffff80083e5de8-0xffffff80083e5f23 inclusive
// range: 0xffffff80083e5f28-0xffffff80083e5f3b inclusive
// range: 0xffffff80083e5f40-0xffffff80083e5f4b inclusive
// range: 0xffffff80083e5f50-0xffffff80083e5f7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80083e5cf0(long param_1,long param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  uVar8 = *(ulong *)(param_2 + 0x18);
  uVar6 = (*(ulong *)(param_4 + 0x28) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_4 + 0x28) & 0xff00ff00ff00ff) << 8;
  uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
  uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
  if (uVar8 == uVar6) {
    FUN_ffffff80083e7c88(param_1,s_unsupported_on_flash_UBI_format_ffffff80087c7848);
    return 0xffffffea;
  }
  if (uVar8 < uVar6) {
    if (*(char *)(param_4 + 6) == '\0') {
      return 1;
    }
    plVar7 = (long *)0x0;
    uVar9 = 0;
LAB_ffffff80083e5d50:
    lVar5 = param_1 + 0x1278;
    uVar3 = (*(uint *)(param_4 + 0x14) & 0xff00ff00) >> 8 |
            (*(uint *)(param_4 + 0x14) & 0xff00ff) << 8;
    uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
    FUN_ffffff8008681820(lVar5);
    uVar3 = FUN_ffffff80083e0db8
                      (param_1,*(undefined8 *)(param_1 + 0x1270),param_3,
                       *(undefined4 *)(param_1 + 0x1244),uVar4);
    if (uVar3 == 0xffffffb6 || (uVar3 == 0 || uVar3 == 5)) {
      uVar1 = (*(uint *)(param_4 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_4 + 0x20) & 0xff00ff) << 8;
      uVar4 = FUN_ffffff800828b688(0xffffffff,*(undefined8 *)(param_1 + 0x1270),(long)(int)uVar4);
      if (uVar4 == (uVar1 >> 0x10 | uVar1 << 0x10)) {
        bVar2 = uVar8 < uVar6;
        uVar3 = (uVar3 != 0 | uVar9) << 1;
      }
      else {
        bVar2 = uVar6 <= uVar8;
        uVar3 = 4;
      }
      FUN_ffffff8008681908(lVar5);
      if (plVar7 != (long *)0x0) {
        FUN_ffffff8008151e68(plVar7[1]);
        FUN_ffffff8008151e68(plVar7);
      }
      return bVar2 | uVar3;
    }
    FUN_ffffff8008681908(lVar5);
    if (plVar7 != (long *)0x0) {
LAB_ffffff80083e5db4:
      FUN_ffffff8008151e68(plVar7[1]);
      FUN_ffffff8008151e68(plVar7);
      return uVar3;
    }
  }
  else {
    if ((*(byte *)(param_2 + 0x10) >> 1 & 1) == 0) {
      return 0;
    }
    plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
    if (plVar7 != (long *)0x0) {
      lVar5 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x24000c0);
      if (lVar5 != 0) {
        FUN_ffffff8008270600(lVar5,0,(long)*(int *)(param_1 + 0x124c));
        param_3 = *(undefined4 *)(param_2 + 4);
        *plVar7 = lVar5 + *(int *)(param_1 + 0x1258);
        plVar7[1] = lVar5;
        uVar3 = FUN_ffffff80083e1528(param_1,param_3,plVar7,0);
        if (uVar3 == 0) {
          uVar9 = 0;
          param_4 = *plVar7;
        }
        else {
          if (uVar3 != 5) {
            FUN_ffffff80083e7c88
                      (param_1,s_VID_of_PEB__d_header_is_bad__but_ffffff80087c7868,param_3,uVar3);
            if (0 < (int)uVar3) {
              uVar3 = 0xfffffffb;
            }
            goto LAB_ffffff80083e5db4;
          }
          uVar9 = 1;
          param_4 = *plVar7;
        }
        goto LAB_ffffff80083e5d50;
      }
      FUN_ffffff8008151e68(plVar7);
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}

