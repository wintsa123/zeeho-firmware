// 功能：功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008147c60
// address: 0xffffff8008147c60
// body: available
// range: 0xffffff8008147c60-0xffffff8008147d43 inclusive
// range: 0xffffff8008147d48-0xffffff8008147d93 inclusive
// range: 0xffffff8008147d98-0xffffff8008147dab inclusive
// range: 0xffffff8008147db0-0xffffff8008147df7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008147c60(ulong param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  byte bVar7;
  long lVar8;
  byte bVar9;
  
  FUN_ffffff8008014090();
  uVar5 = param_1 >> 0x39;
  if (uVar5 < 0x1e) {
    if (uVar5 < _DAT_ffffff8008ab2c8c) {
      param_1 = param_1 & 0x1ffffffffffffff;
      lVar8 = *(long *)(&DAT_ffffff8008ab2c90 + uVar5 * 8);
      FUN_ffffff8008683b40(lVar8 + 0xe4);
      if (param_1 < *(uint *)(lVar8 + 100)) {
        lVar4 = *(long *)(lVar8 + 0x68);
        pbVar6 = (byte *)(lVar4 + param_1);
        bVar1 = *(byte *)(lVar4 + param_1);
        bVar7 = bVar1 & 0xbf;
        if (bVar7 == 0x3f) {
          uVar3 = 0xfffffffe;
        }
        else {
          bVar9 = bVar1 & 0x40;
          if (param_2 == '@') {
            if ((bVar1 & 0x40) == 0 && (bVar1 & 0xbf) != 0) {
              uVar3 = 0;
              bVar9 = 0x40;
            }
            else {
              uVar3 = 0xfffffffe;
              if ((bVar1 & 0x40) != 0) {
                uVar3 = 0xffffffef;
              }
            }
          }
          else {
            uVar3 = 0xfffffffe;
            if (bVar1 != 0) {
              if ((bVar1 & 0x3f) < 0x3e) {
                bVar7 = param_2 + bVar7;
                uVar3 = 0;
              }
              else {
                uVar3 = 0xffffffea;
                if ((bVar1 & 0x3f) == 0x3e) {
                  cVar2 = FUN_ffffff80081477d0(lVar4,param_1,bVar7);
                  if (cVar2 == '\0') {
                    uVar3 = 0xfffffff4;
                    pbVar6 = (byte *)(*(long *)(lVar8 + 0x68) + param_1);
                  }
                  else {
                    uVar3 = 0;
                    bVar7 = 0x80;
                    pbVar6 = (byte *)(*(long *)(lVar8 + 0x68) + param_1);
                  }
                }
              }
            }
          }
          *pbVar6 = bVar7 | bVar9;
        }
      }
      else {
        uVar3 = 0xffffffea;
      }
      FUN_ffffff8008683fb8(lVar8 + 0xe4);
    }
    else {
      uVar3 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff8008796658,s_Bad_swap_file_entry_ffffff80086a8e90,param_1);
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}

