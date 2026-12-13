// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b66338
// address: 0xb66338
// body: available
// range: 0xb66338-0xb66617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b66338(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  void *__ptr;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  uint local_8c;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  __ptr = *(void **)(param_1 + 2);
  if (__ptr != (void *)0x0) {
    uVar4 = *param_1;
    if (uVar4 != 0) {
      local_8c = 0;
      do {
        while( true ) {
          iVar7 = *(int *)((long)__ptr + (ulong)local_8c * 0xd8 + 200);
          if (iVar7 == 0) break;
          local_58 = 0;
          local_54 = 4;
          local_28 = 0;
          local_24 = 4;
          local_60 = local_50;
          local_30 = auStack_20;
          if (*(int *)((long)__ptr + (ulong)local_8c * 0xd8 + 0xcc) == 0) {
            iVar7 = iVar7 + -1;
            if (iVar7 != 0) {
LAB_00b66468:
              while( true ) {
                if (local_58 != 0) {
                  uVar4 = local_58 - 1;
                  lVar8 = 0;
                  do {
                    uVar5 = *(ulong *)(local_60 + lVar8);
                    uVar2 = (uint)uVar5;
                    uVar3 = 0;
                    while( true ) {
                      uVar1 = (int)uVar3 + 1;
                      if (local_28 < local_24) {
                        *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                             *(undefined8 *)((uVar5 & 0xffffffffffffffc0) + uVar3 * 8);
                      }
                      else {
                        FUN_00ffe354(&local_30,auStack_20,0,8);
                        *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                             *(undefined8 *)((uVar5 & 0xffffffffffffffc0) + uVar3 * 8);
                      }
                      local_28 = local_28 + 1;
                      if ((uVar2 & 0x3f) + 1 == uVar1) break;
                      uVar5 = *(ulong *)(local_60 + lVar8);
                      uVar3 = (ulong)uVar1;
                    }
                    puVar6 = *(ulong **)((long)__ptr + (ulong)local_8c * 0xd8 + 0xd0);
                    uVar3 = *(ulong *)(local_60 + lVar8);
                    lVar8 = lVar8 + 8;
                    *(ulong *)(uVar3 & 0xffffffffffffffc0) = *puVar6;
                    *puVar6 = uVar3 & 0xffffffffffffffc0;
                  } while (lVar8 != ((ulong)uVar4 + 1) * 8);
                }
                local_58 = 0;
                FUN_0087a510(&local_60,&local_30);
                iVar7 = iVar7 + -1;
                if (iVar7 == 0) break;
              }
              goto LAB_00b6655c;
            }
          }
          else {
            uVar5 = 0;
            uVar3 = 0;
            do {
              uVar4 = (int)uVar3 + 1;
              if (local_54 <= (uint)uVar5) {
                FUN_00ffe354(&local_60,local_50,0,8);
                uVar5 = (ulong)local_58;
              }
              *(undefined8 *)(local_60 + uVar5 * 8) =
                   *(undefined8 *)((long)__ptr + uVar3 * 8 + (ulong)local_8c * 0xd8 + 0x10);
              local_58 = local_58 + 1;
              uVar5 = (ulong)local_58;
              uVar3 = (ulong)uVar4;
            } while (uVar4 != *(uint *)((long)__ptr + (ulong)local_8c * 0xd8 + 0xcc));
            iVar7 = *(int *)((long)__ptr + (ulong)local_8c * 0xd8 + 200) + -1;
            if (iVar7 != 0) goto LAB_00b66468;
LAB_00b6655c:
            if (local_58 != 0) {
              lVar8 = 0;
              do {
                puVar6 = *(ulong **)((long)__ptr + (ulong)local_8c * 0xd8 + 0xd0);
                uVar3 = *(ulong *)(local_60 + lVar8);
                lVar8 = lVar8 + 8;
                *(ulong *)(uVar3 & 0xffffffffffffffc0) = *puVar6;
                *puVar6 = uVar3 & 0xffffffffffffffc0;
              } while (lVar8 != ((ulong)(local_58 - 1) + 1) * 8);
            }
          }
          if (local_30 != auStack_20) {
            free(local_30);
          }
          if (local_60 != local_50) {
            free(local_60);
          }
          __ptr = *(void **)(param_1 + 2);
          local_8c = local_8c + 1;
          uVar4 = *param_1;
          if (uVar4 == local_8c) goto LAB_00b665dc;
        }
        local_8c = local_8c + 1;
      } while (uVar4 != local_8c);
    }
LAB_00b665dc:
    free(__ptr);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

