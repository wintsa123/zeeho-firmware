// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00797514
// address: 0x797514
// body: available
// range: 0x797514-0x797893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00797514(long *param_1,long *param_2,long param_3,undefined1 param_4)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  void *pvVar6;
  void *__s1;
  long lVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long local_30;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x87 < lVar4) {
    if (param_3 != 0) {
      plVar13 = param_2;
      local_30 = param_3;
LAB_00797554:
      lVar9 = param_1[1];
      local_30 = local_30 + -1;
      lVar14 = param_1[lVar4 >> 4];
      uVar10 = (ulong)**(uint **)(lVar9 + 0x48);
      __s1 = *(void **)(*(uint **)(lVar9 + 0x48) + 2);
      puVar5 = *(uint **)(lVar14 + 0x48);
      uVar11 = (ulong)*puVar5;
      pvVar6 = *(void **)(puVar5 + 2);
      sVar1 = uVar11;
      if (uVar10 < uVar11) {
        sVar1 = uVar10;
      }
      if (sVar1 == 0) {
LAB_00797590:
        if (uVar11 <= uVar10) goto LAB_00797598;
LAB_007976f8:
        lVar7 = plVar13[-1];
        uVar15 = (ulong)**(uint **)(lVar7 + 0x48);
        pvVar8 = *(void **)(*(uint **)(lVar7 + 0x48) + 2);
        sVar1 = uVar11;
        if (uVar15 < uVar11) {
          sVar1 = uVar15;
        }
        sVar2 = uVar15;
        if (sVar1 != 0) {
          iVar3 = memcmp(pvVar6,pvVar8,sVar1);
          if (iVar3 == 0) goto LAB_00797714;
          if (-1 < iVar3) {
            if (uVar10 < uVar15) {
              sVar2 = uVar10;
            }
            goto joined_r0x00797724;
          }
LAB_007975d0:
          lVar9 = *param_1;
          *param_1 = lVar14;
          param_1[lVar4 >> 4] = lVar9;
          lVar9 = *param_1;
          goto LAB_007975e0;
        }
LAB_00797714:
        if (uVar11 < uVar15) goto LAB_007975d0;
        if (uVar10 < uVar15) {
          sVar2 = uVar10;
        }
joined_r0x00797724:
        if (sVar2 != 0) {
          iVar3 = memcmp(__s1,pvVar8,sVar2);
          if (iVar3 == 0) goto LAB_00797728;
          if (iVar3 < 0) goto LAB_0079779c;
          goto LAB_00797730;
        }
LAB_00797728:
        if (uVar15 <= uVar10) goto LAB_00797730;
LAB_0079779c:
        lVar4 = *param_1;
        *param_1 = lVar7;
        plVar13[-1] = lVar4;
        lVar9 = *param_1;
      }
      else {
        iVar3 = memcmp(__s1,pvVar6,sVar1);
        if (iVar3 == 0) goto LAB_00797590;
        if (iVar3 < 0) goto LAB_007976f8;
LAB_00797598:
        lVar7 = plVar13[-1];
        uVar15 = (ulong)**(uint **)(lVar7 + 0x48);
        pvVar8 = *(void **)(*(uint **)(lVar7 + 0x48) + 2);
        sVar1 = uVar15;
        if (uVar10 < uVar15) {
          sVar1 = uVar10;
        }
        sVar2 = uVar11;
        if (sVar1 == 0) {
LAB_007975b4:
          if (uVar15 <= uVar10) {
            if (uVar15 < uVar11) {
              sVar2 = uVar15;
            }
joined_r0x007977e8:
            if (sVar2 != 0) {
              iVar3 = memcmp(pvVar6,pvVar8,sVar2);
              if (iVar3 != 0) {
                if (iVar3 < 0) {
                  lVar4 = *param_1;
                  *param_1 = lVar7;
                  plVar13[-1] = lVar4;
                  lVar9 = *param_1;
                  goto LAB_007975e0;
                }
                goto LAB_007975d0;
              }
            }
            if (uVar15 <= uVar11) goto LAB_007975d0;
            goto LAB_0079779c;
          }
        }
        else {
          iVar3 = memcmp(__s1,pvVar8,sVar1);
          if (iVar3 == 0) goto LAB_007975b4;
          if (-1 < iVar3) {
            if (uVar15 < uVar11) {
              sVar2 = uVar15;
            }
            goto joined_r0x007977e8;
          }
        }
LAB_00797730:
        param_1[1] = *param_1;
        *param_1 = lVar9;
      }
LAB_007975e0:
      plVar12 = plVar13;
      param_2 = param_1;
      do {
        pvVar6 = *(void **)(*(uint **)(lVar9 + 0x48) + 2);
        uVar10 = (ulong)**(uint **)(lVar9 + 0x48);
        do {
          while( true ) {
            param_2 = param_2 + 1;
            lVar4 = *param_2;
            puVar5 = *(uint **)(lVar4 + 0x48);
            uVar11 = (ulong)*puVar5;
            sVar1 = uVar11;
            if (uVar10 < uVar11) {
              sVar1 = uVar10;
            }
            if (sVar1 != 0) break;
LAB_007975ec:
            if (uVar10 <= uVar11) goto LAB_007975fc;
          }
          iVar3 = memcmp(*(void **)(puVar5 + 2),pvVar6,sVar1);
          if (iVar3 == 0) goto LAB_007975ec;
        } while (iVar3 < 0);
LAB_007975fc:
        do {
          plVar12 = plVar12 + -1;
          lVar9 = *plVar12;
          puVar5 = *(uint **)(lVar9 + 0x48);
          uVar11 = (ulong)*puVar5;
          sVar1 = uVar11;
          if (uVar10 < uVar11) {
            sVar1 = uVar10;
          }
          if (sVar1 == 0) {
LAB_00797620:
            if (uVar11 <= uVar10) break;
            goto LAB_007975fc;
          }
          iVar3 = memcmp(pvVar6,*(void **)(puVar5 + 2),sVar1);
          if (iVar3 == 0) goto LAB_00797620;
        } while (iVar3 < 0);
        if (plVar12 <= param_2) goto LAB_007976a0;
        *param_2 = lVar9;
        *plVar12 = lVar4;
        lVar9 = *param_1;
      } while( true );
    }
LAB_00797824:
    for (lVar9 = (lVar4 >> 3) + -2 >> 1; FUN_0079491c(param_1,lVar9,lVar4 >> 3,param_1[lVar9]),
        lVar9 != 0; lVar9 = lVar9 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar4 = *param_2;
      *param_2 = *param_1;
      FUN_0079491c(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar4);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
LAB_007976a0:
  FUN_00797514(param_2,plVar13,local_30,param_4);
  lVar4 = (long)param_2 - (long)param_1;
  if (lVar4 < 0x88) {
    return;
  }
  if (local_30 == 0) goto LAB_00797824;
  plVar13 = param_2;
  goto LAB_00797554;
}

