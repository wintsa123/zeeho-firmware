// 功能：功能未能确认；函数体调用了 FUN_ffffff8008207630、FUN_ffffff8008150a88。
// rea decompile_all
// name: FUN_ffffff80082187e8
// address: 0xffffff80082187e8
// body: available
// range: 0xffffff80082187e8-0xffffff80082188b3 inclusive
// range: 0xffffff80082188b8-0xffffff8008218a2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082187e8(long param_1,int param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  iVar1 = param_2 + 1;
  if (*(int *)(param_1 + 0x918) + 3 <= iVar1) {
    iVar1 = 3;
  }
  if (iVar1 == *(int *)(param_1 + 0x314)) goto LAB_ffffff8008218884;
  uVar2 = FUN_ffffff8008207630(param_1,iVar1,0,param_4,0);
  if (0xfffffffffffff000 < uVar2) {
    return uVar2;
  }
  if (*(int *)(uVar2 + 4) != 0) {
    uVar4 = *(ulong *)(param_1 + 0xdf0);
    lVar5 = *(long *)(uVar2 + 8);
    if (uVar4 == 0) {
      lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
      if (lVar3 == 0) {
        uVar4 = 0xfffffffffffffff4;
        goto LAB_ffffff80082189c0;
      }
      if (0x1f < (uint)(*(int *)(param_1 + 0x984) - param_3)) {
        iVar1 = FUN_ffffff80081ffc08(param_1,param_2,lVar3,param_3,0x20,0);
        if (iVar1 != 0 && iVar1 != -0x4a) {
          uVar4 = (ulong)iVar1;
          FUN_ffffff80082239b8(param_1,s_failed_to_get_CS_sqnum_ffffff800879fb30);
          FUN_ffffff8008151e68(lVar3);
          goto LAB_ffffff80082189c0;
        }
        iVar1 = FUN_ffffff80082070f0(param_1,lVar3,0x20,param_2,param_3,0);
        if (iVar1 == -2) {
          if (*(char *)(lVar3 + 0x14) == '\n') {
            if (*(long *)(lVar3 + 0x18) == *(long *)(param_1 + 0x2e8)) {
              uVar4 = *(ulong *)(lVar3 + 8);
              FUN_ffffff8008151e68(lVar3);
              goto LAB_ffffff8008218870;
            }
            FUN_ffffff80082239b8(param_1,s_CS_node_cmt_no__llu____current_c_ffffff800879fb00);
          }
          else {
            FUN_ffffff80082239b8(param_1,s_Node_a_CS_node__type_is__d_ffffff800879fae0);
          }
        }
        else {
          FUN_ffffff80082239b8(param_1,s_Not_a_valid_node_ffffff800879fac8);
        }
      }
      uVar4 = 0xffffffffffffffea;
      FUN_ffffff80082239b8(param_1,s_failed_to_get_CS_sqnum_ffffff800879fb30);
      FUN_ffffff8008151e68(lVar3);
LAB_ffffff80082189c0:
      FUN_ffffff80082075b0(uVar2);
      return uVar4;
    }
LAB_ffffff8008218870:
    if (uVar4 < *(ulong *)(lVar5 + 0x18)) {
      FUN_ffffff80082239b8(param_1,s_unrecoverable_log_corruption_in_L_ffffff800879fb48,param_2);
      FUN_ffffff80082075b0(uVar2);
      return 0xffffffffffffff8b;
    }
  }
  FUN_ffffff80082075b0(uVar2);
LAB_ffffff8008218884:
  uVar2 = FUN_ffffff8008218070(param_1,param_2,param_3,param_4,0xffffffff);
  return uVar2;
}

