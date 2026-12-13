// 功能：功能未能确认；可见将 0xffffffff 写入 lVar5 偏移 0xb4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008644510
// address: 0xffffff8008644510
// body: available
// range: 0xffffff8008644510-0xffffff800864471b inclusive
// range: 0xffffff8008644720-0xffffff800864472f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008644510(undefined8 param_1,ushort *param_2,undefined1 *param_3)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long local_30 [2];
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar5 = 0;
  if (3 < (int)(*param_2 - 4)) {
    lVar5 = 0;
    if ((3 < param_2[2]) && ((int)(uint)param_2[2] <= (int)(*param_2 - 4))) {
      lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xb8);
      if (lVar5 != 0) {
        iVar8 = *param_2 - 4;
        *(undefined4 *)(lVar5 + 0xb4) = 0xffffffff;
        if (((3 < iVar8) && (3 < param_2[2])) && ((int)(uint)param_2[2] <= iVar8)) {
          param_2 = param_2 + 2;
          bVar3 = false;
          do {
            local_8 = 0;
            local_30[0] = 0;
            local_30[1] = 0;
            local_20 = 0;
            local_18 = 0;
            local_10 = 0xffffffff;
            iVar4 = FUN_ffffff8008642e88(param_2,local_30);
            if (iVar4 != 0) {
LAB_ffffff8008644720:
              lVar7 = (long)iVar4;
              goto LAB_ffffff80086446f4;
            }
            if (local_30[0] == 0) goto LAB_ffffff80086446f0;
            if (3 < (uint)local_10) goto LAB_ffffff80086446f0;
            if ((char)local_8 == '\0') {
              if (local_8._1_1_ != '\0') goto LAB_ffffff80086446f0;
            }
            else {
              if (bVar3) goto LAB_ffffff80086446f0;
              *(uint *)(lVar5 + 0xb4) = (uint)local_10;
              if ((local_8._2_1_ == '\0') || (local_8._3_1_ == '\0')) goto LAB_ffffff80086446f0;
              bVar3 = true;
            }
            iVar4 = FUN_ffffff8008633f48(param_1,local_30,local_10 & 0xffffffff,0,0);
            if (iVar4 != 0) goto LAB_ffffff8008644720;
            if (((uint)local_18 & 0xfffffffb) != 0xfac01) goto LAB_ffffff80086446f0;
            lVar6 = (long)(int)(uint)local_10 * 0x20;
            lVar7 = lVar5 + lVar6;
            lVar1 = lVar5 + (long)(int)(uint)local_10 * 0xd + 0x80;
            *(int *)(lVar7 + 0x10) = (int)local_20;
            *(uint *)(lVar7 + 0x18) = (uint)local_18;
            *(long *)(lVar5 + lVar6) = lVar1;
            FUN_ffffff8008270300(lVar1,local_30[0],(long)(int)local_20);
            if (param_3 != (undefined1 *)0x0) {
              *param_3 = 1;
            }
            uVar2 = *param_2 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            param_2 = (ushort *)((long)param_2 + (long)(int)uVar2);
          } while (((3 < iVar8) && (3 < *param_2)) && ((int)(uint)*param_2 <= iVar8));
          if (-1 < *(int *)(lVar5 + 0xb4)) {
            return lVar5;
          }
        }
LAB_ffffff80086446f0:
        lVar7 = -0x16;
LAB_ffffff80086446f4:
        FUN_ffffff8008151e68(lVar5);
        return lVar7;
      }
      lVar5 = -0xc;
    }
  }
  return lVar5;
}

