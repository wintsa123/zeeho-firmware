// 功能：功能未能确认；检查 bVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fd412c
// address: 0xfd412c
// body: available
// range: 0xfd412c-0xfd447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00fd412c(undefined8 param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  byte bVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  lVar6 = *(long *)(param_2 + 8);
  puVar8 = *(undefined **)(lVar6 + 8);
  lVar2 = lVar6;
  if (puVar8 == &DAT_0130b6a0) {
    lVar2 = *(long *)(lVar6 + 0x10);
  }
  if ((*(byte *)(lVar2 + 0x1a) & 7) == 1) goto LAB_00fd43a8;
  lVar4 = *(long *)(param_3 + 8);
  puVar9 = *(undefined **)(lVar4 + 8);
  lVar2 = lVar4;
  if (puVar9 == &DAT_0130b6a0) {
    lVar2 = *(long *)(lVar4 + 0x10);
  }
  if ((*(byte *)(lVar2 + 0x1a) & 7) != 1) {
    lVar2 = lVar6;
    if (puVar8 == &DAT_0130b6a0) {
      lVar2 = *(long *)(lVar6 + 0x10);
    }
    if ((*(byte *)(lVar2 + 0x1a) & 7) != 3) {
      lVar2 = lVar4;
      if (puVar9 == &DAT_0130b6a0) {
        lVar2 = *(long *)(lVar4 + 0x10);
      }
      if ((*(byte *)(lVar2 + 0x1a) & 7) == 3) {
LAB_00fd43a8:
        FUN_00fd3824(param_4,param_2);
        return 0;
      }
      if (puVar8 == &DAT_0130b6a0) {
        bVar1 = *(byte *)(*(long *)(lVar6 + 0x10) + 0x1a);
      }
      else {
        bVar1 = *(byte *)(lVar6 + 0x1a);
      }
      if ((bVar1 & 7) == 0) {
        lVar2 = lVar4;
        if (puVar9 == &DAT_0130b6a0) {
          lVar2 = *(long *)(lVar4 + 0x10);
        }
        if ((*(byte *)(lVar2 + 0x1a) & 7) == 0) {
          lVar2 = lVar6;
          if (puVar8 == &DAT_0130b6a0) {
            lVar2 = *(long *)(lVar6 + 0x10);
          }
          lVar7 = lVar4;
          if (puVar9 == &DAT_0130b6a0) {
            lVar7 = *(long *)(lVar4 + 0x10);
          }
          if ((*(byte *)(lVar2 + 0x1a) >> 3 & 1) != (*(byte *)(lVar7 + 0x1a) >> 3 & 1)) {
            puVar5 = (undefined8 *)(*(long *)(param_4 + 8) + 8);
            if ((undefined *)*puVar5 == &DAT_0130b6a0) {
              puVar5 = (undefined8 *)(*(long *)(*(long *)(param_4 + 8) + 0x10) + 8);
            }
            FUN_00fcdb24(param_4,*(byte *)((long)puVar5 + 0x12) >> 3 & 1);
            return 1;
          }
        }
        if (puVar8 == &DAT_0130b6a0) {
          bVar1 = *(byte *)(*(long *)(lVar6 + 0x10) + 0x1a);
        }
        else {
          bVar1 = *(byte *)(lVar6 + 0x1a);
        }
        if ((bVar1 & 7) == 0) goto LAB_00fd43a8;
      }
      if (puVar9 == &DAT_0130b6a0) {
        lVar4 = *(long *)(lVar4 + 0x10);
      }
      if ((*(byte *)(lVar4 + 0x1a) & 7) != 0) {
        FUN_007c4d4c(auStack_78,lVar6 + 8);
        FUN_007c4d4c(auStack_58,*(long *)(param_2 + 8) + 0x28);
        FUN_007c4d4c(auStack_38,*(long *)(param_3 + 8) + 8);
        FUN_007c4d4c(auStack_18,*(long *)(param_3 + 8) + 0x28);
        uVar3 = FUN_00fd3c24(param_4,auStack_80,auStack_60,auStack_40,auStack_20,param_5);
        FUN_005deeac(auStack_18);
        FUN_005deeac(auStack_38);
        FUN_005deeac(auStack_58);
        FUN_005deeac(auStack_78);
        return uVar3;
      }
    }
  }
  FUN_00fd3824(param_4,param_3);
  return 0;
}

