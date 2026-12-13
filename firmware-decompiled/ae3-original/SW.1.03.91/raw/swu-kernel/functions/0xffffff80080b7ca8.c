// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ba8、FUN_ffffff8008684060。
// rea decompile_all
// name: FUN_ffffff80080b7ca8
// address: 0xffffff80080b7ca8
// body: available
// range: 0xffffff80080b7ca8-0xffffff80080b7e93 inclusive
// range: 0xffffff80080b7e98-0xffffff80080b7edb inclusive
// range: 0xffffff80080b7ee0-0xffffff80080b7f03 inclusive
// range: 0xffffff80080b7f08-0xffffff80080b7f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080b7ca8(long param_1,long param_2,char *param_3,char param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_68 [104];
  
  uVar6 = 0;
  FUN_ffffff8008014090();
  pcVar5 = (char *)0x0;
  do {
    if ((pcVar5 == param_3) || (*param_3 == '\0')) {
      return uVar6;
    }
    pcVar4 = param_3;
LAB_ffffff80080b7d30:
    uVar1 = *(uint *)(pcVar4 + 0x50);
    if ((uVar1 >> 0x10 & 1) != 0) {
      if ((*(undefined1 **)(param_2 + 0xf8) == &DAT_ffffff8008aacc90) && ((uVar1 >> 0x11 & 1) == 0))
      goto LAB_ffffff80080b7d50;
joined_r0xffffff80080b7d24:
      if (pcVar5 == pcVar4 + 0xd8) {
        return uVar6;
      }
      pcVar4 = pcVar4 + 0xd8;
      if (*pcVar4 == '\0') {
        return uVar6;
      }
      goto LAB_ffffff80080b7d30;
    }
    if (((uVar1 >> 0x11 & 1) != 0) && (*(undefined1 **)(param_2 + 0xf8) == &DAT_ffffff8008aacc90))
    goto joined_r0xffffff80080b7d24;
LAB_ffffff80080b7d50:
    if ((uVar1 >> 1 & 1) != 0) {
      if ((*(long *)(param_2 + 0x48) != 0) && ((uVar1 & 1) == 0)) goto joined_r0xffffff80080b7d60;
      goto joined_r0xffffff80080b7d24;
    }
    if (((uVar1 & 1) != 0) && (*(long *)(param_2 + 0x48) != 0)) goto joined_r0xffffff80080b7d24;
joined_r0xffffff80080b7d60:
    if (param_4 == '\0') {
      uVar1 = *(uint *)(pcVar4 + 0x54);
      if (uVar1 != 0) {
        if (*(long *)(pcVar4 + 0x58) == 0) {
          lVar8 = param_2;
        }
        else {
          lVar8 = *(long *)(param_2 + ((long)*(int *)(*(long *)(pcVar4 + 0x58) + 0x84) + 0x1e) * 8);
        }
        FUN_ffffff8008683ba8(0xffffff8008aadec8);
        *(undefined8 *)(lVar8 + (ulong)uVar1) = 0;
        FUN_ffffff8008684060(0xffffff8008aadec8);
      }
      uVar7 = *(undefined8 *)(param_2 + 0xd0);
      uVar2 = FUN_ffffff80080b7b98(param_2,pcVar4,auStack_68);
      FUN_ffffff80081d7be0(uVar7,uVar2,0);
      goto joined_r0xffffff80080b7d24;
    }
    uVar7 = *(undefined8 *)(param_2 + 0xd0);
    uVar2 = FUN_ffffff80080b7b98(param_2,pcVar4,auStack_68);
    uVar1 = 0x124;
    if (((*(long *)(pcVar4 + 0x88) == 0) && (*(long *)(pcVar4 + 0x90) == 0)) &&
       (uVar1 = 0x124, *(long *)(pcVar4 + 0x98) == 0)) {
      uVar1 = 0;
    }
    if (((*(long *)(pcVar4 + 0xb8) != 0) || (*(long *)(pcVar4 + 0xc0) != 0)) ||
       (*(long *)(pcVar4 + 200) != 0)) {
      if ((*(uint *)(pcVar4 + 0x50) >> 4 & 1) == 0) {
        uVar1 = uVar1 | 0x80;
      }
      else {
        uVar1 = uVar1 | 0x92;
      }
    }
    uVar3 = FUN_ffffff80081d9198(uVar7,uVar2,uVar1,0,*(undefined8 *)(pcVar4 + 0x70),pcVar4,0,0);
    if (0xfffffffffffff000 < uVar3) {
      uVar6 = uVar3 & 0xffffffff;
      if ((int)uVar3 != 0) goto LAB_ffffff80080b7ea0;
      goto joined_r0xffffff80080b7d24;
    }
    uVar1 = FUN_ffffff80080b7c40();
    uVar6 = (ulong)uVar1;
    if (uVar1 == 0) {
      uVar1 = *(uint *)(pcVar4 + 0x54);
      if (uVar1 != 0) {
        FUN_ffffff8008683ba8(0xffffff8008aadec8);
        *(ulong *)(param_1 + (ulong)uVar1) = uVar3;
        FUN_ffffff8008684060(0xffffff8008aadec8);
      }
      goto joined_r0xffffff80080b7d24;
    }
    FUN_ffffff80081d79a0(uVar3);
LAB_ffffff80080b7ea0:
    param_4 = '\0';
    FUN_ffffff80080fcfec(&DAT_ffffff800878dde8,s_cgroup_addrm_files_ffffff800869b300,pcVar4,uVar6);
    pcVar5 = pcVar4;
  } while( true );
}

