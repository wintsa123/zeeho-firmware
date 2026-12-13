// 功能：功能未能确认；检查 uVar1 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008156be0
// address: 0xffffff8008156be0
// body: available
// range: 0xffffff8008156be0-0xffffff8008156d7b inclusive
// range: 0xffffff8008156d80-0xffffff8008156da3 inclusive
// range: 0xffffff8008156da8-0xffffff8008156df7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008156be0(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  plVar3 = _DAT_ffffff8008ad0078;
  if ((_DAT_ffffff8008ad0078 == (long *)0x0) || (lVar9 = _DAT_ffffff8008ad0078[1], lVar9 == 0)) {
    return 0xffffffea;
  }
  lVar6 = *_DAT_ffffff8008ad0078;
  uVar11 = 0;
  lVar7 = lVar6 * 0x1000;
  uVar5 = 0;
  FUN_ffffff8008184a18(param_1,s_0x_lx__ffffff80087978d8,lVar7);
  uVar4 = plVar3[1];
  iVar8 = 0;
  if (uVar4 != 0) {
    do {
      iVar10 = (int)uVar11;
      uVar1 = iVar10 + 1;
      if ((uVar1 & 0xff) == 0) {
        if (uVar1 == (uVar1 / 0x1400) * 0x1400) {
          if (iVar8 == 0) {
            FUN_ffffff8008184a18(param_1,&LAB_ffffff80087c2098,&DAT_ffffff800879b5f0);
          }
          else {
            FUN_ffffff8008184a18(param_1,s__2x_ffffff80087978e8,iVar8 + -1);
          }
          iVar8 = 0;
          FUN_ffffff8008184a18
                    (param_1,s_0x_lx__ffffff80087978f0,
                     ((ulong)((uVar1 / 0x1400) * 5) & 0x3ff) * 0x400000 + lVar7);
          uVar4 = plVar3[1];
        }
        else if (iVar8 == 0) {
          FUN_ffffff8008184a18
                    (param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,&DAT_ffffff800879b5f0);
          uVar4 = plVar3[1];
        }
        else {
          iVar2 = iVar8 + -1;
          iVar8 = 0;
          FUN_ffffff8008184a18(param_1,&DAT_ffffff8008797900,iVar2);
          uVar4 = plVar3[1];
        }
      }
      iVar2 = iVar10 + 0x3f;
      if (-1 < iVar10) {
        iVar2 = iVar10;
      }
      if ((*(ulong *)(plVar3[2] + (long)(iVar2 >> 6) * 8) >> (uVar11 & 0x3f) & 1) == 0) {
        uVar5 = uVar5 + 1;
      }
      else {
        iVar8 = iVar8 + 1;
      }
      uVar11 = (ulong)uVar1;
    } while (uVar11 < uVar4);
  }
  FUN_ffffff8008184a18
            (param_1,s_Cma_area_start_0x_lx_end_0x_lx_ffffff8008797908,lVar7,
             (lVar9 + lVar6) * 0x1000);
  FUN_ffffff8008184a18
            (param_1,s_Cma_area_Total__uMB_Free__uKB____ffffff8008797930,
             (ulong)plVar3[1] >> 8 & 0xfff,(uVar5 & 0xfffff) << 2,(uVar5 & 0xfffff) >> 8);
  return 0;
}

