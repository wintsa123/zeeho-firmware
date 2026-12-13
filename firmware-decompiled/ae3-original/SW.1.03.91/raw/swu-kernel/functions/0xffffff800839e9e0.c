// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff8008270600。
// rea decompile_all
// name: FUN_ffffff800839e9e0
// address: 0xffffff800839e9e0
// body: available
// range: 0xffffff800839e9e0-0xffffff800839eb73 inclusive
// range: 0xffffff800839eb78-0xffffff800839eb9b inclusive
// range: 0xffffff800839eba0-0xffffff800839ebd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800839e9e0(undefined8 param_1,int *param_2,long param_3,int *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint *local_8;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ad0860 < 0x201) {
    uVar3 = (uint)_DAT_ffffff8008ad0860;
    if (0x200 < (int)(uVar3 + *param_4)) {
      return -0xc;
    }
    if (uVar3 != 0) {
      FUN_ffffff8008270300(param_3,0xffffff8008ad0864,uVar3);
      *param_4 = *param_4 + uVar3;
      FUN_ffffff8008270600(&DAT_ffffff8008ad0860,0,0x200);
    }
  }
  else if (0x200 < *param_4) {
    return -0xc;
  }
  if (*param_2 == param_2[1]) {
    return 0;
  }
  uVar5 = (ulong)(long)(*param_2 - param_2[1]) >> 3;
  if (uVar5 != 0) {
    iVar4 = 0;
    do {
      while( true ) {
        local_8 = (uint *)0x0;
        FUN_ffffff8008285fd8(param_2,&local_8,8);
        puVar2 = local_8;
        if (local_8 != (uint *)0x0) break;
        FUN_ffffff80080fcfec(&DAT_ffffff80087bb600,s_cfcp_move_frame_to_tx_ffffff80086ec7c8,0x2b);
LAB_ffffff800839ead0:
        iVar4 = iVar4 + 1;
        if (uVar5 <= (ulong)(long)iVar4) goto LAB_ffffff800839eb28;
      }
      uVar1 = *local_8;
      uVar3 = uVar1 & 0xffff;
      if (uVar3 < 0x201 && uVar3 != 0) {
        if (0x200 < (int)(*param_4 + uVar3)) {
          FUN_ffffff8008270300(&DAT_ffffff8008ad0860,local_8,(long)(int)uVar3 + 4);
          FUN_ffffff800839d3f0(puVar2);
          return -0xc;
        }
        FUN_ffffff8008270300(param_3 + *param_4,local_8 + 1,(long)(int)uVar1);
        *param_4 = *param_4 + uVar1;
        FUN_ffffff800839d3f0(puVar2);
        if ((int)uVar1 < 0) {
          return -0xc;
        }
        goto LAB_ffffff800839ead0;
      }
      iVar4 = iVar4 + 1;
      FUN_ffffff800839d3f0(local_8);
    } while ((ulong)(long)iVar4 < uVar5);
  }
LAB_ffffff800839eb28:
  return *param_4;
}

