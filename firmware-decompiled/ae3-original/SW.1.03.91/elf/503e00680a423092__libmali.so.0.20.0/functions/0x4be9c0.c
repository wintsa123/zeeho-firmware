// 功能：功能未能确认；根据 *(uint *)(lVar22 + 0x24) 分派处理分支。
// rea decompile_all
// name: FUN_004be9c0
// address: 0x4be9c0
// body: available
// range: 0x4be9c0-0x4bf0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_004be9c0(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint *puVar18;
  undefined8 uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  long *local_a0;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  plVar23 = param_1 + 2;
  plVar1 = param_1 + 10;
  plVar2 = param_1 + 0x32;
  lVar22 = param_1[1];
  plVar3 = param_1 + 0x3a;
  lVar20 = *(long *)(*param_1 + 0x88);
  plVar4 = param_1 + 0x22;
  plVar5 = param_1 + 0x2a;
  plVar6 = param_1 + 0x42;
  plVar7 = param_1 + 0x52;
  FUN_00513e00(plVar23,lVar22);
  plVar8 = param_1 + 0x1a;
  plVar9 = param_1 + 0x5a;
  plVar10 = param_1 + 0x12;
  FUN_00513e00(plVar1,lVar22);
  plVar11 = param_1 + 0x4a;
  FUN_00513e00(plVar2,lVar22);
  FUN_00513e00(plVar3,lVar22);
  FUN_00513e00(plVar4,lVar22);
  FUN_00513e00(plVar5,lVar22);
  FUN_00513e00(plVar6,lVar22);
  FUN_00513e00(plVar9,lVar22);
  FUN_00513e00(plVar8,lVar22);
  FUN_00513e00(plVar10,lVar22);
  FUN_00513e00(plVar11,lVar22);
  FUN_00513e00(plVar7,lVar22);
  local_a0 = *(long **)(lVar20 + 0x290);
  if (local_a0 != (long *)0x0) {
    do {
      FUN_004c3220(local_a0[1],auStack_40);
      while (lVar22 = FUN_004c3260(auStack_40), lVar22 != 0) {
        FUN_004d0b00(lVar22,auStack_20);
switchD_004beba4_default:
        lVar22 = FUN_004d0ba0(auStack_20);
        if (lVar22 != 0) {
          if ((*(int *)(lVar22 + 0x48) - 0x40U < 2) || (*(int *)(lVar22 + 0x48) == 0x47)) {
            lVar22 = *(long *)(lVar22 + 0x98);
            if ((*(long *)(lVar22 + 0x28) == -1) || (1 < *(uint *)(lVar22 + 0x24))) {
              *(byte *)(lVar22 + 8) = *(byte *)(lVar22 + 8) | 1;
              switch(*(uint *)(lVar22 + 0x24)) {
              case 0:
                iVar14 = FUN_00513ea0(plVar23,lVar22);
                break;
              case 1:
                iVar14 = FUN_00513ea0(plVar1,lVar22);
                break;
              case 2:
                iVar14 = FUN_00513ea0(plVar2,lVar22);
                break;
              case 3:
                iVar14 = FUN_00513ea0(plVar4,lVar22);
                break;
              case 4:
                iVar14 = FUN_00513ea0(plVar5,lVar22);
                break;
              case 5:
                iVar14 = FUN_00513ea0(plVar6,lVar22);
                break;
              case 6:
                iVar14 = FUN_00513ea0(plVar9,lVar22);
                break;
              case 7:
                iVar14 = FUN_00513ea0(plVar8,lVar22);
                break;
              case 8:
                plVar24 = *(long **)(lVar22 + 0x40);
                lVar15 = *plVar24;
joined_r0x004bec28:
                if (lVar15 != 0) {
                  plVar24 = plVar24 + 1;
                  if (*(int *)(lVar15 + 0x48) == 0x43) goto switchD_004bec68_default;
                  if (((*(int *)(lVar15 + 0x48) == 0) &&
                      (lVar16 = FUN_004c8ea0(lVar15,0), *(int *)(lVar16 + 0x48) == 0x40)) &&
                     (lVar16 = FUN_004c8ea0(lVar15,1), *(int *)(lVar16 + 0x48) == 0x43)) {
                    lVar15 = FUN_004c8ea0(lVar15,0);
                    lVar15 = *(long *)(lVar15 + 0x98);
                  }
                  else {
                    lVar15 = *(long *)(lVar15 + 0x98);
                  }
                  *(byte *)(lVar15 + 8) = *(byte *)(lVar15 + 8) | 1;
                  switch(*(undefined4 *)(lVar15 + 0x24)) {
                  case 0:
                    iVar14 = FUN_00513ea0(plVar23,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 1:
                    iVar14 = FUN_00513ea0(plVar1,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 2:
                    iVar14 = FUN_00513ea0(plVar2,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 3:
                    iVar14 = FUN_00513ea0(plVar4,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 4:
                    iVar14 = FUN_00513ea0(plVar5,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 5:
                    iVar14 = FUN_00513ea0(plVar6,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 6:
                    iVar14 = FUN_00513ea0(plVar9,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 7:
                    iVar14 = FUN_00513ea0(plVar8,lVar15);
                    if (iVar14 == 0) {
                      return 0;
                    }
                    lVar15 = *plVar24;
                    goto joined_r0x004bec28;
                  case 8:
                    plVar21 = *(long **)(lVar15 + 0x40);
                    lVar16 = *plVar21;
                    while (lVar16 != 0) {
                      plVar21 = plVar21 + 1;
                      if (*(int *)(lVar16 + 0x48) != 0x43) {
                        if (((*(int *)(lVar16 + 0x48) == 0) &&
                            (lVar17 = FUN_004c8ea0(lVar16,0), *(int *)(lVar17 + 0x48) == 0x40)) &&
                           (lVar17 = FUN_004c8ea0(lVar16,1), *(int *)(lVar17 + 0x48) == 0x43)) {
                          lVar16 = FUN_004c8ea0(lVar16,0);
                          uVar19 = *(undefined8 *)(lVar16 + 0x98);
                        }
                        else {
                          uVar19 = *(undefined8 *)(lVar16 + 0x98);
                        }
                        iVar14 = FUN_004be560(param_1,uVar19);
                        if (iVar14 == 0) {
                          return 0;
                        }
                      }
                      lVar16 = *plVar21;
                    }
                    iVar14 = FUN_00513ea0(plVar10,lVar15);
joined_r0x004befb0:
                    if (iVar14 == 0) {
                      return 0;
                    }
                    break;
                  case 9:
                    lVar16 = *(long *)(lVar15 + 0x70);
                    if ((lVar16 == 0) ||
                       ((*(long *)(lVar16 + 0x18) == 0 &&
                        ((*(long *)(lVar16 + 8) == 0 ||
                         (*(long *)(*(long *)(lVar16 + 8) + 0x20) == 0)))))) {
                      iVar14 = FUN_00513ea0(plVar11,lVar15);
                      goto joined_r0x004befb0;
                    }
                    cVar12 = FUN_004c0100(*(undefined8 *)(lVar15 + 0x38),"spirv.is_inline_block");
                    uVar13 = 0x20;
                    if (cVar12 == '\0') {
                      uVar13 = 0x10000;
                    }
                    *(undefined4 *)(lVar15 + 0x20) = uVar13;
                    cVar12 = thunk_FUN_0053bc00(plVar7,lVar15);
                    if (cVar12 == '\0') {
                      iVar14 = FUN_00513ea0(plVar7,lVar15);
                      if (iVar14 == 0) {
                        return 0;
                      }
                      lVar15 = *plVar24;
                      goto joined_r0x004bec28;
                    }
                    break;
                  case 10:
                    goto switchD_004bec68_caseD_a;
                  }
switchD_004bec68_default:
                  lVar15 = *plVar24;
                  goto joined_r0x004bec28;
                }
                iVar14 = FUN_00513ea0(plVar10,lVar22);
                break;
              case 9:
                lVar15 = *(long *)(lVar22 + 0x70);
                if ((lVar15 == 0) ||
                   ((*(long *)(lVar15 + 0x18) == 0 &&
                    ((*(long *)(lVar15 + 8) == 0 || (*(long *)(*(long *)(lVar15 + 8) + 0x20) == 0)))
                    ))) {
                  iVar14 = FUN_00513ea0(plVar11,lVar22);
                }
                else {
                  cVar12 = FUN_004c0100(*(undefined8 *)(lVar22 + 0x38),"spirv.is_inline_block");
                  uVar13 = 0x20;
                  if (cVar12 == '\0') {
                    uVar13 = 0x10000;
                  }
                  *(undefined4 *)(lVar22 + 0x20) = uVar13;
                  cVar12 = thunk_FUN_0053bc00(plVar7,lVar22);
                  if (cVar12 != '\0') goto switchD_004beba4_default;
                  iVar14 = FUN_00513ea0(plVar7,lVar22);
                }
                break;
              case 10:
                iVar14 = FUN_00513ea0(plVar3,lVar22);
                break;
              default:
                goto switchD_004beba4_default;
              }
              if (iVar14 == 0) {
                return 0;
              }
            }
          }
          goto switchD_004beba4_default;
        }
      }
      local_a0 = (long *)*local_a0;
    } while (local_a0 != (long *)0x0);
  }
  plVar23 = *(long **)(lVar20 + 0x300);
  do {
    if (plVar23 == (long *)0x0) {
      return 1;
    }
    lVar22 = plVar23[1];
    lVar20 = *(long *)(lVar22 + 0x70);
    if (lVar20 == 0) {
LAB_004bf01c:
      if ((*(long *)(lVar22 + 0x50) == 0) || (*(long *)(lVar22 + 0x28) != -1)) {
        cVar12 = FUN_004c0100(*(undefined8 *)(lVar22 + 0x38),"keep_symbol");
        if (cVar12 == '\0') goto LAB_004bf00c;
        cVar12 = thunk_FUN_0053bc00(plVar11,lVar22);
      }
      else {
        *(byte *)(lVar22 + 8) = *(byte *)(lVar22 + 8) | 1;
        cVar12 = thunk_FUN_0053bc00(plVar11,lVar22);
      }
      if (cVar12 == '\0') {
        iVar14 = FUN_00513ea0(plVar11,lVar22);
joined_r0x004bf064:
        if (iVar14 == 0) {
          return 0;
        }
      }
    }
    else {
      if (*(long *)(lVar20 + 8) == 0) {
        puVar18 = *(uint **)(lVar20 + 0x18);
      }
      else {
        puVar18 = *(uint **)(*(long *)(lVar20 + 8) + 0x20);
      }
      if (puVar18 == (uint *)0x0) goto LAB_004bf01c;
      if ((*puVar18 & 1) == 0) {
        iVar14 = FUN_004c02e0(*(undefined8 *)(lVar22 + 0x38),"gles.is_used",1);
        goto joined_r0x004bf064;
      }
    }
LAB_004bf00c:
    plVar23 = (long *)*plVar23;
  } while( true );
switchD_004bec68_caseD_a:
  iVar14 = FUN_00513ea0(plVar3,lVar15);
  if (iVar14 == 0) {
    return 0;
  }
  lVar15 = *plVar24;
  goto joined_r0x004bec28;
}

