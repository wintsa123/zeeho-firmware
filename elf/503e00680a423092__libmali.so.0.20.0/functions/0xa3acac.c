// 功能：功能未能确认；函数体调用了 FUN_00a3aabc、FUN_00a3acac。
// rea decompile_all
// name: FUN_00a3acac
// address: 0xa3acac
// body: available
// range: 0xa3acac-0xa3b0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3acac(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined1 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *local_18;
  undefined8 *local_10;
  
  local_10 = param_2;
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_00a3ade0;
      do {
        lVar8 = param_4 / 2;
        puVar4 = param_1 + lVar8 * 2;
        lVar7 = (long)param_3 - (long)param_2 >> 4;
        local_10 = param_2;
        while (0 < lVar7) {
          lVar1 = lVar7 >> 1;
          puVar3 = local_10 + lVar1 * 2;
          lVar2 = lVar1;
          if (*(uint *)(puVar4 + 1) < *(uint *)(puVar3 + 1)) {
            lVar2 = lVar7;
          }
          else {
            while( true ) {
              lVar1 = lVar2 >> 1;
              if (lVar2 == 0) goto LAB_00a3ad5c;
              puVar3 = local_10 + lVar1 * 2;
              if (*(uint *)(puVar4 + 1) < *(uint *)(puVar3 + 1)) break;
              lVar2 = lVar1;
            }
          }
          local_10 = puVar3 + 2;
          lVar7 = (lVar2 - lVar1) + -1;
        }
LAB_00a3ad5c:
        lVar7 = (long)local_10 - (long)param_2 >> 4;
        puVar3 = param_1;
        while( true ) {
          param_4 = param_4 - lVar8;
          param_5 = param_5 - lVar7;
          param_1 = (undefined8 *)
                    FUN_00a3aabc(puVar4,param_2,local_10,param_4,lVar7,param_6,param_7);
          FUN_00a3acac(puVar3,puVar4,param_1,lVar8,lVar7,param_6,param_7,param_8);
          if ((param_4 <= param_7) && (param_4 <= param_5)) goto LAB_00a3af5c;
          if (param_5 <= param_7) goto LAB_00a3ae84;
          param_2 = local_10;
          if (param_5 < param_4) break;
LAB_00a3ade0:
          lVar7 = param_5 / 2;
          local_10 = param_2 + lVar7 * 2;
          lVar8 = (long)param_2 - (long)param_1 >> 4;
          puVar4 = param_1;
          while (0 < lVar8) {
            lVar1 = lVar8 >> 1;
            puVar3 = puVar4 + lVar1 * 2;
            lVar2 = lVar1;
            if (*(uint *)(puVar3 + 1) < *(uint *)(local_10 + 1)) {
              while( true ) {
                lVar1 = lVar2 >> 1;
                if (lVar2 == 0) goto LAB_00a3ae38;
                puVar3 = puVar4 + lVar1 * 2;
                if (*(uint *)(local_10 + 1) <= *(uint *)(puVar3 + 1)) break;
                lVar2 = lVar1;
              }
            }
            else {
              lVar2 = lVar8;
            }
            puVar4 = puVar3 + 2;
            lVar8 = (lVar2 - lVar1) + -1;
          }
LAB_00a3ae38:
          lVar8 = (long)puVar4 - (long)param_1 >> 4;
          puVar3 = param_1;
        }
      } while( true );
    }
LAB_00a3ae84:
    lVar7 = (long)param_3 - (long)local_10;
    if (0 < lVar7 >> 4) {
      puVar4 = local_10;
      puVar3 = param_6;
      do {
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
        puVar9 = puVar4 + 2;
        *puVar3 = *puVar4;
        puVar4 = puVar9;
        puVar3 = puVar3 + 2;
      } while (puVar9 != (undefined8 *)((long)local_10 + lVar7));
      puVar4 = (undefined8 *)((long)param_6 + lVar7 + -0x10);
      if (param_1 == local_10) {
        if (0 < lVar7 >> 4) {
          puVar4 = (undefined8 *)((long)param_6 + lVar7);
          local_18 = param_3;
          do {
            puVar3 = local_18 + -2;
            *(undefined4 *)(local_18 + -1) = *(undefined4 *)(puVar4 + -1);
            *puVar3 = puVar4[-2];
            puVar4 = puVar4 + -2;
            local_18 = puVar3;
          } while (puVar3 != (undefined8 *)((long)param_3 - lVar7));
        }
      }
      else if (param_6 != (undefined8 *)((long)param_6 + lVar7)) {
        puVar10 = local_10 + -2;
        uVar6 = *(uint *)(local_10 + -1);
        param_3 = param_3 + -2;
        uVar5 = *(uint *)(puVar4 + 1);
        puVar3 = puVar4;
        puVar9 = puVar10;
        if (uVar5 <= uVar6) goto LAB_00a3af24;
        while( true ) {
          puVar10 = puVar9 + -2;
          *(uint *)(param_3 + 1) = uVar6;
          *param_3 = *puVar9;
          if (param_1 == puVar9) break;
          while( true ) {
            uVar6 = *(uint *)(puVar10 + 1);
            param_3 = param_3 + -2;
            uVar5 = *(uint *)(puVar4 + 1);
            puVar3 = puVar4;
            puVar9 = puVar10;
            if (uVar6 < uVar5) break;
LAB_00a3af24:
            puVar4 = puVar3 + -2;
            *(uint *)(param_3 + 1) = uVar5;
            *param_3 = *puVar3;
            if (param_6 == puVar3) {
              return;
            }
          }
        }
        lVar7 = (long)(puVar4 + 2) - (long)param_6;
        if (0xf < lVar7) {
          puVar4 = puVar4 + 2;
          puVar3 = param_3;
          do {
            puVar9 = puVar3 + -2;
            *(undefined4 *)(puVar3 + -1) = *(undefined4 *)(puVar4 + -1);
            *puVar9 = puVar4[-2];
            puVar4 = puVar4 + -2;
            puVar3 = puVar9;
          } while (puVar9 != (undefined8 *)((long)param_3 - lVar7));
          return;
        }
      }
    }
  }
  else {
LAB_00a3af5c:
    lVar7 = (long)local_10 - (long)param_1;
    if (0xf < lVar7) {
      puVar4 = param_1;
      puVar3 = param_6;
      do {
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
        puVar9 = puVar4 + 2;
        *puVar3 = *puVar4;
        puVar4 = puVar9;
        puVar3 = puVar3 + 2;
      } while (puVar9 != (undefined8 *)((long)param_1 + lVar7));
      puVar4 = (undefined8 *)((long)param_6 + lVar7);
      if ((param_6 != puVar4) && (puVar3 = param_1, local_10 != param_3)) {
        do {
          if (*(uint *)(param_6 + 1) < *(uint *)(local_10 + 1)) {
            *(uint *)(puVar3 + 1) = *(uint *)(local_10 + 1);
            *puVar3 = *local_10;
            local_10 = local_10 + 2;
          }
          else {
            *(uint *)(puVar3 + 1) = *(uint *)(param_6 + 1);
            *puVar3 = *param_6;
            param_6 = param_6 + 2;
          }
          param_1 = puVar3 + 2;
          if (param_3 == local_10) break;
          param_1 = puVar3 + 2;
          puVar3 = param_1;
        } while (param_6 != puVar4);
      }
      if (param_6 != puVar4) {
        if (0xf < (long)puVar4 - (long)param_6) {
          do {
            *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_6 + 1);
            puVar3 = param_6 + 2;
            *param_1 = *param_6;
            param_1 = param_1 + 2;
            param_6 = puVar3;
          } while (puVar3 != puVar4);
          return;
        }
      }
    }
  }
  return;
}

