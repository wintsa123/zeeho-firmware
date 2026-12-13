// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800813ff30
// address: 0xffffff800813ff30
// body: available
// range: 0xffffff800813ff30-0xffffff800814010b inclusive
// range: 0xffffff8008140110-0xffffff8008140133 inclusive
// range: 0xffffff8008140138-0xffffff8008140163 inclusive
// range: 0xffffff8008140168-0xffffff80081401b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800813ff30(ulong param_1,ulong param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  ulong *local_38;
  
  FUN_ffffff8008014090();
  if (param_2 <= param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081401b8);
    (*pcVar2)();
  }
  iVar11 = 0;
  local_38 = (ulong *)(DAT_ffffff80089e4e50 + (param_1 >> 0x1e & 0x1ff) * 8);
  do {
    uVar9 = param_1 + 0x40000000 & 0xffffffffc0000000;
    if (param_2 - 1 <= uVar9 - 1) {
      uVar9 = param_2;
    }
    if (local_38 == (ulong *)0x0) {
      return -0xc;
    }
    uVar5 = *local_38;
    if (uVar5 == 0) {
      iVar3 = FUN_ffffff80081324b8(&DAT_ffffff80089e4e10,local_38,param_1);
      if (iVar3 != 0) {
        return -0xc;
      }
      uVar5 = *local_38;
    }
    puVar7 = (ulong *)(((param_1 >> 0x15 & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                       (uVar5 & 0xfffffffff000) | 0xffffffc000000000);
    do {
      uVar6 = *puVar7;
      uVar5 = param_1 + 0x200000 & 0xffffffffffe00000;
      if (uVar9 - 1 <= uVar5 - 1) {
        uVar5 = uVar9;
      }
      if (uVar6 == 0) {
        iVar3 = FUN_ffffff8008130990(puVar7,param_1);
        if (iVar3 != 0) {
          return -0xc;
        }
        uVar6 = *puVar7;
      }
      puVar10 = (ulong *)(((param_1 >> 0xc & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                          (uVar6 & 0xfffffffff000) | 0xffffffc000000000);
      do {
        lVar4 = *(long *)(param_4 + (long)iVar11 * 8);
        if (*puVar10 != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008140114);
          (*pcVar2)();
        }
        if (lVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008140164);
          (*pcVar2)();
        }
        uVar6 = (lVar4 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 >> 6) << 0xc;
        uVar8 = param_3 | uVar6;
        if ((uVar8 & 0x400000000000001) != 0) {
          uVar1 = uVar8 ^ 0xffffffffffffffff;
          uVar8 = uVar8 | 0x80;
          if ((uVar1 & 0x88000000000000) == 0) {
            uVar8 = param_3 & 0xffffffffffffff7f | uVar6;
          }
          if ((uVar8 & 0x140000000000000) == 0) {
            FUN_ffffff800801a9f8(uVar8,param_1);
          }
        }
        *puVar10 = uVar8;
        if ((uVar8 & 0x40000000000041) == 0x40000000000001) {
          DataSynchronizationBarrier(2,2,0);
          InstructionSynchronizationBarrier();
        }
        param_1 = param_1 + 0x1000;
        iVar11 = iVar11 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar5 != param_1);
      puVar7 = puVar7 + 1;
    } while (uVar9 != uVar5);
    local_38 = local_38 + 1;
    if (uVar9 == param_2) {
      return iVar11;
    }
  } while( true );
}

