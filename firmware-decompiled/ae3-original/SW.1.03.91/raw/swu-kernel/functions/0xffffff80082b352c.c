// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80082b352c
// address: 0xffffff80082b352c
// body: available
// range: 0xffffff80082b352c-0xffffff80082b352f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b352c(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xa0);
  uVar6 = *(ulong *)(lVar8 + 0x50);
  if ((uVar6 == 0) || (0xfffffffffffff000 < uVar6)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a9e78,s_sunxi_pwm_resume_ffffff80086c9370);
    return 0xffffffea;
  }
  iVar4 = FUN_ffffff800830e0c8(uVar6);
  if ((iVar4 == 0) && (iVar4 = FUN_ffffff800830eaa0(uVar6), iVar4 != 0)) {
    FUN_ffffff8008310450(uVar6);
  }
  uVar6 = 0;
  if (*(int *)(lVar8 + 0x24) != 0) {
    do {
      while( true ) {
        uVar7 = -(uVar6 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6;
        lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
        iVar4 = *(int *)(lVar5 + 0x30);
        *(undefined4 *)(lVar5 + 0x30) = 0;
        lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
        iVar3 = *(int *)(lVar5 + 0x34);
        *(undefined4 *)(lVar5 + 0x34) = 0;
        lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
        if ((lVar5 != 0) && ((iVar3 >= 0 && iVar4 < 0) == iVar3 < 0)) {
          uStack_8 = *(undefined8 *)(lVar5 + 0x38);
          if ((iVar3 != (int)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20)) ||
             (uStack_10._0_4_ = (int)*(undefined8 *)(lVar5 + 0x30), iVar4 != (int)uStack_10)) {
            uStack_10 = CONCAT44(iVar3,iVar4);
            FUN_ffffff80082b25c8(lVar5,&uStack_10);
            lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
          }
        }
        iVar4 = *(int *)(lVar5 + 0x38);
        *(undefined4 *)(lVar5 + 0x38) = 0;
        lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
        if (lVar5 != 0) {
          uStack_10 = *(undefined8 *)(lVar5 + 0x30);
          uVar2 = *(undefined8 *)(lVar5 + 0x38);
          uStack_8._0_4_ = (int)uVar2;
          if (((int)uStack_8 != iVar4) &&
             (uStack_8._4_1_ = (char)((ulong)uVar2 >> 0x20), uStack_8._4_1_ == '\0')) {
            uStack_8 = CONCAT44((int)((ulong)uVar2 >> 0x20),iVar4);
            FUN_ffffff80082b25c8(lVar5,&uStack_10);
            lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
          }
        }
        if (*(char *)(lVar5 + 0x3c) != '\0') break;
LAB_ffffff80082b35a8:
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        if (*(uint *)(lVar8 + 0x24) <= uVar1) {
          return 0;
        }
      }
      *(undefined1 *)(lVar5 + 0x3c) = 0;
      lVar5 = *(long *)(lVar8 + 0x28) + uVar7;
      if (lVar5 == 0) goto LAB_ffffff80082b35a8;
      uStack_10 = *(undefined8 *)(lVar5 + 0x30);
      uVar2 = *(undefined8 *)(lVar5 + 0x38);
      uStack_8._4_1_ = (char)((ulong)uVar2 >> 0x20);
      if (uStack_8._4_1_ != '\0') goto LAB_ffffff80082b35a8;
      uStack_8._5_3_ = (undefined3)((ulong)uVar2 >> 0x28);
      uStack_8._0_4_ = (int)uVar2;
      uStack_8._0_5_ = CONCAT14(1,(int)uStack_8);
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
      FUN_ffffff80082b25c8(lVar5,&uStack_10);
    } while (uVar1 < *(uint *)(lVar8 + 0x24));
  }
  return 0;
}

