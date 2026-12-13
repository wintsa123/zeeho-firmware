// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800850a6b8
// address: 0xffffff800850a6b8
// body: available
// range: 0xffffff800850a6b8-0xffffff800850a74b inclusive
// range: 0xffffff800850a750-0xffffff800850a903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800850a6b8(undefined4 param_1,int param_2,int param_3,int *param_4,uint param_5)

{
  ulong uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  undefined8 uVar9;
  int local_14;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80084c07f0(param_1,&local_14);
  if (lVar5 == 0) goto LAB_ffffff800850a734;
  local_14 = 0;
  if (param_2 == 1) {
    if (param_3 == 0x1a || param_3 == 0x33) {
      lVar6 = FUN_ffffff8008508928(param_4);
      if (lVar6 == 0) goto LAB_ffffff800850a8e8;
      iVar4 = FUN_ffffff80084c8138(lVar5,1,param_3,lVar6,0x10);
    }
    else if (param_3 - 0x14U < 2) {
      if (param_5 < 8) {
        iVar4 = -0x16;
      }
      else {
        lVar6 = sp_el0;
        uVar7 = *(ulong *)(lVar6 + 8);
        bVar3 = (int *)0xfffffffffffffff7 < param_4;
        piVar2 = param_4 + 2;
        uVar1 = 0;
        if (!bVar3 || piVar2 == (int *)0x0) {
          uVar1 = uVar7;
        }
        if (bVar3) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar3) ||
            piVar2 == (int *)(uVar1 + !bVar3)) {
          bVar3 = (int *)0xfffffffffffffffb < param_4;
          piVar2 = param_4 + 1;
          uVar1 = 0;
          if (!bVar3 || piVar2 == (int *)0x0) {
            uVar1 = uVar7;
          }
          if (bVar3) {
            piVar2 = (int *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar3) ||
              piVar2 == (int *)(uVar1 + !bVar3)) {
            piVar2 = param_4;
            if (((ulong)param_4 & (uVar7 ^ 0xffffffffffffffff)) != 0) {
              piVar2 = (int *)0x0;
            }
            local_10 = (long)*piVar2;
            piVar2 = param_4 + 1;
            bVar3 = (int *)0xfffffffffffffffb < piVar2;
            param_4 = param_4 + 2;
            uVar1 = 0;
            if (!bVar3 || param_4 == (int *)0x0) {
              uVar1 = *(ulong *)(lVar6 + 8);
            }
            if (bVar3) {
              param_4 = (int *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)param_4,~uVar1) && !CARRY8((long)param_4 + ~uVar1,(ulong)bVar3) ||
                param_4 == (int *)(uVar1 + !bVar3)) {
              if (((ulong)piVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar2 = (int *)0x0;
              }
              local_8 = (long)*piVar2;
              lVar6 = sp_el0;
              uVar9 = *(undefined8 *)(lVar6 + 8);
              *(undefined8 *)(lVar6 + 8) = 0xffffffffffffffff;
              FUN_ffffff800826f480(4,lVar6);
              DataSynchronizationBarrier(1,3,0);
              InstructionSynchronizationBarrier();
              iVar4 = FUN_ffffff80084c8138(lVar5,1,param_3,&local_10,0x10);
              *(undefined8 *)(lVar6 + 8) = uVar9;
              FUN_ffffff800826f480(4,lVar6);
              DataSynchronizationBarrier(1,3,0);
              InstructionSynchronizationBarrier();
              goto LAB_ffffff800850a728;
            }
          }
        }
LAB_ffffff800850a8e8:
        iVar4 = -0xe;
      }
    }
    else {
      iVar4 = FUN_ffffff80084c8138(lVar5,1,param_3,param_4,param_5);
    }
  }
  else {
    pcVar8 = *(code **)(*(long *)(lVar5 + 0x28) + 0x78);
    if (pcVar8 == (code *)0x0) {
      pcVar8 = *(code **)(*(long *)(lVar5 + 0x28) + 0x68);
    }
    iVar4 = (*pcVar8)(lVar5,param_2,param_3,param_4,param_5);
  }
LAB_ffffff800850a728:
  local_14 = iVar4;
  FUN_ffffff800815d7d8(*(undefined8 *)(lVar5 + 0x18));
LAB_ffffff800850a734:
  return (long)local_14;
}

