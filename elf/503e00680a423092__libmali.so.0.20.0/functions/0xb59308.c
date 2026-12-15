// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00b59308
// address: 0xb59308
// body: available
// range: 0xb59308-0xb595ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b59308(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  float fVar17;
  long local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  lVar14 = *(long *)(param_2 + 0x28);
  local_10 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  uVar2 = *(uint *)(lVar14 + 0x20);
  local_48 = param_2;
  local_40 = param_1;
  local_38 = param_3;
  local_30 = param_4;
  local_28 = param_5;
  local_8 = param_6;
  if (uVar2 != 0) {
    uVar13 = 0;
    do {
      uVar1 = uVar13 & 0x7fffffff;
      lVar5 = *(long *)(*(long *)(lVar14 + 0x18) + (ulong)uVar1 * 0x10 + 8);
      if (lVar5 != 0) {
        if (*(char *)(lVar5 + 3) < '\0') {
          lVar5 = *(long *)(lVar5 + 0x18);
          if (lVar5 == 0) goto LAB_00b593e8;
          cVar4 = *(char *)(lVar5 + 3);
          while (cVar4 < '\0') {
            lVar5 = *(long *)(lVar5 + 0x18);
            if (lVar5 == 0) goto LAB_00b593e8;
            cVar4 = *(char *)(lVar5 + 3);
          }
        }
        uVar3 = *(uint *)(param_1 + 0x120);
        if ((uVar3 <= uVar1) ||
           (lVar5 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar1 * 8), lVar5 == 0)) {
          lVar5 = (ulong)uVar1 * 8;
          uVar1 = uVar1 + 1;
          if (uVar3 < uVar1) {
            uVar12 = (ulong)uVar1;
            uVar7 = (ulong)uVar3;
            if (uVar12 < uVar7) {
              *(uint *)(param_1 + 0x120) = uVar1;
              lVar15 = *(long *)(param_1 + 0x118);
            }
            else {
              if (uVar12 <= uVar7) goto LAB_00b59428;
              if (*(uint *)(param_1 + 0x124) < uVar12) {
                FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar12,8);
                uVar7 = (ulong)*(uint *)(param_1 + 0x120);
              }
              lVar15 = *(long *)(param_1 + 0x118);
              uVar6 = *(undefined8 *)(param_1 + 0x128);
              puVar11 = (undefined8 *)(lVar15 + uVar7 * 8);
              puVar16 = (undefined8 *)(lVar15 + uVar12 * 8);
              if (puVar11 != puVar16) {
                uVar8 = (ulong)puVar11 >> 3 & 1;
                uVar10 = (ulong)((long)puVar16 - (long)(puVar11 + 1)) >> 3;
                uVar12 = uVar10 + 1;
                uVar9 = uVar12;
                if (uVar8 < uVar12) {
                  uVar9 = uVar8;
                }
                if (uVar12 < 7) {
                  uVar9 = uVar12;
LAB_00b594b0:
                  *puVar11 = uVar6;
                  puVar16 = puVar11 + 1;
                  if (uVar9 == 1) {
LAB_00b59578:
                    puVar11 = puVar16;
                  }
                  else {
                    puVar11[1] = uVar6;
                    puVar16 = puVar11 + 2;
                    if (uVar9 == 2) goto LAB_00b59578;
                    puVar11[2] = uVar6;
                    puVar16 = puVar11 + 3;
                    if (uVar9 == 3) goto LAB_00b59578;
                    puVar11[3] = uVar6;
                    puVar16 = puVar11 + 4;
                    if (uVar9 == 4) goto LAB_00b59578;
                    puVar11[4] = uVar6;
                    puVar16 = puVar11 + 5;
                    if (uVar9 != 6) goto LAB_00b59578;
                    puVar11[5] = uVar6;
                    puVar11 = puVar11 + 6;
                  }
                  if (uVar12 != uVar9) goto LAB_00b5950c;
                }
                else {
                  if (uVar9 != 0) goto LAB_00b594b0;
LAB_00b5950c:
                  uVar8 = ((uVar12 - uVar9) - 2 >> 1) + 1;
                  if (uVar9 != uVar10) {
                    uVar10 = 0;
                    puVar16 = (undefined8 *)(lVar15 + (uVar9 + uVar7) * 8);
                    do {
                      puVar16[1] = uVar6;
                      *puVar16 = uVar6;
                      uVar10 = uVar10 + 1;
                      puVar16 = puVar16 + 2;
                    } while (uVar10 < uVar8);
                    puVar11 = puVar11 + uVar8 * 2;
                    if (uVar8 * 2 == uVar12 - uVar9) goto LAB_00b59558;
                  }
                  *puVar11 = uVar6;
                }
LAB_00b59558:
                lVar15 = *(long *)(param_1 + 0x118);
              }
              *(uint *)(param_1 + 0x120) = uVar1;
            }
          }
          else {
LAB_00b59428:
            lVar15 = *(long *)(param_1 + 0x118);
          }
          uVar6 = FUN_00a016b8(uVar13 | 0x80000000);
          *(undefined8 *)(lVar15 + lVar5) = uVar6;
          lVar5 = *(long *)(*(long *)(param_1 + 0x118) + lVar5);
          FUN_00a01eb0(param_1,lVar5);
        }
        fVar17 = (float)FUN_00b57c24(&local_48,lVar5,0,0);
        if (0.0 <= fVar17) {
          *(float *)(lVar5 + 0x74) = fVar17;
        }
      }
LAB_00b593e8:
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar2);
  }
  operator_delete(local_20);
  return;
}

