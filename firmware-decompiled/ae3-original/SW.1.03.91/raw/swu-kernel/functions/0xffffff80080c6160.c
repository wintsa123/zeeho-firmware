// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_ffffff80080c6160
// address: 0xffffff80080c6160
// body: available
// range: 0xffffff80080c6160-0xffffff80080c623b inclusive
// range: 0xffffff80080c6240-0xffffff80080c62bb inclusive
// range: 0xffffff80080c62c0-0xffffff80080c637f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080c6160(long param_1,long param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined4 local_28;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_4 == 0) {
    local_28 = 0;
    local_24 = 0;
    if (param_2 == 0) {
      puVar10 = (undefined8 *)0x0;
      FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
      goto joined_r0xffffff80080c6350;
    }
    puVar10 = (undefined8 *)0x0;
    uVar3 = FUN_ffffff80080e3eb0(param_2,param_3,&local_20,&local_24);
    local_18._4_4_ = uVar3;
    uVar3 = FUN_ffffff8008270990(local_20);
    local_18 = CONCAT44(local_18._4_4_,uVar3);
  }
  else {
    local_28 = 0;
    local_24 = 0;
    if (param_2 != 0) {
      uVar3 = FUN_ffffff80080e3eb0(param_2,param_3,&local_20,&local_24);
      local_18._4_4_ = uVar3;
      uVar3 = FUN_ffffff8008270990(local_20);
      local_18 = CONCAT44(local_18._4_4_,uVar3);
    }
    puVar10 = &local_10;
    uVar3 = FUN_ffffff8008270990(param_4);
    uVar3 = FUN_ffffff80080e3eb0(param_4,uVar3,&local_10,&local_28);
    local_8._4_4_ = uVar3;
    uVar3 = FUN_ffffff8008270990(local_10);
    local_8 = CONCAT44(local_8._4_4_,uVar3);
  }
  FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
joined_r0xffffff80080c6350:
  if (DAT_ffffff80089bdadc == 0) {
    iVar5 = 0;
    for (plVar11 = (long *)_DAT_ffffff8008aae488; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11
        ) {
      iVar4 = *(int *)(plVar11 + 2);
      uVar7 = 0;
      if (0 < iVar4) {
        do {
          while( true ) {
            lVar9 = plVar11[1];
            uVar8 = -(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
            if (((uint)*(undefined8 *)(lVar9 + uVar8 + 8) >> 0x19 & 1) != 0) break;
            iVar4 = FUN_ffffff80080c6090(*(undefined8 *)(lVar9 + uVar8),&local_20,puVar10,local_28);
            if (iVar4 == 0) {
              iVar4 = *(int *)(plVar11 + 2);
            }
            else {
              iVar5 = local_24;
              plVar6 = (long *)FUN_ffffff80080c2550(param_1,*(undefined8 *)(lVar9 + uVar8));
              if (iVar5 == 0) {
                if (plVar6 == (long *)0x0) {
                  iVar5 = FUN_ffffff80080c2ab8(param_1,*(undefined8 *)(lVar9 + uVar8));
                  if (iVar5 < 0) goto LAB_ffffff80080c6290;
                }
              }
              else if (plVar6 != (long *)0x0) {
                lVar9 = *plVar6;
                plVar2 = (long *)plVar6[1];
                *plVar2 = lVar9;
                if (lVar9 != 0) {
                  *(long **)(lVar9 + 8) = plVar2;
                }
                *plVar6 = (long)&DAT_dead000000000100;
                plVar6[1] = (long)&DAT_dead000000000200;
                FUN_ffffff8008151e68(plVar6);
                *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -1;
              }
              iVar5 = 1;
              iVar4 = *(int *)(plVar11 + 2);
            }
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            if (iVar4 <= (int)uVar1) goto LAB_ffffff80080c6288;
          }
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
        } while ((int)uVar1 < iVar4);
      }
LAB_ffffff80080c6288:
    }
  }
  else {
    iVar5 = 0;
  }
LAB_ffffff80080c6290:
  FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  return iVar5;
}

