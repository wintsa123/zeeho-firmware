// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008ad6008 是否为空。
// rea decompile_all
// name: FUN_ffffff80084bf340
// address: 0xffffff80084bf340
// body: available
// range: 0xffffff80084bf340-0xffffff80084bf413 inclusive
// range: 0xffffff80084bf418-0xffffff80084bf49b inclusive
// range: 0xffffff80084bf4a0-0xffffff80084bf4cb inclusive
// range: 0xffffff80084bf4d0-0xffffff80084bf5cb inclusive
// range: 0xffffff80084bf5d0-0xffffff80084bf62b inclusive
// range: 0xffffff80084bf630-0xffffff80084bf65b inclusive
// range: 0xffffff80084bf660-0xffffff80084bf6b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80084bf340(long param_1,uint param_2,int *param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 200);
  uVar7 = *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x30);
  if ((param_2 - 0x89f0 < 0x10) || (param_2 - 0x8b00 < 0x100)) {
    iVar5 = FUN_ffffff80084fe748(uVar7,param_2,param_3);
    return (long)iVar5;
  }
  if (param_2 < 0x8942) {
    if (0x893f < param_2) {
LAB_ffffff80084bf5d0:
      if (_DAT_ffffff8008ad6008 == (code *)0x0) {
        FUN_ffffff8008038568(1,s_bridge_ffffff80087e3118);
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a6a100);
      if (_DAT_ffffff8008ad6008 == (code *)0x0) {
        lVar6 = -0x41;
      }
      else {
        iVar5 = (*_DAT_ffffff8008ad6008)(uVar7,param_2,param_3);
        lVar6 = (long)iVar5;
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a6a100);
      return lVar6;
    }
    if (0x8900 < param_2) {
      if (param_2 < 0x8903) {
        lVar3 = sp_el0;
        bVar4 = (int *)0xfffffffffffffffb < param_3;
        piVar2 = param_3 + 1;
        uVar1 = 0;
        if (!bVar4 || piVar2 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar3 + 8);
        }
        if (bVar4) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4) ||
            piVar2 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)param_3 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (int *)0x0;
          }
          FUN_ffffff800816e4b8(*(undefined8 *)(lVar6 + 0x18),(long)*param_3,1);
          return 0;
        }
      }
      else {
        if (0x8904 < param_2) goto LAB_ffffff80084bf5a0;
        lVar3 = sp_el0;
        bVar4 = (int *)0xfffffffffffffffb < param_3;
        piVar2 = param_3 + 1;
        uVar1 = 0;
        if (!bVar4 || piVar2 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar3 + 8);
        }
        if (bVar4) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4) ||
            piVar2 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)param_3 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (int *)0x0;
          }
          iVar5 = FUN_ffffff800816e708(*(undefined8 *)(lVar6 + 0x18));
          *param_3 = iVar5;
          return 0;
        }
      }
      return -0xe;
    }
  }
  else if (param_2 < 0x8984) {
    if (0x8981 < param_2) {
      if (_DAT_ffffff8008ad6010 == (code *)0x0) {
        FUN_ffffff8008038568(1,s_8021q_ffffff80087e3120);
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a6a128);
      if (_DAT_ffffff8008ad6010 == (code *)0x0) {
        lVar6 = -0x41;
      }
      else {
        iVar5 = (*_DAT_ffffff8008ad6010)(uVar7,param_3);
        lVar6 = (long)iVar5;
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a6a128);
      return lVar6;
    }
    if (0x897f < param_2) {
      if (_DAT_ffffff8008ad6018 == (code *)0x0) {
        FUN_ffffff8008038568(1,&LAB_ffffff80087e3128);
      }
      FUN_ffffff8008681820(&LAB_ffffff8008a6a150);
      if (_DAT_ffffff8008ad6018 == (code *)0x0) {
        lVar6 = -0x41;
      }
      else {
        iVar5 = (*_DAT_ffffff8008ad6018)(param_2,param_3);
        lVar6 = (long)iVar5;
      }
      FUN_ffffff8008681908(&LAB_ffffff8008a6a150);
      return lVar6;
    }
  }
  else if (param_2 - 0x89a0 < 2) goto LAB_ffffff80084bf5d0;
LAB_ffffff80084bf5a0:
  iVar5 = FUN_ffffff80084be288(uVar7,lVar6,param_2,param_3);
  return (long)iVar5;
}

