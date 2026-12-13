// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800802e600
// address: 0xffffff800802e600
// body: available
// range: 0xffffff800802e600-0xffffff800802e72b inclusive
// range: 0xffffff800802e730-0xffffff800802e78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800802e600(long *param_1,ulong *param_2,long *param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  int iVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  iVar8 = 0;
  uVar7 = param_1[2];
  uVar5 = uVar7 & (*param_2 ^ 0xffffffffffffffff);
  if (uVar5 != 0) {
    uVar1 = uVar5 & 0x400004d8;
    if ((uVar5 & 0x400004d8) == 0) {
      uVar1 = uVar5;
    }
    uVar5 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    iVar8 = (int)uVar5 + 1;
    if (param_1 == (long *)*param_1) {
      param_1[2] = uVar7 & (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
    }
    else {
      plVar3 = (long *)*param_1;
      plVar9 = (long *)0x0;
      do {
        while (plVar6 = plVar3, iVar8 != (int)plVar6[3]) {
          plVar3 = (long *)*plVar6;
          if (param_1 == (long *)*plVar6) goto LAB_ffffff800802e69c;
        }
        if (plVar9 != (long *)0x0) goto LAB_ffffff800802e6b4;
        plVar3 = (long *)*plVar6;
        plVar9 = plVar6;
      } while (param_1 != (long *)*plVar6);
LAB_ffffff800802e69c:
      param_1[2] = uVar7 & (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
      if (plVar9 != (long *)0x0) {
LAB_ffffff800802e6b4:
        lVar2 = *plVar9;
        plVar3 = (long *)plVar9[1];
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        *plVar9 = (long)plVar9;
        plVar9[1] = (long)plVar9;
        if ((int)plVar9[4] < 0) {
          FUN_ffffff8008270300(param_3,plVar9 + 3,0x80);
        }
        else {
          lVar2 = plVar9[4];
          *param_3 = plVar9[3];
          param_3[1] = lVar2;
          lVar2 = plVar9[6];
          param_3[2] = plVar9[5];
          param_3[3] = lVar2;
          lVar2 = plVar9[8];
          param_3[4] = plVar9[7];
          param_3[5] = lVar2;
        }
        bVar4 = false;
        if (((*(uint *)(plVar9 + 2) & 1) != 0) && ((int)param_3[1] == 0x1fffe)) {
          bVar4 = (int)param_3[4] != 0;
        }
        *(bool *)param_4 = bVar4;
        if ((*(uint *)(plVar9 + 2) & 1) == 0) {
          FUN_ffffff800802e4d0(plVar9);
          return iVar8;
        }
        return iVar8;
      }
    }
    *(int *)param_3 = iVar8;
    *(int *)((long)param_3 + 4) = 0;
    *(int *)(param_3 + 1) = 0;
    *(int *)(param_3 + 2) = 0;
    *(int *)((long)param_3 + 0x14) = 0;
  }
  return iVar8;
}

