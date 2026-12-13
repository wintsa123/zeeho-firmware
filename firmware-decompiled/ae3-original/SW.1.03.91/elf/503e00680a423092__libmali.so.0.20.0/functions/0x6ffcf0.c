// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_006ffcf0
// address: 0x6ffcf0
// body: available
// range: 0x6ffcf0-0x70019b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ffcf0(undefined8 *param_1,long param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long *__ptr;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  void *local_18 [2];
  uint local_8;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_013841e0;
  param_1[2] = *(undefined8 *)(param_2 + 0x28);
  pcVar9 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar9 == (code *)&LAB_005bb2fc) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*pcVar9)();
    param_2 = param_1[1];
  }
  param_1[3] = uVar3;
  uVar3 = 0;
  pcVar9 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar9 != (code *)&LAB_005bb30c) {
    uVar3 = (*pcVar9)(*(long **)(param_2 + 0x10));
    param_2 = param_1[1];
  }
  param_1[4] = uVar3;
  param_1[5] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  FUN_00b37250(param_1 + 10,uVar3,param_2,0);
  lVar2 = param_4[1];
  if ((int)lVar2 != 0) {
    lVar12 = 0;
    do {
      FUN_00b37250(local_18,param_1[4],param_1[1],*(undefined8 *)(*param_4 + lVar12));
      uVar13 = local_8;
      uVar11 = *(uint *)(param_1 + 8);
      uVar1 = uVar11 + 0x3f >> 6;
      if (uVar1 == 0) {
LAB_006ffe18:
        if ((void **)(param_1 + 6) != local_18) {
          *(uint *)(param_1 + 8) = local_8;
          lVar8 = param_1[7];
          uVar14 = (ulong)(local_8 + 0x3f >> 6);
          if ((ulong)(lVar8 << 6) < (ulong)local_8) {
            pvVar5 = malloc(uVar14 << 3);
            if (pvVar5 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            memcpy(pvVar5,local_18[0],uVar14 << 3);
            free((void *)param_1[6]);
            param_1[6] = pvVar5;
            param_1[7] = uVar14;
          }
          else {
            if (local_8 == 0) {
              if (lVar8 == 0) goto LAB_006ffe80;
              uVar11 = 0;
              lVar10 = param_1[6];
              uVar13 = 0;
              uVar14 = 0;
joined_r0x006fffc4:
              if (lVar8 != 0) {
                memset((void *)(lVar10 + uVar14 * 8),0,lVar8 << 3);
                uVar11 = *(uint *)(param_1 + 8);
              }
            }
            else {
              memcpy((void *)param_1[6],local_18[0],uVar14 << 3);
              uVar11 = *(uint *)(param_1 + 8);
              uVar13 = uVar11 + 0x3f >> 6;
              uVar14 = (ulong)uVar13;
              if (uVar14 < (ulong)param_1[7]) {
                lVar8 = param_1[7] - uVar14;
                lVar10 = param_1[6];
                goto joined_r0x006fffc4;
              }
            }
            if ((uVar11 & 0x3f) != 0) {
              *(ulong *)(param_1[6] + (ulong)(uVar13 - 1) * 8) =
                   *(ulong *)(param_1[6] + (ulong)(uVar13 - 1) * 8) &
                   (-1L << (uVar11 & 0x3f) ^ 0xffffffffffffffffU);
            }
          }
        }
      }
      else {
        __ptr = (long *)param_1[6];
        if (*__ptr == 0) {
          plVar7 = __ptr;
          do {
            plVar7 = plVar7 + 1;
            if (plVar7 == __ptr + (ulong)(uVar1 - 1) + 1) goto LAB_006ffe18;
          } while (*plVar7 == 0);
        }
        if (uVar11 < local_8) {
          uVar14 = param_1[7];
          if (uVar14 << 6 < (ulong)local_8) {
            uVar6 = (ulong)(local_8 + 0x3f >> 6);
            uVar4 = uVar14 * 2;
            if (uVar14 * 2 < uVar6) {
              uVar4 = uVar6;
            }
            pvVar5 = realloc(__ptr,uVar4 << 3);
            if (pvVar5 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            param_1[6] = pvVar5;
            param_1[7] = uVar4;
            uVar11 = *(uint *)(param_1 + 8);
            uVar1 = uVar11 + 0x3f >> 6;
            uVar6 = (ulong)uVar1;
            if ((uVar6 < uVar4) && (uVar4 - uVar6 != 0)) {
              memset((void *)((long)pvVar5 + uVar6 * 8),0,(uVar4 - uVar6) * 8);
              uVar11 = *(uint *)(param_1 + 8);
              pvVar5 = (void *)param_1[6];
            }
            if ((uVar11 & 0x3f) != 0) {
              uVar1 = uVar1 - 1;
              *(ulong *)((long)pvVar5 + (ulong)uVar1 * 8) =
                   *(ulong *)((long)pvVar5 + (ulong)uVar1 * 8) &
                   (-1L << (uVar11 & 0x3f) ^ 0xffffffffffffffffU);
              pvVar5 = (void *)param_1[6];
            }
            lVar8 = param_1[7] - (uVar14 & 0xffffffff);
            if (lVar8 != 0) {
              memset((void *)((long)pvVar5 + (uVar14 & 0xffffffff) * 8),0,lVar8 * 8);
            }
            uVar11 = *(uint *)(param_1 + 8);
            if (uVar11 < uVar13) {
              uVar14 = param_1[7];
              goto LAB_006fff0c;
            }
          }
          else {
LAB_006fff0c:
            uVar1 = uVar11 + 0x3f >> 6;
            uVar4 = (ulong)uVar1;
            if (uVar4 < uVar14) {
              if (uVar14 - uVar4 != 0) {
                memset((void *)(param_1[6] + uVar4 * 8),0,(uVar14 - uVar4) * 8);
                uVar11 = *(uint *)(param_1 + 8);
              }
            }
            if ((uVar11 & 0x3f) != 0) {
              uVar1 = uVar1 - 1;
              *(ulong *)(param_1[6] + (ulong)uVar1 * 8) =
                   *(ulong *)(param_1[6] + (ulong)uVar1 * 8) &
                   (-1L << (uVar11 & 0x3f) ^ 0xffffffffffffffffU);
              uVar11 = *(uint *)(param_1 + 8);
            }
          }
          *(uint *)(param_1 + 8) = uVar13;
          if (uVar13 < uVar11) {
            uVar11 = uVar13 + 0x3f >> 6;
            uVar14 = (ulong)uVar11;
            if (uVar14 < (ulong)param_1[7]) {
              lVar8 = param_1[7] - uVar14;
              if (lVar8 != 0) {
                memset((void *)(param_1[6] + uVar14 * 8),0,lVar8 * 8);
                uVar13 = *(uint *)(param_1 + 8);
              }
            }
            if ((uVar13 & 0x3f) != 0) {
              uVar11 = uVar11 - 1;
              *(ulong *)(param_1[6] + (ulong)uVar11 * 8) =
                   *(ulong *)(param_1[6] + (ulong)uVar11 * 8) &
                   (-1L << (uVar13 & 0x3f) ^ 0xffffffffffffffffU);
            }
          }
        }
        uVar11 = local_8 + 0x3f >> 6;
        if (uVar11 != 0) {
          lVar8 = 0;
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(ulong *)(param_1[6] + lVar8) =
                 *(ulong *)(param_1[6] + lVar8) | *(ulong *)((long)local_18[0] + lVar8);
            lVar8 = lVar8 + 8;
          } while (uVar11 != uVar14);
        }
      }
LAB_006ffe80:
      lVar12 = lVar12 + 8;
      free(local_18[0]);
    } while (lVar12 != ((ulong)((int)lVar2 - 1) + 1) * 8);
  }
  return;
}

