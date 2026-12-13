// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80080694c8
// address: 0xffffff80080694c8
// body: available
// range: 0xffffff80080694c8-0xffffff800806962f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080694c8(ulong *param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 *puVar8;
  undefined1 auStack_1f8 [500];
  undefined1 auStack_4 [4];
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff800827cb48
                    (auStack_1f8,500,s_sched__RT_throttling_activated_f_ffffff8008789b10,param_1,
                     (int)param_1[0xf8]);
  lVar4 = FUN_ffffff80082858d0(param_1,100,0);
  if (lVar4 != 100) {
    puVar8 = auStack_1f8 + iVar2;
    iVar2 = FUN_ffffff800827cb48
                      (puVar8,auStack_4 + -(long)puVar8,s_potential_CPU_hogs__ffffff8008789b48);
    puVar8 = puVar8 + iVar2;
    uVar6 = *param_1;
    if (uVar6 == 0) {
      uVar6 = (param_1[1] & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_1[1] & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar3 = (int)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) + 0x40;
      uVar6 = (ulong)uVar3;
      if (99 < uVar3) goto LAB_ffffff80080695f4;
    }
    else {
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    }
    do {
      uVar5 = -(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
      plVar1 = (long *)((long)param_1 + uVar5 + 0x10);
      for (plVar7 = *(long **)((long)param_1 + uVar5 + 0x10); plVar1 != plVar7;
          plVar7 = (long *)*plVar7) {
        while (auStack_4 <= puVar8) {
          plVar7 = (long *)*plVar7;
          if (plVar1 == plVar7) goto LAB_ffffff80080695d4;
        }
        iVar2 = FUN_ffffff800827cb48
                          (puVar8,auStack_4 + -(long)puVar8,s__s___d__ffffff8008789b60,plVar7 + 0x79
                           ,(int)plVar7[0x41]);
        puVar8 = puVar8 + iVar2;
      }
LAB_ffffff80080695d4:
      uVar3 = FUN_ffffff80082858d0(param_1,100,(long)((int)uVar6 + 1));
      uVar6 = (ulong)uVar3;
    } while ((int)uVar3 < 100);
  }
LAB_ffffff80080695f4:
  FUN_ffffff80080fd05c(s__02i__02i___s____s_ffffff80087de168 + 0x10,auStack_1f8);
  return;
}

