// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff80084184d0
// address: 0xffffff80084184d0
// body: available
// range: 0xffffff80084184d0-0xffffff800841864b inclusive
// range: 0xffffff8008418650-0xffffff80084186d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80084184d0(long param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined **ppuVar6;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)(param_1 + 0x7e);
  if (_DAT_ffffff8008ad2110 != 0) {
    FUN_ffffff80080fcfec
              (s_d____s___p___d___d__ffffff80087cdba8,*(undefined8 *)(param_1 + 0x38),param_2 + 2,
               (int)param_2[3],(int)param_2[0xd]);
  }
  lVar5 = *param_2;
  plVar1 = (long *)param_2[1];
  *(long **)(lVar5 + 8) = plVar1;
  *plVar1 = lVar5;
  *param_2 = (long)param_2;
  param_2[1] = (long)param_2;
  if (*(int *)((long)param_2 + 100) == -0x73) {
    *(undefined4 *)((long)param_2 + 100) = param_3;
  }
  *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) | 1;
  uVar2 = *(uint *)(param_2 + 3);
  if (uVar2 == *(uint *)(param_2 + 0xd)) {
    if (*(ushort *)(param_1 + 0x5e) < uVar2) goto LAB_ffffff80084185ac;
  }
  else if ((uint)*(ushort *)(param_1 + 0x5e) < uVar2 - *(uint *)(param_2 + 0xd)) {
LAB_ffffff80084185ac:
    if (((int)param_2[0xc] != 0) && (*(char *)(param_1 + 0x78) != '\0')) {
      FUN_ffffff8008683fb8(*(undefined8 *)(param_1 + 0x20));
      uVar2 = *(uint *)(param_2 + 3);
      if (uVar2 == *(uint *)(param_2 + 0xd)) {
        if (uVar2 <= *(ushort *)(param_1 + 0x5e)) goto LAB_ffffff8008418568;
      }
      else if (uVar2 - *(uint *)(param_2 + 0xd) <= (uint)*(ushort *)(param_1 + 0x5e))
      goto LAB_ffffff8008418568;
      if ((((int)param_2[0xc] != 0) && (*(char *)(param_1 + 0x78) != '\0')) &&
         (*(int *)((long)param_2 + 0x74) != 0)) {
        lVar5 = param_2[4];
        if (lVar5 == -1) {
          FUN_ffffff80080fcfec(s_not_unmapping_a_never_mapped_buf_ffffff80087cdbc0);
        }
        else {
          lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x10);
          if (*(int *)((long)param_2 + 0x74) == 2) {
            if ((lVar4 == 0) ||
               (ppuVar6 = *(undefined ***)(lVar4 + 0x218), ppuVar6 == (undefined **)0x0)) {
              ppuVar6 = &PTR_FUN_ffffff80089c80f8;
            }
            if ((code *)ppuVar6[5] != (code *)0x0) {
              (*(code *)ppuVar6[5])
                        (lVar4,lVar5,uVar2,1 - (~(int)*(char *)(param_1 + 0x7c) >> 0x1f),0);
            }
            *(undefined4 *)((long)param_2 + 0x74) = 0;
            param_2[4] = -1;
          }
          else {
            if ((lVar4 == 0) ||
               (ppuVar6 = *(undefined ***)(lVar4 + 0x218), ppuVar6 == (undefined **)0x0)) {
              ppuVar6 = &PTR_FUN_ffffff80089c80f8;
            }
            if ((code *)ppuVar6[10] != (code *)0x0) {
              (*(code *)ppuVar6[10])(lVar4,lVar5,uVar2);
            }
            *(undefined4 *)((long)param_2 + 0x74) = 0;
          }
        }
      }
      goto LAB_ffffff8008418568;
    }
  }
  FUN_ffffff8008683fb8(*(undefined8 *)(param_1 + 0x20));
LAB_ffffff8008418568:
  (*(code *)param_2[8])(param_1 + 0x30,param_2 + 2);
  FUN_ffffff8008683b40(*(undefined8 *)(param_1 + 0x20));
  *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) & 0xfe | bVar3 & 1;
  return;
}

