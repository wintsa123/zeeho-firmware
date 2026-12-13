// 功能：功能未能确认；函数体调用了 FUN_ffffff8008274fa8、FUN_ffffff80083727e8。
// rea decompile_all
// name: FUN_ffffff80083728f8
// address: 0xffffff80083728f8
// body: available
// range: 0xffffff80083728f8-0xffffff8008372a6b inclusive
// range: 0xffffff8008372a70-0xffffff8008372a83 inclusive
// range: 0xffffff8008372a88-0xffffff8008372a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083728f8(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  ushort local_1a;
  int local_18 [2];
  int local_10 [2];
  undefined8 local_8;
  
  lVar4 = param_2 + -0x10;
  FUN_ffffff8008014090();
  if (*(uint *)(param_2 + 0x230) >> 0x14 != 0) {
    local_1a = 0;
    local_18[0] = 0;
    local_10[0] = 0;
    FUN_ffffff8008274fa8(param_3,s_MAJOR__u_ffffff80087b8668);
    FUN_ffffff8008274fa8(param_3,s_MINOR__u_ffffff80087b8678,*(uint *)(param_2 + 0x230) & 0xfffff);
    lVar2 = FUN_ffffff80083727e8(lVar4,&local_1a,local_18,local_10,&local_8);
    if (lVar2 != 0) {
      FUN_ffffff8008274fa8(param_3,s_DEVNAME__s_ffffff80087b8688,lVar2);
      if (local_1a != 0) {
        FUN_ffffff8008274fa8(param_3,s_DEVMODE___o_ffffff80087b8698,local_1a & 0x1ff);
      }
      if (local_18[0] != 0) {
        FUN_ffffff8008274fa8(param_3,s_DEVUID__u_ffffff80087b86a8);
      }
      if (local_10[0] != 0) {
        FUN_ffffff8008274fa8(param_3,s_DEVGID__u_ffffff80087b86b8);
      }
      FUN_ffffff8008151e68(local_8);
    }
  }
  if ((*(long **)(param_2 + 0x48) != (long *)0x0) && (**(long **)(param_2 + 0x48) != 0)) {
    FUN_ffffff8008274fa8(param_3,s_DEVTYPE__s_ffffff80087b86c8);
  }
  if (*(undefined8 **)(param_2 + 0x80) != (undefined8 *)0x0) {
    FUN_ffffff8008274fa8
              (param_3,s_USB_UDC_DRIVER__s_ffffff80087cca78 + 8,**(undefined8 **)(param_2 + 0x80));
  }
  FUN_ffffff800846ef28(lVar4,param_3);
  if ((*(long *)(param_2 + 0x78) == 0) ||
     (pcVar3 = *(code **)(*(long *)(param_2 + 0x78) + 0x40), pcVar3 == (code *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar3)(lVar4,param_3);
  }
  if ((*(long *)(param_2 + 0x270) != 0) &&
     (pcVar3 = *(code **)(*(long *)(param_2 + 0x270) + 0x28), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(lVar4,param_3);
  }
  if ((*(long *)(param_2 + 0x48) != 0) &&
     (pcVar3 = *(code **)(*(long *)(param_2 + 0x48) + 0x10), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(lVar4,param_3);
  }
  return uVar1;
}

