// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005d5f4c
// address: 0x5d5f4c
// body: available
// range: 0x5d5f4c-0x5d628f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d5f4c(undefined8 param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined4 local_64;
  uint *local_60;
  uint local_58;
  undefined4 local_54;
  uint local_50 [2];
  undefined8 *local_48 [2];
  code *local_38;
  code *local_30;
  uint **local_28;
  undefined4 *local_20;
  long local_18;
  long *local_10;
  undefined8 local_8;
  
  local_28 = &local_60;
  local_64 = *(undefined4 *)(param_2 + 8);
  local_60 = local_50;
  local_54 = 2;
  local_20 = &local_64;
  local_58 = 0;
  local_38 = (code *)0x0;
  local_18 = param_2;
  local_10 = param_3;
  local_8 = param_1;
  local_48[0] = operator_new(8);
  *local_48[0] = param_1;
  local_30 = FUN_005d2868;
  local_38 = FUN_005ce9b8;
  FUN_005ceb8c(&local_28,local_48);
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,local_48,3);
  }
  local_38 = (code *)0x0;
  local_48[0] = operator_new(8);
  *local_48[0] = param_1;
  local_30 = FUN_005d03f8;
  local_38 = FUN_005cea44;
  FUN_005ceb8c(&local_28,local_48);
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,local_48,3);
  }
  puVar5 = local_60;
  uVar12 = 0;
  if (local_58 == 0) goto LAB_005d6058;
  uVar14 = (ulong)local_58 * 4;
  puVar3 = local_60 + local_58;
  if (local_60 == puVar3) {
LAB_005d615c:
    uVar8 = local_58;
    uVar14 = 0;
    do {
      lVar13 = (ulong)(local_60[uVar14] - (int)uVar14) * 0x40;
      FUN_00a5a018(*(undefined8 *)(*param_3 + lVar13));
      uVar10 = *(uint *)(param_3 + 1);
      lVar13 = *param_3 + lVar13;
      lVar6 = (*param_3 + (ulong)uVar10 * 0x40) - (lVar13 + 0x40);
      if (0x3f < lVar6) {
        puVar9 = (undefined8 *)(lVar13 + 0x18);
        puVar4 = (undefined8 *)(lVar13 + lVar6 + 0x58);
        puVar7 = (undefined8 *)(lVar13 + 0x58);
LAB_005d61f0:
        do {
          puVar7[-0xb] = puVar7[-3];
          if (*(char *)(puVar7 + -1) == '\0') {
            if (*(char *)(puVar7 + -9) != '\0') {
              *(undefined1 *)(puVar7 + -9) = 0;
            }
LAB_005d61bc:
            if (*(char *)(puVar7 + 1) != '\0') goto LAB_005d6218;
LAB_005d61c4:
            if (*(char *)(puVar7 + -7) != '\0') {
              *(undefined1 *)(puVar7 + -7) = 0;
            }
          }
          else {
            if (*(char *)(puVar7 + -9) == '\0') {
              *(undefined1 *)(puVar7 + -9) = 1;
              puVar7[-10] = puVar7[-2];
              goto LAB_005d61bc;
            }
            puVar7[-10] = puVar7[-2];
            if (*(char *)(puVar7 + 1) == '\0') goto LAB_005d61c4;
LAB_005d6218:
            if (*(char *)(puVar7 + -7) != '\0') {
              puVar2 = puVar7 + 8;
              *puVar9 = *puVar7;
              puVar9 = puVar9 + 8;
              *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(puVar7 + 4);
              puVar7[-6] = puVar7[2];
              puVar7[-5] = puVar7[3];
              puVar7 = puVar2;
              if (puVar2 == puVar4) break;
              goto LAB_005d61f0;
            }
            *puVar9 = *puVar7;
            *(undefined1 *)(puVar7 + -7) = 1;
          }
          puVar2 = puVar7 + 8;
          *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(puVar7 + 4);
          puVar9 = puVar9 + 8;
          puVar7[-6] = puVar7[2];
          puVar7[-5] = puVar7[3];
          puVar7 = puVar2;
        } while (puVar2 != puVar4);
        uVar10 = *(uint *)(param_3 + 1);
      }
      uVar1 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar1;
      *(uint *)(param_3 + 1) = uVar10 - 1;
    } while (uVar8 != uVar1);
  }
  else {
    FUN_005d5d98(local_60,puVar3,(0x3f - LZCOUNT((long)uVar14 >> 2)) * 2);
    if (uVar14 < 0x44) {
      FUN_005cead0(puVar5,puVar3);
    }
    else {
      puVar11 = puVar5 + 0x10;
      FUN_005cead0(puVar5,puVar11);
      if (puVar3 != puVar11) {
        uVar8 = puVar5[0xf];
        uVar10 = *puVar11;
        puVar5 = puVar5 + 0xf;
        if (uVar10 < uVar8) goto LAB_005d60f4;
        do {
          *puVar11 = uVar10;
          while( true ) {
            puVar11 = puVar11 + 1;
            if (puVar3 == puVar11) goto LAB_005d6150;
            uVar8 = puVar11[-1];
            uVar10 = *puVar11;
            puVar5 = puVar11 + -1;
            if (uVar8 <= uVar10) break;
LAB_005d60f4:
            while( true ) {
              puVar5[1] = uVar8;
              uVar8 = puVar5[-1];
              if (uVar8 <= uVar10) break;
              puVar5 = puVar5 + -1;
            }
            *puVar5 = uVar10;
          }
        } while( true );
      }
    }
LAB_005d6150:
    if (local_58 != 0) goto LAB_005d615c;
  }
  uVar12 = 1;
LAB_005d6058:
  if (local_60 != local_50) {
    free(local_60);
  }
  return uVar12;
}

