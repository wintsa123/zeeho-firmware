// 功能：功能未能确认；可见对 memcpy、isalnum 的调用。
// rea decompile_all
// name: FUN_00f2d478
// address: 0xf2d478
// body: available
// range: 0xf2d478-0xf2dc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f2dc5c) */

undefined1
FUN_00f2d478(long param_1,long param_2,void *param_3,ulong param_4,undefined8 *param_5,ulong param_6
            ,long param_7,ulong param_8,char param_9,undefined8 param_10)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  void *__dest;
  undefined1 *puVar11;
  long *plVar12;
  long *plVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  int *piVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  size_t sVar21;
  uint uVar22;
  undefined8 *puVar23;
  long lVar24;
  char cVar25;
  uint uVar26;
  ulong local_80;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar5 = (uint)param_6;
  if (uVar5 == 0) {
    bVar6 = false;
    cVar3 = '\0';
    if (*(char *)(param_1 + 0x2c4) != '\0') goto LAB_00f2d548;
  }
  else {
    bVar6 = true;
    cVar3 = *(char *)((long)param_5 + param_6 * 0x30 + -7);
  }
  if (param_8 != (param_6 & 0xffffffff)) {
    local_18[0] = "Wrong number of arguments";
    local_7 = 1;
    local_8 = 3;
    uVar7 = FUN_00f5035c(param_1,param_10,local_18,0,0);
    return uVar7;
  }
LAB_00f2d548:
  if (param_4 == 0) {
    return 0;
  }
LAB_00f2d57c:
  if ((uVar5 == 0) && (*(char *)(param_1 + 0x2c4) != '\0')) {
    uVar9 = 1;
    uVar19 = 0;
    do {
      if (*(char *)((long)param_3 + uVar19) == '$') {
        if (param_4 == uVar9) goto LAB_00f2d668;
        bVar2 = *(byte *)((long)param_3 + uVar9);
        if (((bVar2 == 0x6e) || (bVar2 == 0x24)) || (bVar2 - 0x30 < 10)) goto LAB_00f2d5e0;
      }
      else if (param_4 == uVar9) goto LAB_00f2d66c;
      uVar19 = uVar19 + 1;
      uVar9 = uVar9 + 1;
    } while( true );
  }
  uVar19 = 0;
  while (*(char *)((long)param_3 + uVar19) != '\\') {
    uVar19 = uVar19 + 1;
    if (param_4 == uVar19) goto code_r0x00f2d918;
  }
  if (param_4 != uVar19 + 1) goto LAB_00f2d5e0;
LAB_00f2d668:
  uVar9 = param_4;
  goto LAB_00f2d66c;
code_r0x00f2d918:
  uVar9 = param_4;
LAB_00f2d66c:
  uVar19 = uVar9;
  if (param_4 < uVar9) {
    uVar19 = param_4;
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < uVar19) {
    FUN_0101f278(param_2,param_3,uVar19);
  }
  else if (uVar19 != 0) {
    memcpy(*(void **)(param_2 + 0x18),param_3,uVar19);
    *(ulong *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + uVar19;
  }
  if (uVar9 == param_4) {
    return 0;
  }
  goto joined_r0x00f2d5e8;
LAB_00f2d5e0:
  uVar9 = uVar19;
  if (uVar19 != 0) goto LAB_00f2d66c;
joined_r0x00f2d5e8:
  if ((uVar5 == 0) && (*(char *)(param_1 + 0x2c4) != '\0')) {
    bVar2 = *(byte *)((long)param_3 + uVar9 + 1);
    if (bVar2 == 0x24) {
      puVar11 = *(undefined1 **)(param_2 + 0x18);
      if (puVar11 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar11 + 1;
        *puVar11 = 0x24;
      }
      else {
        FUN_0101f140(param_2);
      }
    }
    else if (bVar2 == 0x6e) {
      FUN_0101f034(param_2,param_8);
    }
    else {
      uVar26 = bVar2 - 0x30;
      if (uVar26 < param_8) {
        lVar16 = (ulong)uVar26 * 0x18;
        lVar24 = *(long *)(param_7 + lVar16 + 8);
        for (lVar16 = *(long *)(param_7 + lVar16); lVar16 != lVar24; lVar16 = lVar16 + 0x28) {
          sVar21 = *(size_t *)(lVar16 + 0x10);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar21) {
            FUN_0101f278(param_2,*(void **)(lVar16 + 8),sVar21);
          }
          else if (sVar21 != 0) {
            memcpy(*(void **)(param_2 + 0x18),*(void **)(lVar16 + 8),sVar21);
            *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar21;
          }
        }
      }
    }
    local_80 = uVar9 + 2;
    goto LAB_00f2d624;
  }
  uVar26 = (int)uVar9 + 1;
  uVar19 = (ulong)uVar26;
  uVar22 = (uint)*(byte *)((long)param_3 + uVar19);
  if (((param_9 == '\0') || (*(byte *)((long)param_3 + uVar19) != 0x40)) ||
     (local_80 = (ulong)((int)uVar9 + 2), param_4 == local_80)) {
    while( true ) {
      uVar26 = uVar26 + 1;
      iVar8 = isalnum(uVar22);
      local_80 = uVar19;
      if (((iVar8 == 0) && (uVar22 != 0x5f && uVar22 != 0x24)) && (uVar22 != 0x2e))
      goto LAB_00f2d6f0;
      uVar20 = (ulong)uVar26;
      if (param_4 == uVar20) break;
      uVar22 = (uint)*(byte *)((long)param_3 + uVar20);
      uVar19 = uVar20;
    }
    pcVar18 = (char *)((long)param_3 + uVar9 + 1);
    sVar21 = ~uVar9 + uVar19;
    if (sVar21 != 1) goto LAB_00f2d70c;
LAB_00f2d884:
    if (*(char *)((long)param_3 + uVar9 + 1) == '@') {
      local_80 = uVar9 + 2;
      FUN_0101f034(param_2,*(undefined4 *)(param_1 + 0x1a4));
      goto LAB_00f2d624;
    }
    if (bVar6) {
LAB_00f2d718:
      uVar26 = 0;
      puVar23 = param_5;
      do {
        if ((sVar21 == puVar23[1]) && (iVar8 = memcmp((void *)*puVar23,pcVar18,sVar21), iVar8 == 0))
        break;
        uVar26 = uVar26 + 1;
        puVar23 = puVar23 + 6;
      } while (uVar26 < uVar5);
    }
    else {
LAB_00f2db7c:
      uVar26 = 0;
    }
  }
  else {
LAB_00f2d6f0:
    sVar21 = ~uVar9 + local_80;
    pcVar18 = (char *)((long)param_3 + uVar9 + 1);
    if (sVar21 == 1) goto LAB_00f2d884;
LAB_00f2d70c:
    if (!bVar6) goto LAB_00f2db7c;
    if (sVar21 != 0) goto LAB_00f2d718;
    uVar26 = 0;
    plVar12 = param_5 + 1;
    do {
      lVar16 = *plVar12;
      plVar12 = plVar12 + 6;
      if (lVar16 == 0) break;
      uVar26 = uVar26 + 1;
    } while (uVar26 < uVar5);
  }
  if (uVar26 == uVar5) {
    if ((*pcVar18 == '(') && (*(char *)((long)param_3 + uVar9 + 2) == ')')) {
      local_80 = uVar9 + 3;
    }
    else {
      puVar11 = *(undefined1 **)(param_2 + 0x18);
      if (puVar11 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar11 + 1;
        *puVar11 = 0x5c;
        lVar16 = param_2;
      }
      else {
        lVar16 = FUN_0101f140(param_2,0x5c);
      }
      if ((ulong)(*(long *)(lVar16 + 0x10) - (long)*(void **)(lVar16 + 0x18)) < sVar21) {
        FUN_0101f278(lVar16,pcVar18,sVar21);
      }
      else if (sVar21 != 0) {
        memcpy(*(void **)(lVar16 + 0x18),pcVar18,sVar21);
        *(size_t *)(lVar16 + 0x18) = *(long *)(lVar16 + 0x18) + sVar21;
      }
    }
  }
  else {
    piVar17 = *(int **)(param_7 + (ulong)uVar26 * 0x18);
    piVar10 = *(int **)(param_7 + (ulong)uVar26 * 0x18 + 8);
    if (piVar17 != piVar10) {
      do {
        if (*(char *)(param_1 + 0x2c7) == '\0') {
          pcVar18 = *(char **)(piVar17 + 2);
          iVar8 = *piVar17;
LAB_00f2d7e4:
          if ((iVar8 == 3) && (cVar3 == '\0' || uVar5 - 1 != uVar26)) {
            uVar19 = *(ulong *)(piVar17 + 4);
            if (uVar19 == 0) {
              lVar16 = 0;
LAB_00f2da6c:
              uVar9 = uVar19 - 1;
            }
            else {
              lVar16 = 1;
              uVar9 = 1;
              if (1 < uVar19 - 1) goto LAB_00f2da6c;
            }
            __dest = *(void **)(param_2 + 0x18);
            if (uVar19 < uVar9) {
              uVar9 = uVar19;
            }
            sVar21 = uVar9 - lVar16;
            pcVar18 = pcVar18 + lVar16;
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)__dest) < sVar21) goto LAB_00f2d8cc;
          }
          else {
LAB_00f2d8b4:
            __dest = *(void **)(param_2 + 0x18);
            sVar21 = *(size_t *)(piVar17 + 4);
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)__dest) < sVar21) {
LAB_00f2d8cc:
              FUN_0101f278(param_2,pcVar18,sVar21);
              goto LAB_00f2d838;
            }
          }
          if (sVar21 != 0) {
            memcpy(__dest,pcVar18,sVar21);
            *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar21;
          }
        }
        else {
          pcVar18 = *(char **)(piVar17 + 2);
          if (*pcVar18 == '%') {
            iVar8 = *piVar17;
            if (iVar8 != 4) goto LAB_00f2d7e4;
            if ((uint)piVar17[8] < 0x41) {
              uVar15 = *(undefined8 *)(piVar17 + 6);
            }
            else {
              uVar15 = **(undefined8 **)(piVar17 + 6);
            }
            FUN_0101f054(param_2,uVar15);
          }
          else {
            iVar8 = *piVar17;
            if (*pcVar18 != '<') goto LAB_00f2d7e4;
            if (iVar8 != 3) goto LAB_00f2d8b4;
            uVar19 = *(ulong *)(piVar17 + 4);
            if (uVar19 == 0) {
              uVar9 = 0;
LAB_00f2db30:
              uVar20 = uVar19 - 1;
            }
            else {
              uVar9 = 1;
              uVar20 = 1;
              if (1 < uVar19 - 1) goto LAB_00f2db30;
            }
            plVar12 = &std::string::_Rep::_S_empty_rep_storage;
            if (uVar19 < uVar20) {
              uVar20 = uVar19;
            }
            local_18[0] = &DAT_0140e830;
            if (uVar20 != uVar9) {
              uVar19 = 0;
              plVar13 = plVar12;
              do {
                while( true ) {
                  cVar25 = pcVar18[uVar19 + uVar9];
                  if (cVar25 == '!') {
                    uVar19 = uVar19 + 1;
                    cVar25 = pcVar18[uVar19 + uVar9];
                  }
                  lVar16 = *plVar13;
                  uVar1 = lVar16 + 1;
                  if (((ulong)plVar13[1] < uVar1) || (0 < *(int *)(local_18[0] + -8))) {
                    std::string::reserve((string *)local_18,uVar1);
                    lVar16 = *(long *)(local_18[0] + -0x18);
                  }
                  local_18[0][lVar16] = cVar25;
                  uVar19 = uVar19 + 1;
                  if (local_18[0] != &DAT_0140e830) break;
                  plVar12 = &std::string::_Rep::_S_empty_rep_storage;
                  plVar13 = &std::string::_Rep::_S_empty_rep_storage;
                  if (uVar20 - uVar9 <= uVar19) goto LAB_00f2da0c;
                }
                local_18[0][-8] = '\0';
                local_18[0][-7] = '\0';
                local_18[0][-6] = '\0';
                local_18[0][-5] = '\0';
                *(ulong *)(local_18[0] + -0x18) = uVar1;
                local_18[0][uVar1] = '\0';
                plVar12 = (long *)(local_18[0] + -0x18);
                plVar13 = plVar12;
              } while (uVar19 < uVar20 - uVar9);
            }
LAB_00f2da0c:
            FUN_0101f278(param_2,local_18[0],*plVar12);
            if ((allocator *)(local_18[0] + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar14 = (int *)(local_18[0] + -8);
              do {
                iVar8 = *piVar14;
                cVar25 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                if (bVar4) {
                  *piVar14 = iVar8 + -1;
                  cVar25 = ExclusiveMonitorsStatus();
                }
              } while (cVar25 != '\0');
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
              }
            }
          }
        }
LAB_00f2d838:
        piVar17 = piVar17 + 10;
      } while (piVar10 != piVar17);
    }
  }
LAB_00f2d624:
  if (param_4 < local_80) {
    local_80 = param_4;
  }
  param_4 = param_4 - local_80;
  param_3 = (void *)((long)param_3 + local_80);
  if (param_4 == 0) {
    return 0;
  }
  goto LAB_00f2d57c;
}

