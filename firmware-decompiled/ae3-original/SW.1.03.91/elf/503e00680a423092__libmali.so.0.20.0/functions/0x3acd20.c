// 功能：功能未能确认；检查条件 param_7 == 1。
// rea decompile_all
// name: FUN_003acd20
// address: 0x3acd20
// body: available
// range: 0x3acd20-0x3ad03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003acd20(undefined8 param_1,undefined4 *param_2,long *param_3,long param_4,int param_5,
            uint param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  short *psVar13;
  short *psVar14;
  long local_410;
  long local_400 [64];
  ulong local_200 [64];
  
  if ((((*param_3 != 0) || (param_3[1] != 0)) || (param_3[2] != 0)) || (uVar8 = 0, param_3[3] != 0))
  {
    if (param_7 == 1) {
      puVar5 = (undefined8 *)FUN_003b2fc0(DAT_013d1210,param_4 + 0xc);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = param_1;
        psVar13 = (short *)((long)puVar5 + 0xc);
        local_410 = 1;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_013d1180);
        DAT_013d11f4 = DAT_013d11f4 + 1;
        uVar3 = *(undefined4 *)((long)&DAT_013d10c0 + (((ulong)DAT_013d11f4 & 0xf) + 0x3c) * 4);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1180);
        *(undefined4 *)(puVar5 + 1) = uVar3;
        goto LAB_003acdc8;
      }
    }
    else {
      local_410 = (long)param_7;
      puVar5 = (undefined8 *)FUN_003b2fc0((&DAT_013d1200)[local_410 * 2],param_4 + 8);
      if (puVar5 != (undefined8 *)0x0) {
        psVar13 = (short *)(puVar5 + 1);
        *puVar5 = param_1;
LAB_003acdc8:
        uVar7 = DAT_013d10f0;
        lVar9 = DAT_013d10e8;
        memset(local_400,0,0x200);
        memset(local_200,0,0x200);
        if (uVar7 != 0) {
          uVar12 = 0;
          do {
            while( true ) {
              iVar2 = *(int *)(lVar9 + uVar12 * 4);
              if (iVar2 != 1) break;
LAB_003ace9c:
              param_2 = param_2 + 0x40;
              uVar12 = (ulong)((int)uVar12 + 1);
              if (uVar7 <= uVar12) goto LAB_003aceac;
            }
            uVar4 = iVar2 - 2;
            if (uVar4 < 2) {
              uVar6 = 0;
              puVar10 = param_2;
              do {
                while (((ulong)param_3[(int)uVar4] >> (uVar6 & 0x3f) & 1) != 0) {
                  psVar14 = psVar13 + 3;
                  *psVar13 = (short)uVar4 * 0x40 + (short)uVar6;
                  uVar1 = (int)uVar6 + 1;
                  uVar6 = (ulong)uVar1;
                  *(undefined4 *)(psVar13 + 1) = *puVar10;
                  puVar10 = puVar10 + 1;
                  psVar13 = psVar14;
                  if (uVar1 == 0x40) goto LAB_003ace9c;
                }
                uVar1 = (int)uVar6 + 1;
                uVar6 = (ulong)uVar1;
                puVar10 = puVar10 + 1;
              } while (uVar1 != 0x40);
              goto LAB_003ace9c;
            }
            if (uVar4 == 2) {
              uVar11 = param_3[2];
              uVar6 = 0;
              do {
                if ((uVar11 >> (uVar6 & 0x3f) & 1) != 0) {
                  local_400[uVar6] = (ulong)(uint)param_2[uVar6] + local_400[uVar6];
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 != 0x40);
              goto LAB_003ace9c;
            }
            if (uVar4 == 3) {
              uVar11 = param_3[3];
              uVar6 = 0;
              do {
                if ((uVar11 >> (uVar6 & 0x3f) & 1) != 0) {
                  local_200[uVar6] = (ulong)(uint)param_2[uVar6] + local_200[uVar6];
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 != 0x40);
              goto LAB_003ace9c;
            }
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < uVar7);
        }
LAB_003aceac:
        if (param_5 != 0) {
          uVar7 = 0;
          psVar14 = psVar13;
          do {
            psVar13 = psVar14;
            if (((ulong)param_3[2] >> (uVar7 & 0x3f) & 1) != 0) {
              lVar9 = local_400[uVar7];
              psVar13 = psVar14 + 3;
              *psVar14 = (short)uVar7 + 0x80;
              *(int *)(psVar14 + 1) = (int)lVar9;
            }
            uVar7 = uVar7 + 1;
            psVar14 = psVar13;
          } while (uVar7 != 0x40);
        }
        if (param_6 != 0) {
          uVar7 = 0;
          do {
            psVar14 = psVar13;
            if (((ulong)param_3[3] >> (uVar7 & 0x3f) & 1) != 0) {
              uVar12 = local_200[uVar7];
              psVar14 = psVar13 + 3;
              *psVar13 = (short)uVar7 + 0xc0;
              uVar3 = 0;
              if ((ulong)param_6 != 0) {
                uVar3 = (undefined4)(uVar12 / param_6);
              }
              *(undefined4 *)(psVar13 + 1) = uVar3;
            }
            uVar7 = uVar7 + 1;
            psVar13 = psVar14;
          } while (uVar7 != 0x40);
        }
        FUN_003b3180((&DAT_013d10c0)[(local_410 + 0x14) * 2],0xffffffffffffffff);
        FUN_003b2f40((&DAT_013d10c0)[(local_410 + 0x14) * 2]);
        return 0;
      }
    }
    uVar8 = 3;
  }
  return uVar8;
}

