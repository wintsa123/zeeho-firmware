// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681dc8、FUN_ffffff8008030948。
// rea decompile_all
// name: FUN_ffffff8008101af0
// address: 0xffffff8008101af0
// body: available
// range: 0xffffff8008101af0-0xffffff8008101c0b inclusive
// range: 0xffffff8008101c10-0xffffff8008101c53 inclusive
// range: 0xffffff8008101c58-0xffffff8008101c63 inclusive
// range: 0xffffff8008101c68-0xffffff8008101caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008101af0(long *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar1 = **(long **)(*param_1 + 0xf0) + 0xa0;
  FUN_ffffff8008681dc8(lVar1);
  lVar7 = sp_el0;
  uVar4 = *(ulong *)(*(long *)(lVar7 + 0x610) + 0x268);
  if (*(long *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
    goto LAB_ffffff8008101c14;
  }
  lVar8 = *param_1;
  lVar7 = **(long **)(lVar8 + 0xf0);
  if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
    uVar5 = param_1[1];
    if (uVar4 == 0xffffffffffffffff) goto LAB_ffffff8008101c40;
LAB_ffffff8008101b5c:
    if (uVar4 <= uVar5) {
      uVar2 = sp_el0;
      uVar4 = 0xffffffffffffffe5;
      FUN_ffffff8008030948(0x19,uVar2,0);
      goto LAB_ffffff8008101c14;
    }
    uVar4 = uVar4 - uVar5;
    uVar6 = *(ulong *)(param_2 + 0x10);
    if (uVar4 < *(ulong *)(param_2 + 0x10)) {
      *(ulong *)(param_2 + 0x10) = uVar4;
      uVar6 = uVar4;
    }
  }
  else {
    uVar5 = *(ulong *)(lVar7 + 0x48);
    param_1[1] = uVar5;
    if (uVar4 != 0xffffffffffffffff) goto LAB_ffffff8008101b5c;
LAB_ffffff8008101c40:
    uVar6 = *(ulong *)(param_2 + 0x10);
  }
  if ((uVar6 + uVar5 < 0x80000000) || ((*(uint *)(lVar8 + 0x40) >> 0x11 & 1) != 0)) {
LAB_ffffff8008101b84:
    lVar7 = *(long *)(*(long *)(lVar7 + 0x28) + 0x20);
    if ((long)uVar5 < lVar7) {
      uVar5 = lVar7 - uVar5;
      uVar4 = *(ulong *)(param_2 + 0x10);
      if (uVar5 < *(ulong *)(param_2 + 0x10)) {
        *(ulong *)(param_2 + 0x10) = uVar5;
        uVar4 = uVar5;
      }
      if (0 < (long)uVar4) {
        uVar4 = FUN_ffffff8008101938(param_1,param_2);
        FUN_ffffff8008071a58(lVar1);
        if ((long)uVar4 < 1) {
          return uVar4;
        }
        if ((*(uint *)(param_1 + 4) >> 4 & 1) == 0) {
          return uVar4;
        }
        iVar3 = FUN_ffffff8008192d90
                          (*param_1,param_1[1] - uVar4,param_1[1] + -1,
                           (*(uint *)(param_1 + 4) & 0x20) == 0);
        uVar5 = (long)iVar3;
        if (iVar3 == 0) {
          uVar5 = uVar4;
        }
        return uVar5;
      }
      goto LAB_ffffff8008101c14;
    }
  }
  else if (uVar5 < 0x7fffffff) {
    if (0x7fffffff - uVar5 < uVar6) {
      *(ulong *)(param_2 + 0x10) = 0x7fffffff - uVar5;
    }
    goto LAB_ffffff8008101b84;
  }
  uVar4 = 0xffffffffffffffe5;
LAB_ffffff8008101c14:
  FUN_ffffff8008071a58(lVar1);
  return uVar4;
}

