// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00af846c
// address: 0xaf846c
// body: available
// range: 0xaf846c-0xaf894b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af846c(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint local_18;
  int local_14;
  ulong local_10;
  undefined8 local_8;
  
  uVar3 = FUN_00ff2330(2,*(undefined4 *)((long)param_1 + 0xbc),9,0,&local_18,param_2,1);
  puVar7 = (undefined8 *)param_1[0x18];
  local_10 = 0;
  local_8 = 0;
  puVar4 = (undefined8 *)*puVar7;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_005c90c4(puVar7 + 1,0xc0,0x40);
  }
  else {
    *puVar7 = *puVar4;
  }
  uVar2 = local_18;
  *puVar4 = 0;
  puVar4[0x12] = 0;
  puVar4[0x13] = 0;
  puVar4[0x14] = 0;
  puVar4[0x15] = 0;
  puVar4[0x16] = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  puVar4[0x11] = 0;
  if (local_18 != 0) {
    *puVar4 = *param_1;
    puVar4[1] = param_1[1];
    *(undefined4 *)(puVar4 + 0x12) = *(undefined4 *)(param_1 + 0x12);
    if (local_18 != 1) {
      puVar4[2] = param_1[2];
      puVar4[3] = param_1[3];
      *(undefined4 *)((long)puVar4 + 0x94) = *(undefined4 *)((long)param_1 + 0x94);
      if (local_18 != 2) {
        puVar4[4] = param_1[4];
        puVar4[5] = param_1[5];
        *(undefined4 *)(puVar4 + 0x13) = *(undefined4 *)(param_1 + 0x13);
        if (local_18 != 3) {
          puVar4[6] = param_1[6];
          puVar4[7] = param_1[7];
          *(undefined4 *)((long)puVar4 + 0x9c) = *(undefined4 *)((long)param_1 + 0x9c);
          if (local_18 != 4) {
            puVar4[8] = param_1[8];
            puVar4[9] = param_1[9];
            *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(param_1 + 0x14);
            if (local_18 != 5) {
              puVar4[10] = param_1[10];
              puVar4[0xb] = param_1[0xb];
              *(undefined4 *)((long)puVar4 + 0xa4) = *(undefined4 *)((long)param_1 + 0xa4);
              if (local_18 != 6) {
                puVar4[0xc] = param_1[0xc];
                puVar4[0xd] = param_1[0xd];
                *(undefined4 *)(puVar4 + 0x15) = *(undefined4 *)(param_1 + 0x15);
                if (local_18 != 7) {
                  puVar4[0xe] = param_1[0xe];
                  puVar4[0xf] = param_1[0xf];
                  *(undefined4 *)((long)puVar4 + 0xac) = *(undefined4 *)((long)param_1 + 0xac);
                  if (local_18 != 8) {
                    puVar4[0x10] = param_1[0x10];
                    puVar4[0x11] = param_1[0x11];
                    *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(param_1 + 0x16);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined8 *)param_1[0x18];
  local_10 = (ulong)puVar4 & 0xffffffffffffffc0 | (ulong)(local_18 - 1);
  puVar4 = (undefined8 *)*puVar7;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_005c90c4(puVar7 + 1,0xc0,0x40);
  }
  else {
    *puVar7 = *puVar4;
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[0x12] = 0;
  puVar4[0x13] = 0;
  puVar4[0x14] = 0;
  puVar4[0x15] = 0;
  uVar1 = uVar2 + local_14;
  puVar4[0x16] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  puVar4[0x11] = 0;
  if (uVar1 != uVar2) {
    uVar5 = (ulong)uVar2;
    uVar6 = (ulong)(uVar2 + 1);
    *puVar4 = param_1[uVar5 * 2];
    puVar4[1] = param_1[uVar5 * 2 + 1];
    *(undefined4 *)(puVar4 + 0x12) = *(undefined4 *)((long)param_1 + (uVar5 + 0x24) * 4);
    if (uVar1 != uVar2 + 1) {
      uVar5 = (ulong)(uVar2 + 2);
      puVar4[2] = param_1[uVar6 * 2];
      puVar4[3] = param_1[uVar6 * 2 + 1];
      *(undefined4 *)((long)puVar4 + 0x94) = *(undefined4 *)((long)param_1 + (uVar6 + 0x24) * 4);
      if (uVar1 != uVar2 + 2) {
        uVar6 = (ulong)(uVar2 + 3);
        puVar4[4] = param_1[uVar5 * 2];
        puVar4[5] = param_1[uVar5 * 2 + 1];
        *(undefined4 *)(puVar4 + 0x13) = *(undefined4 *)((long)param_1 + (uVar5 + 0x24) * 4);
        if (uVar1 != uVar2 + 3) {
          uVar5 = (ulong)(uVar2 + 4);
          puVar4[6] = param_1[uVar6 * 2];
          puVar4[7] = param_1[uVar6 * 2 + 1];
          *(undefined4 *)((long)puVar4 + 0x9c) = *(undefined4 *)((long)param_1 + (uVar6 + 0x24) * 4)
          ;
          if (uVar1 != uVar2 + 4) {
            uVar6 = (ulong)(uVar2 + 5);
            puVar4[8] = param_1[uVar5 * 2];
            puVar4[9] = param_1[uVar5 * 2 + 1];
            *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)((long)param_1 + (uVar5 + 0x24) * 4);
            if (uVar1 != uVar2 + 5) {
              uVar5 = (ulong)(uVar2 + 6);
              puVar4[10] = param_1[uVar6 * 2];
              puVar4[0xb] = param_1[uVar6 * 2 + 1];
              *(undefined4 *)((long)puVar4 + 0xa4) =
                   *(undefined4 *)((long)param_1 + (uVar6 + 0x24) * 4);
              if (uVar1 != uVar2 + 6) {
                uVar6 = (ulong)(uVar2 + 7);
                puVar4[0xc] = param_1[uVar5 * 2];
                puVar4[0xd] = param_1[uVar5 * 2 + 1];
                *(undefined4 *)(puVar4 + 0x15) = *(undefined4 *)((long)param_1 + (uVar5 + 0x24) * 4)
                ;
                if (uVar1 != uVar2 + 7) {
                  uVar5 = (ulong)(uVar2 + 8);
                  puVar4[0xe] = param_1[uVar6 * 2];
                  puVar4[0xf] = param_1[uVar6 * 2 + 1];
                  *(undefined4 *)((long)puVar4 + 0xac) =
                       *(undefined4 *)((long)param_1 + (uVar6 + 0x24) * 4);
                  if (uVar1 != uVar2 + 8) {
                    puVar4[0x10] = param_1[uVar5 * 2];
                    puVar4[0x11] = param_1[uVar5 * 2 + 1];
                    *(undefined4 *)(puVar4 + 0x16) =
                         *(undefined4 *)((long)param_1 + (uVar5 + 0x24) * 4);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x17) = 1;
  uVar5 = (ulong)(local_14 - 1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xc] = ((undefined8 *)(local_10 & 0xffffffffffffffc0))[(ulong)(local_18 - 1) * 2 + 1];
  param_1[1] = local_10;
  param_1[0xd] = *(undefined8 *)
                  (((ulong)puVar4 & 0xffffffffffffffc0 | uVar5 & 0xffffffffffffffc0) + uVar5 * 0x10
                  + 8);
  param_1[2] = (ulong)puVar4 & 0xffffffffffffffc0 | uVar5;
  *param_1 = *(undefined8 *)(local_10 & 0xffffffffffffffc0);
  *(undefined4 *)((long)param_1 + 0xbc) = 2;
  return uVar3;
}

