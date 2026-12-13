// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800816a990
// address: 0xffffff800816a990
// body: available
// range: 0xffffff800816a990-0xffffff800816ab0b inclusive
// range: 0xffffff800816ab10-0xffffff800816ab53 inclusive
// range: 0xffffff800816ab58-0xffffff800816ab6b inclusive
// range: 0xffffff800816ab70-0xffffff800816ab93 inclusive
// range: 0xffffff800816ab98-0xffffff800816abb3 inclusive
// range: 0xffffff800816abb8-0xffffff800816abef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff800816a990(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  puVar5 = (uint *)FUN_ffffff8008168600(param_1,param_2);
  if (puVar5 < (uint *)0xfffffffffffff001) {
    do {
      uVar2 = FUN_ffffff800816a300(puVar5,param_1);
      puVar5 = (uint *)(ulong)uVar2;
      if (uVar2 != 0) goto LAB_ffffff800816aae4;
      uVar7 = param_1[1];
      if ((*(uint *)(param_1 + 7) >> 6 & 1) != 0) {
        iVar3 = FUN_ffffff80081696a8(param_1,0,0);
        if (iVar3 == 0) {
          iVar3 = *(int *)((long)param_1 + 0x44);
          uVar4 = *(uint *)(param_1 + 7) & 0xffffffef;
          *(uint *)(param_1 + 7) = uVar4;
          goto joined_r0xffffff800816ab34;
        }
LAB_ffffff800816abb8:
        puVar5 = (uint *)0xfffffff6;
        goto LAB_ffffff800816aae4;
      }
      iVar3 = *(int *)((long)param_1 + 0x44);
      uVar4 = *(uint *)(param_1 + 7) & 0xffffffef;
      *(uint *)(param_1 + 7) = uVar4;
joined_r0xffffff800816ab34:
      if (iVar3 != 0) {
        if (iVar3 == 3) {
          if (param_1[4] == 0) {
            FUN_ffffff80081668c8(param_1);
            uVar4 = *(uint *)(param_1 + 7);
          }
          if ((uVar4 >> 6 & 1) == 0) {
            puVar5 = (uint *)FUN_ffffff8008167040(param_1);
            iVar3 = (int)puVar5;
          }
          else {
            puVar5 = (uint *)FUN_ffffff8008166e28(param_1);
            iVar3 = (int)puVar5;
          }
          if (iVar3 != 0) goto LAB_ffffff800816aab4;
        }
        puVar6 = (uint *)param_1[1];
        if (puVar6 != (uint *)0x0) {
          FUN_ffffff800827d1b8(puVar6 + 0x16);
        }
LAB_ffffff800816aa1c:
        if ((*puVar6 & 0x700000) == 0) {
          puVar5 = (uint *)0xfffffffe;
          FUN_ffffff8008173cd8(puVar6);
        }
        else {
          if (*(int *)(param_1 + 9) != 0) {
            uVar4 = *(int *)(param_1 + 9) - 1;
            lVar9 = param_1[10];
            *(uint *)(param_1 + 9) = uVar4;
            lVar8 = (ulong)uVar4 * 0x30;
            lVar1 = lVar9 + lVar8;
            if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
              (**(code **)(lVar1 + 0x10))(*(undefined8 *)(lVar1 + 0x18));
            }
            if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
              FUN_ffffff8008173cd8(*(undefined8 *)(lVar1 + 8));
              FUN_ffffff8008180028(*(undefined8 *)(lVar9 + lVar8));
            }
          }
          param_3[1] = puVar6;
          uVar7 = *param_1;
          *param_3 = uVar7;
          if ((*puVar6 & 0x700000) == 0x600000 && (*(uint *)(param_1 + 7) & 1) == 1) {
            if (((*(uint *)(param_1 + 7) >> 6 & 1) != 0) && (DataMemoryBarrier(2,1), puVar6[1] != 0)
               ) goto LAB_ffffff800816abb8;
            puVar5 = (uint *)FUN_ffffff8008169e08(param_1,param_3,*(undefined8 *)(puVar6 + 0xc),0);
            if ((int)puVar5 != 0) goto LAB_ffffff800816aab4;
            uVar7 = *param_3;
          }
          FUN_ffffff800817e378(uVar7);
          FUN_ffffff8008166c48(param_3);
          puVar5 = (uint *)(ulong)uVar2;
        }
        goto LAB_ffffff800816aae4;
      }
      puVar6 = (uint *)FUN_ffffff8008177690(uVar7,param_1 + 2);
      if ((puVar6 != (uint *)0x0) ||
         (puVar5 = (uint *)FUN_ffffff80081670d8(param_1 + 2,uVar7,*(uint *)(param_1 + 7) | 0x80),
         puVar6 = puVar5, puVar5 < (uint *)0xfffffffffffff001)) goto LAB_ffffff800816aa1c;
LAB_ffffff800816aab4:
    } while ((0 < (int)puVar5) &&
            (puVar5 = (uint *)FUN_ffffff8008169870(param_1), puVar5 < (uint *)0xfffffffffffff001));
    puVar5 = (uint *)((ulong)puVar5 & 0xffffffff);
LAB_ffffff800816aae4:
    FUN_ffffff8008166cc0(param_1);
  }
  return puVar5;
}

