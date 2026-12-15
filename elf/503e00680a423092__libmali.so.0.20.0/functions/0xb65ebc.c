// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00b65ebc
// address: 0xb65ebc
// body: available
// range: 0xb65ebc-0xb66337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b65ebc(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  size_t __size;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  int local_20 [2];
  void *local_18;
  ulong local_10 [2];
  
  lVar11 = 0;
  uVar1 = FUN_00ff2330(2,*(undefined4 *)((long)param_1 + 0xc4),8,0,local_20,param_2,1);
  puVar12 = (undefined8 *)param_1[0x19];
  local_10[0] = 0;
  uVar10 = 0;
  puVar2 = (undefined8 *)*puVar12;
  local_10[1] = 0;
  if (puVar2 == (undefined8 *)0x0) goto LAB_00b66204;
LAB_00b65f30:
  *puVar12 = *puVar2;
  do {
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
LAB_00b65f88:
    do {
      iVar8 = local_20[lVar11];
      uVar5 = iVar8 + uVar10;
      if (uVar10 == uVar5) {
LAB_00b66118:
        local_10[lVar11] = (ulong)(iVar8 - 1) | (ulong)puVar2 & 0xffffffffffffffc0;
      }
      else {
        uVar9 = (ulong)uVar10;
        uVar6 = (ulong)(uVar10 + 1);
        *puVar2 = param_1[uVar9 * 2];
        puVar2[1] = param_1[uVar9 * 2 + 1];
        puVar2[0x10] = param_1[uVar9 + 0x10];
        if (uVar5 != uVar10 + 1) {
          uVar9 = (ulong)(uVar10 + 2);
          puVar2[2] = param_1[uVar6 * 2];
          puVar2[3] = param_1[uVar6 * 2 + 1];
          puVar2[0x11] = param_1[uVar6 + 0x10];
          if (uVar5 != uVar10 + 2) {
            uVar6 = (ulong)(uVar10 + 3);
            puVar2[4] = param_1[uVar9 * 2];
            puVar2[5] = param_1[uVar9 * 2 + 1];
            puVar2[0x12] = param_1[uVar9 + 0x10];
            if (uVar5 != uVar10 + 3) {
              uVar9 = (ulong)(uVar10 + 4);
              puVar2[6] = param_1[uVar6 * 2];
              puVar2[7] = param_1[uVar6 * 2 + 1];
              puVar2[0x13] = param_1[uVar6 + 0x10];
              if (uVar5 != uVar10 + 4) {
                uVar6 = (ulong)(uVar10 + 5);
                puVar2[8] = param_1[uVar9 * 2];
                puVar2[9] = param_1[uVar9 * 2 + 1];
                puVar2[0x14] = param_1[uVar9 + 0x10];
                if (uVar5 != uVar10 + 5) {
                  uVar9 = (ulong)(uVar10 + 6);
                  puVar2[10] = param_1[uVar6 * 2];
                  puVar2[0xb] = param_1[uVar6 * 2 + 1];
                  puVar2[0x15] = param_1[uVar6 + 0x10];
                  if (uVar5 != uVar10 + 6) {
                    uVar6 = (ulong)(uVar10 + 7);
                    puVar2[0xc] = param_1[uVar9 * 2];
                    puVar2[0xd] = param_1[uVar9 * 2 + 1];
                    puVar2[0x16] = param_1[uVar9 + 0x10];
                    iVar8 = local_20[lVar11];
                    if (uVar5 == uVar10 + 7) {
                      uVar10 = iVar8 + uVar10;
                    }
                    else {
                      uVar10 = iVar8 + uVar10;
                      puVar2[0xe] = param_1[uVar6 * 2];
                      puVar2[0xf] = param_1[uVar6 * 2 + 1];
                      puVar2[0x17] = param_1[uVar6 + 0x10];
                    }
                    goto LAB_00b66118;
                  }
                }
              }
            }
          }
        }
        iVar8 = local_20[lVar11];
        uVar10 = iVar8 + uVar10;
        local_10[lVar11] = (ulong)(iVar8 - 1) | (ulong)puVar2 & 0xffffffffffffffc0;
      }
      if (lVar11 != 0) {
        *(int *)(param_1 + 0x18) = (int)lVar11;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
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
        param_1[0xc] = ((undefined8 *)(local_10[0] & 0xffffffffffffffc0))
                       [(ulong)(local_20[0] - 1) * 2 + 1];
        param_1[1] = local_10[0];
        param_1[0xd] = *(undefined8 *)
                        ((local_10[1] & 0xffffffffffffffc0) + (ulong)(local_20[1] - 1) * 0x10 + 8);
        param_1[2] = local_10[1];
        *param_1 = *(undefined8 *)(local_10[0] & 0xffffffffffffffc0);
        *(undefined4 *)((long)param_1 + 0xc4) = 2;
        return uVar1;
      }
      puVar12 = (undefined8 *)param_1[0x19];
      lVar11 = 1;
      puVar2 = (undefined8 *)*puVar12;
      if (puVar2 != (undefined8 *)0x0) goto LAB_00b65f30;
LAB_00b66204:
      puVar12[0xb] = puVar12[0xb] + 0xc0;
      lVar7 = puVar12[1];
      lVar3 = (lVar7 + 0x3fU & 0xffffffffffffffc0) - lVar7;
      if ((ulong)(puVar12[2] - lVar7) < lVar3 + 0xc0U) {
        uVar5 = *(uint *)(puVar12 + 4);
        __size = 0x40000000000;
        if (uVar5 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
        }
        pvVar4 = malloc(__size);
        if (pvVar4 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar5 = *(uint *)(puVar12 + 4);
        }
        local_18 = pvVar4;
        if (*(uint *)((long)puVar12 + 0x24) <= uVar5) {
          FUN_00ffe354(puVar12 + 3,puVar12 + 5,0,8);
          uVar5 = *(uint *)(puVar12 + 4);
        }
        puVar2 = (undefined8 *)((long)pvVar4 + 0x3fU & 0xffffffffffffffc0);
        *(void **)(puVar12[3] + (ulong)uVar5 * 8) = local_18;
        *(int *)(puVar12 + 4) = *(int *)(puVar12 + 4) + 1;
        puVar12[2] = (long)pvVar4 + __size;
        puVar12[1] = puVar2 + 0x18;
        if (puVar2 != (undefined8 *)0x0) break;
        goto LAB_00b65f88;
      }
      puVar2 = (undefined8 *)(lVar7 + lVar3);
      puVar12[1] = puVar2 + 0x18;
    } while (puVar2 == (undefined8 *)0x0);
  } while( true );
}

