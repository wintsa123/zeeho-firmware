// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084c25c0
// address: 0xffffff80084c25c0
// body: available
// range: 0xffffff80084c25c0-0xffffff80084c2763 inclusive
// range: 0xffffff80084c2768-0xffffff80084c286b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084c25c0(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  ulong uVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xfff7f7f0) != 0) {
    return -0x16;
  }
  lVar10 = sp_el0;
  iVar5 = FUN_ffffff80084c0f40
                    (*(undefined8 *)(*(long *)(lVar10 + 0x608) + 0x28),param_1,param_2 & 0xf,param_3
                     ,&local_10,0);
  if (iVar5 < 0) {
    return (long)iVar5;
  }
  iVar5 = FUN_ffffff80084c0f40
                    (*(undefined8 *)(*(long *)(lVar10 + 0x608) + 0x28),param_1,param_2 & 0xf,param_3
                     ,&local_8,0);
  if (-1 < iVar5) {
    iVar5 = (**(code **)(*(long *)(local_10 + 0x28) + 0x28))(local_10,local_8);
    if (-1 < iVar5) {
      uVar1 = param_2 & 0xfffffff0;
      iVar6 = FUN_ffffff800817cef0(uVar1);
      iVar5 = iVar6;
      if (-1 < iVar6) {
        iVar7 = FUN_ffffff800817cef0(uVar1);
        iVar5 = iVar7;
        if (-1 < iVar7) {
          uVar8 = FUN_ffffff80084bde80(local_10,uVar1,0);
          if (uVar8 < 0xfffffffffffff001) {
            uVar9 = FUN_ffffff80084bde80(local_8,uVar1,0);
            if (0xfffffffffffff000 < uVar9) {
              FUN_ffffff800815d7d8(uVar8);
              FUN_ffffff800817bde8(iVar7);
              FUN_ffffff800817bde8(iVar6);
              FUN_ffffff80084be100(local_8,0);
              return (long)(int)uVar9;
            }
            bVar4 = (int *)0xfffffffffffffffb < param_4;
            piVar3 = param_4 + 1;
            uVar2 = 0;
            if (!bVar4 || piVar3 == (int *)0x0) {
              uVar2 = *(ulong *)(lVar10 + 8);
            }
            if (bVar4) {
              piVar3 = (int *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4) ||
                piVar3 == (int *)(uVar2 + !bVar4)) {
              piVar3 = param_4;
              if (((ulong)param_4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar3 = (int *)0x0;
              }
              *piVar3 = iVar6;
              if ((param_2 & 0xfff7f7f0) != 0) {
                lVar10 = (long)(int)(param_2 & 0xfff7f7f0);
                goto LAB_ffffff80084c27dc;
              }
              lVar10 = sp_el0;
              piVar3 = param_4 + 1;
              bVar4 = (int *)0xfffffffffffffffb < piVar3;
              param_4 = param_4 + 2;
              uVar2 = 0;
              if (!bVar4 || param_4 == (int *)0x0) {
                uVar2 = *(ulong *)(lVar10 + 8);
              }
              if (bVar4) {
                param_4 = (int *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)param_4,~uVar2) && !CARRY8((long)param_4 + ~uVar2,(ulong)bVar4) ||
                  param_4 == (int *)(uVar2 + !bVar4)) {
                if (((ulong)piVar3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  piVar3 = (int *)0x0;
                }
                *piVar3 = iVar7;
                FUN_ffffff800817d0a0(iVar6,uVar8);
                FUN_ffffff800817d0a0(iVar7,uVar9);
                return 0;
              }
            }
            lVar10 = -0xe;
LAB_ffffff80084c27dc:
            FUN_ffffff800815d7d8(uVar9);
            FUN_ffffff800815d7d8(uVar8);
            FUN_ffffff800817bde8(iVar7);
            FUN_ffffff800817bde8(iVar6);
            return lVar10;
          }
          iVar5 = (int)uVar8;
          FUN_ffffff800817bde8(iVar7);
        }
        FUN_ffffff800817bde8(iVar6);
      }
    }
    FUN_ffffff80084be100(local_8,0);
  }
  FUN_ffffff80084be100(local_10,0);
  return (long)iVar5;
}

