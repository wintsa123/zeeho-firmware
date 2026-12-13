// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008132598
// address: 0xffffff8008132598
// body: available
// range: 0xffffff8008132598-0xffffff8008132723 inclusive
// range: 0xffffff8008132728-0xffffff8008132803 inclusive
// range: 0xffffff8008132808-0xffffff800813280b inclusive
// range: 0xffffff8008132810-0xffffff800813289b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008132598(ulong *param_1,ulong param_2,ulong param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *local_10;
  ulong *local_8;
  
  FUN_ffffff8008014090();
  uVar3 = (param_4 + 0xfffU & 0xfffffffffffff000) + param_2;
  uVar6 = param_1[8];
  if ((param_1[10] & 0x28) == 0x20) {
    if ((param_2 != *param_1) || (uVar3 != param_1[1])) {
      return 0xffffffea;
    }
    param_1[0x13] = param_3;
  }
  param_1[10] = param_1[10] | 0x4044400;
  if (uVar3 <= param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008132894);
    (*pcVar4)();
  }
  uVar1 = param_2 >> 0xc;
  local_10 = (ulong *)(*(long *)(uVar6 + 0x40) + (param_2 >> 0x1e & 0x1ff) * 8);
  FUN_ffffff800801a960(param_1,param_2,uVar3);
  do {
    uVar14 = param_2 + 0x40000000 & 0xffffffffc0000000;
    if (uVar3 - 1 <= uVar14 - 1) {
      uVar14 = uVar3;
    }
    if (local_10 == (ulong *)0x0) {
      return 0xfffffff4;
    }
    uVar7 = *local_10;
    if (uVar7 == 0) {
      iVar5 = FUN_ffffff80081324b8(uVar6,local_10,param_2);
      if (iVar5 != 0) {
        return 0xfffffff4;
      }
      uVar7 = *local_10;
    }
    local_8 = (ulong *)(((param_2 >> 0x15 & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                        (uVar7 & 0xfffffffff000) | 0xffffffc000000000);
    do {
      uVar7 = param_2 + 0x200000 & 0xffffffffffe00000;
      uVar8 = *local_8;
      if (uVar14 - 1 <= uVar7 - 1) {
        uVar7 = uVar14;
      }
      lVar12 = (param_3 - uVar1) + (param_2 >> 0xc);
      if (uVar8 == 0) {
        iVar5 = FUN_ffffff8008130870(uVar6,local_8,param_2);
        if (iVar5 != 0) {
          return 0xfffffff4;
        }
        uVar8 = *local_8;
      }
      lVar2 = DAT_ffffff80087f04b0 >> 0xc;
      puVar11 = (ulong *)(((param_2 >> 0xc & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                          (uVar8 & 0xfffffffff000) | 0xffffffc000000000);
      FUN_ffffff8008683b40();
      do {
        while( true ) {
          uVar13 = param_2;
          if (*puVar11 != 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800813280c);
            (*pcVar4)();
          }
          uVar9 = param_5 | lVar12 << 0xc;
          uVar10 = uVar9 | 0x100000000000000;
          if ((uVar9 & 0x400000000000001) != 0) {
            if (((uVar10 ^ 0xffffffffffffffff) & 0x88000000000000) == 0) {
              uVar10 = param_5 & 0xffffffffffffff7f | lVar12 << 0xc | 0x100000000000000;
            }
            else {
              uVar10 = uVar9 | 0x100000000000080;
            }
            if ((uVar10 & 0x140000000000000) == 0) {
              FUN_ffffff800801a9f8(uVar10,uVar13);
            }
          }
          *puVar11 = uVar10;
          if ((uVar10 & 0x40000000000041) != 0x40000000000001) break;
          DataSynchronizationBarrier(2,2,0);
          InstructionSynchronizationBarrier();
          lVar12 = lVar12 + 1;
          puVar11 = puVar11 + 1;
          param_2 = uVar13 + 0x1000;
          if (uVar7 == uVar13 + 0x1000) goto LAB_ffffff80081327a0;
        }
        lVar12 = lVar12 + 1;
        puVar11 = puVar11 + 1;
        param_2 = uVar13 + 0x1000;
      } while (uVar7 != uVar13 + 0x1000);
LAB_ffffff80081327a0:
      param_2 = uVar13 + 0x1000;
      FUN_ffffff8008683fb8(((uVar8 >> 0xc & 0xfffffffff) - lVar2) * 0x40 + -0x40ffffffd0);
      local_8 = local_8 + 1;
    } while (uVar14 != uVar7);
    local_10 = local_10 + 1;
    if (uVar14 == uVar3) {
      return 0;
    }
  } while( true );
}

