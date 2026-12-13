// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_ffffff80086089dc
// address: 0xffffff80086089dc
// body: available
// range: 0xffffff80086089dc-0xffffff8008608a3b inclusive
// range: 0xffffff8008608a40-0xffffff8008608a8b inclusive
// range: 0xffffff8008608a90-0xffffff8008608b8b inclusive
// range: 0xffffff8008608b90-0xffffff8008608bb3 inclusive
// range: 0xffffff8008608bb8-0xffffff8008608c63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086089dc(undefined8 param_1,long param_2,byte *param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x26a) >> 5 & 1) == 0) {
    cVar1 = FUN_ffffff8008606b60(param_2);
    if (cVar1 == '\0') {
      if ((*(byte *)(param_2 + 0x26c) >> 3 & 1) == 0) {
        uVar5 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xb,0xc);
        return uVar5;
      }
      if (1 < *param_3) {
        uVar5 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xb,0xd);
        return uVar5;
      }
      FUN_ffffff8008681820(param_2 + 0x10);
      if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
         (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
        if (*param_3 == 0) {
          iVar2 = FUN_ffffff800826f4f0(0xf,param_2 + 0xf08);
          if (iVar2 == 0) {
            iVar2 = FUN_ffffff800826f4f0(0x16);
            uVar4 = (uint)(iVar2 != 0);
          }
          else {
            uVar4 = 1;
            FUN_ffffff800826f450(0x16,param_2 + 0xf08);
          }
        }
        else {
          iVar2 = FUN_ffffff800826f530(0xf,param_2 + 0xf08);
          uVar4 = (uint)(iVar2 == 0);
        }
        uVar3 = FUN_ffffff80086009d8(param_1,0xb,param_2);
        uVar5 = (ulong)uVar3;
        if ((uVar4 & ~uVar3 >> 0x1f) != 0) {
          uVar5 = FUN_ffffff80086004d0(param_2,param_1);
          uVar5 = uVar5 & 0xffffffff;
        }
      }
      else {
        lVar6 = FUN_ffffff8008627580(3,0xb,param_2);
        if (lVar6 == 0) {
          if ((uint)(*param_3 != 0) == ((uint)(*(ulong *)(param_2 + 0xf08) >> 0xf) & 1)) {
            uVar5 = FUN_ffffff80086009d8(param_1,0xb,param_2);
            uVar5 = uVar5 & 0xffffffff;
          }
          else {
            lVar6 = FUN_ffffff8008627738(param_1,0xb,param_2,param_3,param_4);
            if (lVar6 == 0) {
              uVar5 = 0xfffffff4;
            }
            else {
              if ((*param_3 == 0) && (((uint)*(undefined8 *)(param_2 + 0xf08) >> 8 & 1) != 0)) {
                FUN_ffffff80085f5208(param_2,0x1804,1,param_3);
              }
              uVar4 = FUN_ffffff80085f5208(param_2,0xc56,1,param_3);
              uVar5 = (ulong)uVar4;
              if ((int)uVar4 < 0) {
                FUN_ffffff8008627878(lVar6);
              }
            }
          }
        }
        else {
          uVar5 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xb,10);
          uVar5 = uVar5 & 0xffffffff;
        }
      }
      FUN_ffffff8008681908(param_2 + 0x10);
      return uVar5;
    }
  }
  uVar5 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xb);
  return uVar5;
}

