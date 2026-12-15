// 功能：功能未能确认；函数体调用了 FUN_00ef38a8、FUN_00ef3aa8。
// rea decompile_all
// name: FUN_00ef3aa8
// address: 0xef3aa8
// body: available
// range: 0xef3aa8-0xef3eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef3aa8(uint *param_1,uint *param_2,uint *param_3,long param_4,long param_5,uint *param_6,
                 long param_7,undefined1 param_8)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  uint *local_10;
  
  local_10 = param_2;
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_00ef3be4;
      do {
        lVar8 = param_4 / 2;
        puVar2 = param_1 + lVar8 * 4;
        lVar7 = (long)param_3 - (long)param_2 >> 4;
        local_10 = param_2;
        while (0 < lVar7) {
          lVar5 = lVar7 >> 1;
          lVar6 = lVar5;
          if (local_10[lVar5 * 4] < *puVar2) {
            lVar6 = lVar7;
          }
          else {
            while( true ) {
              lVar5 = lVar6 >> 1;
              if (lVar6 == 0) goto LAB_00ef3b60;
              if (local_10[lVar5 * 4] < *puVar2) break;
              lVar6 = lVar5;
            }
          }
          local_10 = local_10 + lVar5 * 4 + 4;
          lVar7 = (lVar6 - lVar5) + -1;
        }
LAB_00ef3b60:
        lVar7 = (long)local_10 - (long)param_2 >> 4;
        puVar4 = param_1;
        while( true ) {
          param_4 = param_4 - lVar8;
          param_5 = param_5 - lVar7;
          param_1 = (uint *)FUN_00ef38a8(puVar2,param_2,local_10,param_4,lVar7,param_6,param_7);
          FUN_00ef3aa8(puVar4,puVar2,param_1,lVar8,lVar7,param_6,param_7,param_8);
          if ((param_4 <= param_7) && (param_4 <= param_5)) goto LAB_00ef3d64;
          if (param_5 <= param_7) goto LAB_00ef3c90;
          param_2 = local_10;
          if (param_5 < param_4) break;
LAB_00ef3be4:
          lVar7 = param_5 / 2;
          local_10 = param_2 + lVar7 * 4;
          lVar8 = (long)param_2 - (long)param_1 >> 4;
          puVar2 = param_1;
          while (0 < lVar8) {
            lVar5 = lVar8 >> 1;
            lVar6 = lVar5;
            if (*local_10 < puVar2[lVar5 * 4]) {
              while( true ) {
                lVar5 = lVar6 >> 1;
                if (lVar6 == 0) goto LAB_00ef3c44;
                if (puVar2[lVar5 * 4] <= *local_10) break;
                lVar6 = lVar5;
              }
            }
            else {
              lVar6 = lVar8;
            }
            puVar2 = puVar2 + lVar5 * 4 + 4;
            lVar8 = (lVar6 - lVar5) + -1;
          }
LAB_00ef3c44:
          lVar8 = (long)puVar2 - (long)param_1 >> 4;
          puVar4 = param_1;
        }
      } while( true );
    }
LAB_00ef3c90:
    lVar7 = (long)param_3 - (long)local_10;
    if (0 < lVar7 >> 4) {
      puVar2 = local_10;
      puVar4 = param_6;
      do {
        uVar3 = *puVar2;
        puVar9 = puVar2 + 4;
        *puVar4 = uVar3;
        *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar2 + 2);
        puVar2 = puVar9;
        puVar4 = puVar4 + 4;
      } while (puVar9 != (uint *)((long)local_10 + lVar7));
      puVar2 = (uint *)((long)param_6 + lVar7 + -0x10);
      if (param_1 == local_10) {
        if (0 < lVar7 >> 4) {
          puVar2 = param_3;
          puVar4 = (uint *)((long)param_6 + lVar7);
          do {
            puVar9 = puVar2 + -4;
            *puVar9 = puVar4[-4];
            *(undefined8 *)(puVar2 + -2) = *(undefined8 *)(puVar4 + -2);
            puVar2 = puVar9;
            puVar4 = puVar4 + -4;
          } while (puVar9 != (uint *)((long)param_3 - lVar7));
        }
      }
      else if (param_6 != (uint *)((long)param_6 + lVar7)) {
        puVar4 = local_10 + -4;
        do {
          puVar9 = param_3 + -4;
          if (uVar3 < *puVar4) {
            puVar10 = puVar4 + -4;
            *puVar9 = *puVar4;
            *(undefined8 *)(param_3 + -2) = *(undefined8 *)(puVar4 + 2);
            if (param_1 == puVar4) {
              lVar7 = (long)(puVar2 + 4) - (long)param_6;
              if (lVar7 < 0x10) {
                return;
              }
              puVar2 = puVar2 + 4;
              puVar4 = puVar9;
              do {
                puVar10 = puVar4 + -4;
                *puVar10 = puVar2[-4];
                *(undefined8 *)(puVar4 + -2) = *(undefined8 *)(puVar2 + -2);
                puVar2 = puVar2 + -4;
                puVar4 = puVar10;
              } while (puVar10 != (uint *)((long)puVar9 - lVar7));
              return;
            }
          }
          else {
            bVar1 = param_6 == puVar2;
            *puVar9 = uVar3;
            *(undefined8 *)(param_3 + -2) = *(undefined8 *)(puVar2 + 2);
            puVar2 = puVar2 + -4;
            puVar10 = puVar4;
            if (bVar1) {
              return;
            }
          }
          uVar3 = *puVar2;
          puVar4 = puVar10;
          param_3 = puVar9;
        } while( true );
      }
    }
  }
  else {
LAB_00ef3d64:
    lVar7 = (long)local_10 - (long)param_1;
    if (0xf < lVar7) {
      puVar2 = param_1;
      puVar4 = param_6;
      do {
        puVar9 = puVar2 + 4;
        *puVar4 = *puVar2;
        *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar2 + 2);
        puVar2 = puVar9;
        puVar4 = puVar4 + 4;
      } while (puVar9 != (uint *)((long)param_1 + lVar7));
      puVar2 = (uint *)((long)param_6 + lVar7);
      if ((param_6 != puVar2) && (puVar4 = param_1, local_10 != param_3)) {
        do {
          if (*local_10 < *param_6) {
            *puVar4 = *local_10;
            *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(local_10 + 2);
            local_10 = local_10 + 4;
          }
          else {
            *puVar4 = *param_6;
            *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(param_6 + 2);
            param_6 = param_6 + 4;
          }
          param_1 = puVar4 + 4;
          if (param_3 == local_10) break;
          param_1 = puVar4 + 4;
          puVar4 = param_1;
        } while (param_6 != puVar2);
      }
      if (param_6 != puVar2) {
        if (0xf < (long)puVar2 - (long)param_6) {
          do {
            puVar4 = param_6 + 4;
            *param_1 = *param_6;
            *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_6 + 2);
            param_1 = param_1 + 4;
            param_6 = puVar4;
          } while (puVar4 != puVar2);
          return;
        }
      }
    }
  }
  return;
}

