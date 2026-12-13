// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c7d00
// address: 0xffffff80084c7d00
// body: available
// range: 0xffffff80084c7d00-0xffffff80084c7f13 inclusive
// range: 0xffffff80084c7f18-0xffffff80084c7f73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084c7d00(long param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff80084c65c8(*(undefined8 *)(param_1 + 0x28),param_2);
  if (lVar7 == 0) {
    return 0;
  }
  FUN_ffffff8008270300(lVar7,param_1,0x68);
  FUN_ffffff8008270300
            (lVar7 + 0x84,param_1 + 0x84,(ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x110) - 0x84)
  ;
  *(undefined8 *)(lVar7 + 0x1a0) = *(undefined8 *)(param_1 + 0x28);
  if ((*(byte *)(lVar7 + 0x13) >> 6 & 1) != 0) {
    piVar1 = (int *)(*(long *)(lVar7 + 0x30) + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  *(undefined8 *)(lVar7 + 0x70) = 0;
  *(undefined4 *)(lVar7 + 0x8c) = 0;
  FUN_ffffff800806d8e8(lVar7 + 0x90,s__sk_>sk_lock_wq_ffffff80087e32e0,0xffffff8008ad60b0);
  *(undefined2 *)(lVar7 + 0x88) = 0;
  *(undefined2 *)(lVar7 + 0x8a) = 0;
  FUN_ffffff8008683b40(lVar7 + 0x88);
  *(undefined4 *)(lVar7 + 0xc0) = 0;
  *(long *)(lVar7 + 0xa8) = lVar7 + 0xa8;
  *(undefined4 *)(lVar7 + 0x120) = 1;
  *(undefined4 *)(lVar7 + 0x124) = 0;
  *(undefined2 *)(lVar7 + 0xbc) = 0;
  *(undefined2 *)(lVar7 + 0xbe) = 0;
  *(undefined4 *)(lVar7 + 0xc4) = 0;
  *(undefined8 *)(lVar7 + 200) = 0;
  *(undefined8 *)(lVar7 + 0xd0) = 0;
  *(long *)(lVar7 + 0xb0) = lVar7 + 0xa8;
  *(undefined4 *)(lVar7 + 0xb8) = 0;
  *(undefined2 *)(lVar7 + 0x144) = 0;
  *(undefined2 *)(lVar7 + 0x146) = 0;
  *(long *)(lVar7 + 0x130) = lVar7 + 0x130;
  *(long *)(lVar7 + 0x138) = lVar7 + 0x130;
  *(undefined4 *)(lVar7 + 0x140) = 0;
  *(undefined4 *)(lVar7 + 0x1a8) = 0;
  *(undefined4 *)(lVar7 + 0xd8) = 0;
  *(undefined8 *)(lVar7 + 0x118) = 0;
  *(undefined4 *)(lVar7 + 0x14c) = 0;
  *(undefined8 *)(lVar7 + 0x248) = 0;
  *(undefined4 *)(lVar7 + 0xe8) = 0;
  bVar3 = *(byte *)(param_1 + 0x148);
  *(undefined2 *)(lVar7 + 0x19c) = 0;
  *(byte *)(lVar7 + 0x148) = *(byte *)(lVar7 + 0x148) & 0xf | (bVar3 >> 4 & 7) << 4;
  *(undefined2 *)(lVar7 + 0x19e) = 0;
  *(ulong *)(lVar7 + 0x60) = *(ulong *)(lVar7 + 0x60) & 0xfffffffffffffffd;
  *(long *)(lVar7 + 0x188) = lVar7 + 0x188;
  *(long *)(lVar7 + 400) = lVar7 + 0x188;
  *(undefined4 *)(lVar7 + 0x198) = 0;
  if ((*(long *)(lVar7 + 0xf0) == 0) || (cVar5 = FUN_ffffff80084fc8e0(lVar7), cVar5 != '\0')) {
    *(undefined8 *)(lVar7 + 0x100) = 0;
    *(undefined8 *)(lVar7 + 0x108) = 0;
    if (((*(long *)(param_1 + 0x100) == 0) && (*(long *)(param_1 + 0x108) == 0)) ||
       (iVar6 = FUN_ffffff8008593000(lVar7,param_1), iVar6 == 0)) {
      *(undefined8 *)(lVar7 + 0x290) = 0;
      *(undefined4 *)(lVar7 + 0x1ac) = 0;
      *(undefined4 *)(lVar7 + 0x1b0) = 0;
      *(undefined4 *)(lVar7 + 0x1bc) = 0;
      lVar8 = tpidr_el1;
      uVar2 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar8);
      *(undefined8 *)(lVar7 + 0x58) = 0;
      *(undefined4 *)(lVar7 + 0x7c) = uVar2;
      DataMemoryBarrier(2,2);
      *(undefined4 *)(lVar7 + 0x78) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0x80) = 2;
      *(undefined8 *)(lVar7 + 0xf8) = 0;
      *(undefined8 *)(lVar7 + 0x228) = 0;
      lVar8 = *(long *)(*(long *)(lVar7 + 0x28) + 0xd8);
      if (lVar8 != 0) {
        FUN_ffffff80082960c0(lVar8,1,DAT_ffffff80089beb90);
      }
      if (*(ushort *)(param_1 + 0x10) < 2) {
        return lVar7;
      }
      if ((*(ulong *)(lVar7 + 0x60) & 0x10080) == 0) {
        return lVar7;
      }
      FUN_ffffff80084df4d8();
      return lVar7;
    }
  }
  else {
    *(undefined8 *)(lVar7 + 0xf0) = 0;
  }
  *(undefined8 *)(lVar7 + 0x288) = 0;
  FUN_ffffff8008683fb8(lVar7 + 0x88);
  FUN_ffffff80084c7930(lVar7);
  return 0;
}

