// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004a93dc
// address: 0x4a93dc
// body: available
// range: 0x4a93dc-0x4a93df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a93dc(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined8 auStack_10 [2];
  
  do {
    lVar11 = FUN_004c8ea0(param_2,0);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar5 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
    cVar2 = FUN_004aebe0(param_1,2);
    if ((uVar4 != uVar5) ||
       (cVar3 = FUN_004cdfa0(*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0),uVar4),
       cVar3 == '\0')) {
      if (*(int *)(lVar11 + 0x48) == 0x49) {
        uVar10 = *(undefined4 *)(param_2 + 0x44);
        cVar3 = FUN_004aebe0(param_1,2);
        FUN_004cdbe0(*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0),
                     *(undefined8 *)(lVar11 + 0x98),*(undefined8 *)(lVar11 + 0xa0),auStack_10);
        if (cVar3 != '\0') {
          lVar14 = FUN_004c8ea0(lVar11,0);
          uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
          cVar3 = FUN_00534de0(auStack_10[0],auStack_10[1],uVar10,uVar7);
          if (cVar3 != '\0') goto LAB_004a95bc;
LAB_004a978c:
          lVar11 = param_2;
          goto LAB_004a9550;
        }
LAB_004a95bc:
        uVar7 = *(undefined4 *)(param_2 + 0x44);
        lVar14 = 0;
        iVar9 = FUN_0050b4a0(uVar7);
        lVar12 = FUN_004c8ea0(lVar11,0);
        iVar6 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
        if (iVar9 == iVar6) {
          do {
            uVar4 = FUN_0050b4a0(uVar7);
            uVar5 = (uint)lVar14;
            if (uVar4 <= uVar5) {
              lVar11 = FUN_004c8ea0(lVar11,0);
              goto joined_r0x004a9624;
            }
            pcVar15 = (char *)((long)auStack_10 + lVar14);
            lVar14 = lVar14 + 1;
          } while ((int)*pcVar15 == uVar5);
        }
        uVar16 = *(undefined8 *)(param_2 + 0x50);
        uVar13 = FUN_004c8ea0(lVar11,0);
        lVar11 = FUN_004d1400(param_1,uVar16,uVar10,auStack_10[0],auStack_10[1],uVar13);
      }
      else {
        cVar3 = FUN_004cb620(lVar11);
        if ((cVar3 == '\0') || (lVar14 = FUN_004c8ea0(lVar11,0), *(int *)(lVar14 + 0x48) != 0x49)) {
          iVar9 = *(int *)(lVar11 + 0x48);
LAB_004a9468:
          if ((iVar9 != 0x2b) || (lVar14 = FUN_004c8ea0(lVar11,0), *(int *)(lVar14 + 0x48) != 0x49))
          {
            cVar3 = FUN_004cd7e0(*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
            if ((cVar3 != '\0') || (iVar9 = *(int *)(lVar11 + 0x48), iVar9 == 0x4a)) {
              lVar11 = FUN_004cc620(param_1,*(undefined8 *)(param_2 + 0x50),0x4a,
                                    *(undefined4 *)(param_2 + 0x44));
              goto joined_r0x004a9624;
            }
            if (cVar2 == '\0') {
              cVar3 = FUN_004cb620(lVar11);
              if ((cVar3 != '\0') &&
                 (lVar14 = FUN_004c8ea0(lVar11,0), *(int *)(lVar14 + 0x48) == 0x4f)) {
                lVar14 = FUN_004c8ea0(lVar11,0);
                cVar3 = FUN_0050b5e0(*(undefined4 *)(lVar14 + 0x44),uVar4);
                if ((cVar3 != '\0') ||
                   (cVar3 = FUN_0050b5e0(*(undefined4 *)(lVar11 + 0x44),uVar4), cVar3 != '\0'))
                goto LAB_004a9708;
LAB_004a9898:
                lVar14 = FUN_004c8ea0(lVar11,0);
                uVar10 = FUN_0050b380(*(undefined4 *)(lVar14 + 0x44),uVar4);
                lVar11 = FUN_004a14c0(param_1,param_2,lVar14,uVar10,lVar11);
                if (lVar11 == 0) {
                  return 0;
                }
                if (lVar11 == param_2) {
                  return lVar11;
                }
                goto LAB_004a98dc;
              }
LAB_004a9708:
              iVar9 = *(int *)(lVar11 + 0x48);
              if (iVar9 == 0x2b) {
                lVar14 = FUN_004c8ea0(lVar11,0);
                if (*(int *)(lVar14 + 0x48) == 0x4f) {
                  lVar14 = FUN_004c8ea0(lVar11,0);
                  uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
                  if (uVar8 == uVar5) {
                    lVar14 = FUN_004c8ea0(lVar11,0);
                    cVar3 = FUN_0050b5e0(*(undefined4 *)(lVar14 + 0x44),uVar4);
                    if (cVar3 == '\0') {
                      cVar3 = FUN_0050b5e0(*(undefined4 *)(lVar11 + 0x44),uVar4);
                      if (cVar3 == '\0') goto LAB_004a9898;
                      iVar9 = *(int *)(lVar11 + 0x48);
                      goto joined_r0x004a9734;
                    }
                  }
                }
                iVar9 = *(int *)(lVar11 + 0x48);
              }
            }
joined_r0x004a9734:
            if (iVar9 == 0x4f) {
              lVar11 = FUN_004a14c0(param_1,param_2,lVar11,*(undefined4 *)(param_2 + 0x44),0);
            }
            else {
              if (iVar9 != 0x30) {
                return param_2;
              }
              uVar13 = FUN_004c8ea0(param_2,0);
              lVar14 = FUN_004c8ea0(uVar13,0);
              uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
              uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
              uVar4 = 8 << (ulong)(uVar4 & 0x1f);
              iVar9 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
              uVar5 = FUN_0050b460(*(undefined4 *)(lVar14 + 0x44));
              uVar5 = 8 << (ulong)(uVar5 & 0x1f);
              lVar11 = param_2;
              if (uVar4 * uVar8 != uVar5 * iVar9) goto LAB_004a9550;
              uVar1 = 0;
              if (uVar4 != 0) {
                uVar1 = uVar5 / uVar4;
              }
              if (uVar8 != 0) {
                if (*(char *)(param_2 + 0x98) == '\0') {
                  uVar4 = 0;
                  pcVar15 = (char *)(param_2 + 0x99);
                  do {
                    uVar4 = uVar4 + 1;
                    if (uVar4 == uVar8) goto LAB_004a9824;
                    cVar3 = *pcVar15;
                    uVar5 = 0;
                    if (uVar1 != 0) {
                      uVar5 = uVar4 / uVar1;
                    }
                    pcVar15 = pcVar15 + 1;
                  } while ((int)cVar3 == uVar5);
                }
                goto LAB_004a978c;
              }
LAB_004a9824:
              lVar11 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2b,
                                    *(undefined4 *)(param_2 + 0x44),lVar14);
            }
            goto joined_r0x004a9624;
          }
          lVar14 = FUN_004c8ea0(lVar11,0);
          uVar10 = FUN_0050b380(*(undefined4 *)(lVar14 + 0x44),uVar4);
        }
        else {
          iVar9 = FUN_004c8ee0(param_2);
          if ((iVar9 == 1) &&
             (iVar9 = *(int *)(lVar11 + 0x48),
             *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x10) + 0x48) == iVar9))
          goto LAB_004a9468;
          lVar14 = FUN_004c8ea0(lVar11,0);
          uVar10 = FUN_0050b380(*(undefined4 *)(lVar14 + 0x44),uVar4);
          cVar3 = FUN_0050b620();
          if (cVar3 != '\0') {
            return param_2;
          }
          uVar5 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
          if (uVar5 <= uVar4) {
            return param_2;
          }
        }
        lVar11 = FUN_004a1020(param_1,param_2,lVar14,uVar10,lVar11);
      }
joined_r0x004a9624:
      if (lVar11 == 0) {
        return 0;
      }
    }
LAB_004a9550:
    if (lVar11 == param_2) {
      return lVar11;
    }
    if (cVar2 == '\0') {
LAB_004a98dc:
      lVar11 = FUN_004b2b80(param_1,lVar11);
      return lVar11;
    }
    param_2 = lVar11;
    if (*(int *)(lVar11 + 0x48) != 0x49) {
      return lVar11;
    }
  } while( true );
}

