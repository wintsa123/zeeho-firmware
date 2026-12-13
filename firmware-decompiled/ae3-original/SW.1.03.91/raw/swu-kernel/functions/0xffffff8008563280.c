// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008563280
// address: 0xffffff8008563280
// body: available
// range: 0xffffff8008563280-0xffffff800856331b inclusive
// range: 0xffffff8008563320-0xffffff800856333b inclusive
// range: 0xffffff8008563340-0xffffff80085633a3 inclusive
// range: 0xffffff80085633a8-0xffffff80085633fb inclusive
// range: 0xffffff8008563400-0xffffff8008563433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008563280(long param_1,long param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_2 + 0x20) >> 3 & 1) == 0) {
    uVar2 = *(uint *)(param_2 + 4);
    if (param_3 == 0) {
      local_38 = 0;
      local_18 = 0;
      uStack_30 = 0x100000000;
      lStack_10 = (ulong)uVar2 << 0x20;
      local_28 = 0;
      uStack_20 = 0;
      local_8 = 0;
      uVar7 = FUN_ffffff8008529bc0(param_1,&local_38,0);
      if (0xfffffffffffff000 < uVar7) goto LAB_ffffff8008563308;
      param_3 = *(long *)(uVar7 + 0x18);
      FUN_ffffff80084ec600();
      if (param_3 == 0) goto LAB_ffffff80085633f4;
    }
    local_38 = CONCAT44(local_38._4_4_,uVar2);
    lVar6 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a711f0,&local_38,param_3);
    if (lVar6 != 0) {
      uVar7 = 0xfffffffa;
      if ((*(byte *)(lVar6 + 0x8d) & 0xbf) != 0) {
        uVar7 = FUN_ffffff80084f1490(lVar6,0,0x20,0x80000001);
        uVar7 = uVar7 & 0xffffffff;
      }
      piVar1 = (int *)(lVar6 + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 == 0) {
        FUN_ffffff80084eff40(lVar6);
        return uVar7;
      }
      goto LAB_ffffff8008563308;
    }
  }
  else {
    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 4));
    if (*(int *)(param_2 + 0x28) == -1) {
      uVar7 = FUN_ffffff80084f2e80(&DAT_ffffff8008a711f0,param_1,&local_38,param_3);
      uVar7 = uVar7 & 0xffffffff;
      goto LAB_ffffff8008563308;
    }
    if (*(int *)(param_2 + 0x28) != 0) {
LAB_ffffff80085633f4:
      uVar7 = 0xffffffea;
      goto LAB_ffffff8008563308;
    }
    if (param_3 == 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x2a8) + 0x10) = 0;
      uVar7 = 0;
      goto LAB_ffffff8008563308;
    }
    lVar6 = *(long *)(param_3 + 0x2e0);
    if (lVar6 != 0) {
      FUN_ffffff800826f480(2,lVar6 + 0x148);
      *(undefined4 *)(lVar6 + 0xd0) = 0;
      return 0;
    }
  }
  uVar7 = 0xfffffffa;
LAB_ffffff8008563308:
  return uVar7 & 0xffffffff;
}

