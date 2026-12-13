// 功能：功能未能确认；函数体调用了 FUN_006864cc、FUN_006877f0。
// rea decompile_all
// name: FUN_006877f0
// address: 0x6877f0
// body: available
// range: 0x6877f0-0x687e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006877f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,long param_4,
                 long param_5,undefined4 *param_6,long param_7,undefined8 param_8)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar9 = (long)param_3 - (long)param_2 >> 3;
        local_30 = param_4 / 2;
        puVar5 = param_1 + local_30 * 2;
        puVar6 = param_2;
        local_10 = param_8;
        if (lVar9 < 1) {
          local_28 = 0;
        }
        else {
          do {
            lVar3 = lVar9 >> 1;
            cVar2 = FUN_006864cc(&local_10,puVar6 + lVar3 * 2,puVar5);
            if (cVar2 != '\0') {
              puVar6 = puVar6 + lVar3 * 2 + 2;
              lVar3 = (lVar9 - lVar3) + -1;
            }
            lVar9 = lVar3;
          } while (0 < lVar3);
          local_28 = (long)puVar6 - (long)param_2 >> 3;
        }
      }
      else {
        lVar9 = (long)param_2 - (long)param_1 >> 3;
        local_28 = param_5 / 2;
        puVar6 = param_2 + local_28 * 2;
        puVar5 = param_1;
        local_8 = param_8;
        if (lVar9 < 1) {
          local_30 = 0;
        }
        else {
          do {
            lVar3 = lVar9 >> 1;
            cVar2 = FUN_006864cc(&local_8,puVar6,puVar5 + lVar3 * 2);
            if (cVar2 == '\0') {
              puVar5 = puVar5 + lVar3 * 2 + 2;
              lVar3 = (lVar9 - lVar3) + -1;
            }
            lVar9 = lVar3;
          } while (0 < lVar3);
          local_30 = (long)puVar5 - (long)param_1 >> 3;
        }
      }
      uVar4 = std::
              __rotate_adaptive<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>,std::pair<unsigned_int,unsigned_int>*,long>
                        (puVar5,param_2,puVar6,param_4 - local_30,local_28,param_6,param_7);
      FUN_006877f0(param_1,puVar5,uVar4,local_30,local_28,param_6,param_7,param_8);
      FUN_006877f0(uVar4,puVar6,param_3,param_4 - local_30,param_5 - local_28,param_6,param_7,
                   param_8);
      return;
    }
    lVar9 = (long)param_3 - (long)param_2;
    uVar8 = lVar9 >> 3;
    if (0 < (long)uVar8) {
      if ((param_2 < param_6 + 8 && param_6 < param_2 + 8) || (uVar8 < 6)) {
        puVar6 = param_6;
        puVar5 = param_2;
        do {
          puVar10 = puVar6 + 2;
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6 = puVar10;
          puVar5 = puVar5 + 2;
        } while (puVar10 != (undefined4 *)((long)param_6 + lVar9));
      }
      else {
        lVar3 = 0;
        uVar7 = 0;
        uVar1 = (uVar8 - 2 >> 1) + 1;
        do {
          uVar4 = *(undefined8 *)((long)param_2 + lVar3);
          uVar7 = uVar7 + 1;
          ((undefined8 *)((long)param_6 + lVar3))[1] = ((undefined8 *)((long)param_2 + lVar3))[1];
          *(undefined8 *)((long)param_6 + lVar3) = uVar4;
          lVar3 = lVar3 + 0x10;
        } while (uVar7 < uVar1);
        if (uVar8 != uVar1 * 2) {
          param_6[uVar1 * 4] = param_2[uVar1 * 4];
          param_6[uVar1 * 4 + 1] = param_2[uVar1 * 4 + 1];
        }
      }
      puVar5 = (undefined4 *)((long)param_6 + lVar9);
      puVar6 = (undefined4 *)((long)param_6 + lVar9 + -8);
      if (param_2 == param_1) {
        if (0 < (long)uVar8) {
          puVar6 = puVar5;
          do {
            puVar10 = puVar6 + -2;
            param_3[-2] = *puVar10;
            param_3[-1] = puVar6[-1];
            puVar6 = puVar10;
            param_3 = param_3 + -2;
          } while (puVar10 != (undefined4 *)((long)puVar5 - lVar9));
        }
      }
      else if (param_6 != puVar5) {
        param_2 = param_2 + -2;
        param_3 = param_3 + -2;
        local_18 = param_8;
        cVar2 = FUN_006864cc(&local_18,puVar6,param_2);
        puVar5 = param_2;
        puVar10 = puVar6;
        if (cVar2 == '\0') goto LAB_00687a88;
        while( true ) {
          param_2 = puVar5 + -2;
          *param_3 = *puVar5;
          param_3[1] = puVar5[1];
          if (puVar5 == param_1) break;
          while( true ) {
            param_3 = param_3 + -2;
            cVar2 = FUN_006864cc(&local_18,puVar6,param_2);
            puVar5 = param_2;
            puVar10 = puVar6;
            if (cVar2 != '\0') break;
LAB_00687a88:
            puVar6 = puVar10 + -2;
            *param_3 = *puVar10;
            param_3[1] = puVar10[1];
            if (param_6 == puVar10) {
              return;
            }
          }
        }
        lVar9 = (long)(puVar6 + 2) - (long)param_6 >> 3;
        if (0 < lVar9) {
          puVar5 = puVar6 + 2;
          do {
            puVar10 = puVar5 + -2;
            param_3[-2] = *puVar10;
            param_3[-1] = puVar5[-1];
            puVar5 = puVar10;
            param_3 = param_3 + -2;
          } while (puVar10 != puVar6 + lVar9 * -2 + 2);
        }
      }
    }
  }
  else {
    lVar9 = (long)param_2 - (long)param_1;
    uVar8 = lVar9 >> 3;
    if (0 < (long)uVar8) {
      if ((param_1 < param_6 + 8 && param_6 < param_1 + 8) || (uVar8 < 6)) {
        puVar6 = param_6;
        puVar5 = param_1;
        do {
          puVar10 = puVar6 + 2;
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6 = puVar10;
          puVar5 = puVar5 + 2;
        } while (puVar10 != (undefined4 *)((long)param_6 + lVar9));
      }
      else {
        lVar3 = 0;
        uVar7 = 0;
        uVar1 = (uVar8 - 2 >> 1) + 1;
        do {
          uVar4 = *(undefined8 *)((long)param_1 + lVar3);
          uVar7 = uVar7 + 1;
          ((undefined8 *)((long)param_6 + lVar3))[1] = ((undefined8 *)((long)param_1 + lVar3))[1];
          *(undefined8 *)((long)param_6 + lVar3) = uVar4;
          lVar3 = lVar3 + 0x10;
        } while (uVar7 < uVar1);
        if (uVar8 != uVar1 * 2) {
          param_6[uVar1 * 4] = param_1[uVar1 * 4];
          param_6[uVar1 * 4 + 1] = param_1[uVar1 * 4 + 1];
        }
      }
      puVar6 = (undefined4 *)((long)param_6 + lVar9);
      if (param_6 != puVar6) {
        local_20 = param_8;
        while (param_2 != param_3) {
          cVar2 = FUN_006864cc(&local_20,param_2,param_6);
          if (cVar2 == '\0') {
            puVar5 = param_6 + 2;
            *param_1 = *param_6;
            param_1[1] = param_6[1];
          }
          else {
            *param_1 = *param_2;
            param_1[1] = param_2[1];
            param_2 = param_2 + 2;
            puVar5 = param_6;
          }
          if (puVar5 == puVar6) {
            return;
          }
          param_1 = param_1 + 2;
          param_6 = puVar5;
        }
        uVar8 = (long)puVar6 - (long)param_6 >> 3;
        if (0 < (long)uVar8) {
          if ((uVar8 < 6) || (param_1 < param_6 + 8 && param_6 < param_1 + 8)) {
            do {
              *param_1 = *param_6;
              param_1[1] = param_6[1];
              if (param_6 + 2 == puVar6) {
                return;
              }
              puVar5 = param_6 + 4;
              param_1[2] = param_6[2];
              param_1[3] = param_6[3];
              param_1 = param_1 + 4;
              param_6 = puVar5;
            } while (puVar5 != puVar6);
          }
          else {
            lVar9 = 0;
            uVar7 = 0;
            uVar1 = (uVar8 - 2 >> 1) + 1;
            do {
              uVar4 = *(undefined8 *)((long)param_6 + lVar9);
              uVar7 = uVar7 + 1;
              ((undefined8 *)((long)param_1 + lVar9))[1] =
                   ((undefined8 *)((long)param_6 + lVar9))[1];
              *(undefined8 *)((long)param_1 + lVar9) = uVar4;
              lVar9 = lVar9 + 0x10;
            } while (uVar7 < uVar1);
            if (uVar8 != uVar1 * 2) {
              param_1[uVar1 * 4] = param_6[uVar1 * 4];
              param_1[uVar1 * 4 + 1] = param_6[uVar1 * 4 + 1];
              return;
            }
          }
        }
      }
    }
  }
  return;
}

