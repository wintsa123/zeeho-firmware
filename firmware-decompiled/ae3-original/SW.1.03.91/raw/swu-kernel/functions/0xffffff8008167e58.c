// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008167e58
// address: 0xffffff8008167e58
// body: available
// range: 0xffffff8008167e58-0xffffff8008167ebb inclusive
// range: 0xffffff8008167ec0-0xffffff8008167fab inclusive
// range: 0xffffff8008167fb0-0xffffff8008168073 inclusive
// range: 0xffffff8008168078-0xffffff80081680fb inclusive
// range: 0xffffff8008168100-0xffffff8008168123 inclusive
// range: 0xffffff8008168128-0xffffff8008168147 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008167e58
              (undefined8 param_1,long param_2,long param_3,long param_4,undefined8 *param_5)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  
  FUN_ffffff8008014090();
  puVar5 = *(ushort **)(param_2 + 0x30);
  if (puVar5 == (ushort *)0x0) {
    iVar3 = -2;
  }
  else {
    iVar3 = -0x11;
    if ((*(long *)(param_4 + 0x30) == 0) && (iVar3 = -2, (*(uint *)(param_3 + 0xc) >> 4 & 1) == 0))
    {
      lVar4 = sp_el0;
      if (*(int *)(*(long *)(lVar4 + 0x5c0) + 0x1c) == -1) {
        iVar3 = -0x4b;
      }
      else {
        iVar3 = -0x4b;
        if (*(int *)(*(long *)(lVar4 + 0x5c0) + 0x20) != -1) {
          uVar2 = *(uint *)(*(long *)(param_3 + 0x28) + 0x460);
          iVar3 = FUN_ffffff8008167998(param_1,param_3,3);
          if (iVar3 == 0) {
            if (*(long *)(param_3 + 0x28) != *(long *)(puVar5 + 0x14)) {
              return -0x12;
            }
            if ((*(uint *)(puVar5 + 6) & 0xc) == 0) {
              if (*(int *)(puVar5 + 2) == -1) {
                return -1;
              }
              if (((*(int *)(puVar5 + 4) != -1) &&
                  (*(long *)(*(long *)(param_3 + 0x20) + 0x38) != 0)) &&
                 ((*puVar5 & 0xf000) != 0x4000)) {
                puVar1 = puVar5 + 0x50;
                FUN_ffffff8008681dc8(puVar1);
                if ((*(uint *)(puVar5 + 0x20) == 0) &&
                   (((uint)*(undefined8 *)(puVar5 + 0x4c) >> 10 & 1) == 0)) {
                  iVar3 = -2;
                }
                else if (uVar2 == 0 || *(uint *)(puVar5 + 0x20) < uVar2) {
                  DataMemoryBarrier(2,3);
                  lVar4 = *(long *)(puVar5 + 0xac);
                  if ((lVar4 != 0) &&
                     ((lVar4 + 0x28 != *(long *)(lVar4 + 0x28) ||
                      (lVar4 + 0x28 != *(long *)(lVar4 + 0x30))))) {
                    iVar3 = FUN_ffffff80081b33a0(puVar5,0x801,4);
                    if (iVar3 == -0xb && param_5 != (undefined8 *)0x0) {
                      *param_5 = puVar5;
                      iVar3 = -0xb;
                      FUN_ffffff8008179618(puVar5);
                      goto LAB_ffffff8008167f84;
                    }
                    if (iVar3 != 0) goto LAB_ffffff8008167f84;
                  }
                  iVar3 = (**(code **)(*(long *)(param_3 + 0x20) + 0x38))(param_2,param_3,param_4);
                  if (iVar3 == 0) {
                    if (((uint)*(undefined8 *)(puVar5 + 0x4c) >> 10 & 1) != 0) {
                      FUN_ffffff8008683b40(puVar5 + 0x40);
                      *(ulong *)(puVar5 + 0x4c) = *(ulong *)(puVar5 + 0x4c) & 0xfffffffffffffbff;
                      FUN_ffffff8008683fb8(puVar5 + 0x40);
                    }
                    FUN_ffffff8008071a58(puVar1);
                    FUN_ffffff80081a3920(puVar5,4,puVar5,2,0,0);
                    FUN_ffffff80081a3920(param_3,0x100,puVar5,2,*(undefined8 *)(param_4 + 0x28),0);
                    return 0;
                  }
                }
                else {
                  iVar3 = -0x1f;
                }
LAB_ffffff8008167f84:
                FUN_ffffff8008071a58(puVar1);
                return iVar3;
              }
            }
            return -1;
          }
        }
      }
    }
  }
  return iVar3;
}

