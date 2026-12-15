// 功能：功能未能确认；函数体调用了 FUN_00ecdb60、FUN_00efe4a4。
// rea decompile_all
// name: FUN_00cd5060
// address: 0xcd5060
// body: available
// range: 0xcd5060-0xcd542b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00cd5060(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  byte bVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_20 [8];
  ulong local_18;
  undefined1 *local_10;
  ulong *local_8;
  
  if ((*(byte *)((long)param_1 + 0x17) >> 4 & 1) == 0) {
    return 0;
  }
  lVar12 = *param_2;
  lVar13 = *param_1;
  FUN_00ecdb60();
  lVar4 = FUN_00efe4a4();
  if (lVar13 == lVar12) goto LAB_00cd5190;
  bVar11 = *(byte *)(lVar13 + 8);
  if (((bVar11 & 0xfb) == 0xb) && ((*(byte *)(lVar12 + 8) & 0xfb) == 0xb)) {
    lVar6 = FUN_005c7e10(lVar4,lVar13);
    lVar7 = FUN_005c7e10(lVar4,lVar12);
    bVar11 = *(byte *)(lVar13 + 8);
    if (bVar11 == 0xf) {
      puVar9 = *(uint **)(lVar4 + 0x180);
      lVar10 = (long)((ulong)*(uint *)(lVar4 + 0x188) * 4) >> 4;
      puVar1 = puVar9 + *(uint *)(lVar4 + 0x188);
      uVar2 = *(uint *)(lVar13 + 8) >> 8;
      if (lVar10 == 0) {
LAB_00cd5310:
        lVar10 = (long)puVar1 - (long)puVar9 >> 2;
        if (lVar10 == 2) {
LAB_00cd5368:
          if (uVar2 == *puVar9) goto LAB_00cd5300;
          puVar9 = puVar9 + 1;
        }
        else {
          if (lVar10 == 3) {
            if (uVar2 == *puVar9) goto LAB_00cd5300;
            puVar9 = puVar9 + 1;
            goto LAB_00cd5368;
          }
          if (lVar10 != 1) goto LAB_00cd517c;
        }
        if (uVar2 != *puVar9) goto LAB_00cd517c;
      }
      else if (uVar2 != *puVar9) {
        if (uVar2 == puVar9[1]) {
          puVar9 = puVar9 + 1;
        }
        else if (uVar2 == puVar9[2]) {
          puVar9 = puVar9 + 2;
        }
        else {
          puVar8 = puVar9;
          if (uVar2 != puVar9[3]) {
            while( true ) {
              lVar10 = lVar10 + -1;
              puVar9 = puVar8 + 4;
              if (lVar10 == 0) break;
              if (uVar2 == puVar8[4]) goto LAB_00cd5300;
              if (uVar2 == puVar8[5]) {
                puVar9 = puVar8 + 5;
                goto LAB_00cd5300;
              }
              if (uVar2 == puVar8[6]) {
                puVar9 = puVar8 + 6;
                goto LAB_00cd5300;
              }
              if (uVar2 == puVar8[7]) {
                puVar9 = puVar8 + 7;
                goto LAB_00cd5300;
              }
              puVar8 = puVar9;
            }
            goto LAB_00cd5310;
          }
          puVar9 = puVar9 + 3;
        }
      }
LAB_00cd5300:
      if (puVar1 != puVar9) {
        return 0;
      }
    }
LAB_00cd517c:
    if (*(char *)(lVar12 + 8) == '\x0f') {
      puVar9 = *(uint **)(lVar4 + 0x180);
      lVar10 = (long)((ulong)*(uint *)(lVar4 + 0x188) * 4) >> 4;
      puVar1 = puVar9 + *(uint *)(lVar4 + 0x188);
      uVar2 = *(uint *)(lVar12 + 8) >> 8;
      if (lVar10 == 0) {
LAB_00cd5380:
        lVar4 = (long)puVar1 - (long)puVar9 >> 2;
        if (lVar4 == 2) {
LAB_00cd53d8:
          if (uVar2 == *puVar9) goto LAB_00cd5260;
          puVar9 = puVar9 + 1;
        }
        else {
          if (lVar4 == 3) {
            if (uVar2 == *puVar9) goto LAB_00cd5260;
            puVar9 = puVar9 + 1;
            goto LAB_00cd53d8;
          }
          if (lVar4 != 1) goto LAB_00cd5188;
        }
        if (uVar2 != *puVar9) goto LAB_00cd5188;
      }
      else if (uVar2 != *puVar9) {
        if (uVar2 == puVar9[1]) {
          puVar9 = puVar9 + 1;
        }
        else if (uVar2 == puVar9[2]) {
          puVar9 = puVar9 + 2;
        }
        else {
          puVar8 = puVar9;
          if (uVar2 != puVar9[3]) {
            while( true ) {
              lVar10 = lVar10 + -1;
              puVar9 = puVar8 + 4;
              if (lVar10 == 0) break;
              if (uVar2 == puVar8[4]) goto LAB_00cd5260;
              if (uVar2 == puVar8[5]) {
                puVar9 = puVar8 + 5;
                goto LAB_00cd5260;
              }
              if (uVar2 == puVar8[6]) {
                puVar9 = puVar8 + 6;
                goto LAB_00cd5260;
              }
              if (uVar2 == puVar8[7]) {
                puVar9 = puVar8 + 7;
                goto LAB_00cd5260;
              }
              puVar8 = puVar9;
            }
            goto LAB_00cd5380;
          }
          puVar9 = puVar9 + 3;
        }
      }
LAB_00cd5260:
      if (puVar1 != puVar9) goto LAB_00cd50d4;
    }
LAB_00cd5188:
    if (lVar6 == lVar7) goto LAB_00cd5190;
  }
LAB_00cd50d4:
  if ((bVar11 != 0xb) || (*(char *)(lVar12 + 8) != '\v')) {
    return 0;
  }
  uVar5 = FUN_00f04b50(lVar13);
  local_18 = FUN_00f04b50(lVar12);
  local_18 = local_18 & 0xffffffff;
  if (local_18 <= (uVar5 & 0xffffffff)) {
    local_10 = auStack_20;
    local_8 = &local_18;
    uVar3 = FUN_00cd4b9c(param_1,param_2,param_3,param_4,FUN_00cd0438,&local_10);
    return uVar3;
  }
LAB_00cd5190:
  uVar3 = FUN_00cd4b9c(param_1,param_2,param_3,param_4,&LAB_00ccf378,auStack_20);
  return uVar3;
}

