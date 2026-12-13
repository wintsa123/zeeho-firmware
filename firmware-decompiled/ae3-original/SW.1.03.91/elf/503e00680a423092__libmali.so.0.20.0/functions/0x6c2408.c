// 功能：功能未能确认；函数体调用了 FUN_006c1cc4、FUN_006cdb58。
// rea decompile_all
// name: FUN_006c2408
// address: 0x6c2408
// body: available
// range: 0x6c2408-0x6c286f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006c2408(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined4 local_4;
  
  uVar8 = *(uint *)(param_1 + 0x18);
  plVar10 = *(long **)(param_1 + 0x10);
  lVar5 = (ulong)uVar8 * 0x10;
  lVar11 = lVar5 >> 6;
  plVar1 = plVar10 + (ulong)uVar8 * 2;
  lVar5 = lVar5 >> 4;
  if (lVar11 == 0) {
    if (lVar5 == 2) {
LAB_006c27a8:
      cVar3 = FUN_006c1cc4(plVar10,param_2);
      if (cVar3 == '\0') {
        plVar10 = plVar10 + 2;
LAB_006c27c0:
        cVar3 = FUN_006c1cc4(plVar10,param_2);
        if (cVar3 == '\0') {
          plVar10 = plVar1;
        }
      }
      goto LAB_006c250c;
    }
    if (lVar5 == 3) {
LAB_006c2790:
      cVar3 = FUN_006c1cc4(plVar10,param_2);
      if (cVar3 != '\0') goto LAB_006c250c;
      plVar10 = plVar10 + 2;
      goto LAB_006c27a8;
    }
    if (lVar5 == 1) goto LAB_006c27c0;
    plVar10 = plVar1;
  }
  else {
    do {
      iVar4 = (int)param_2[1];
      iVar7 = (int)plVar10[1];
      if (iVar7 == iVar4) {
        if (iVar4 == 0) {
          lVar5 = *param_2;
          iVar7 = *(int *)(*plVar10 + 0x10);
          uVar6 = *(ulong *)(*plVar10 + 0x18);
          if (iVar7 == 0) {
            iVar2 = *(int *)(lVar5 + 0x10);
            uVar6 = uVar6 & 0xfffffffffffffff0;
            uVar9 = *(ulong *)(lVar5 + 0x18);
          }
          else {
            iVar2 = *(int *)(lVar5 + 0x10);
            uVar9 = *(ulong *)(lVar5 + 0x18);
          }
          if (iVar2 == 0) {
            uVar9 = uVar9 & 0xfffffffffffffff0;
          }
          if (iVar7 == iVar2) {
            if (iVar7 == 0) {
              if (uVar6 == uVar9) goto LAB_006c250c;
            }
            else {
              cVar3 = FUN_006cdb58(uVar6,uVar9);
              if (cVar3 != '\0') goto LAB_006c250c;
            }
            iVar7 = (int)plVar10[1];
            goto LAB_006c2484;
          }
        }
        else {
LAB_006c2484:
          if (iVar7 == 1) {
            cVar3 = FUN_006c23b0(*plVar10 + 0x10,*param_2 + 0x10);
            if (cVar3 != '\0') goto LAB_006c250c;
            iVar4 = (int)param_2[1];
          }
          else {
            iVar4 = (int)param_2[1];
          }
        }
        iVar7 = (int)plVar10[3];
        if (iVar7 != iVar4) goto LAB_006c2448;
LAB_006c24a0:
        if (iVar4 == 0) {
          lVar5 = *param_2;
          iVar7 = *(int *)(plVar10[2] + 0x10);
          uVar6 = *(ulong *)(plVar10[2] + 0x18);
          if (iVar7 == 0) {
            iVar2 = *(int *)(lVar5 + 0x10);
            uVar6 = uVar6 & 0xfffffffffffffff0;
            uVar9 = *(ulong *)(lVar5 + 0x18);
          }
          else {
            iVar2 = *(int *)(lVar5 + 0x10);
            uVar9 = *(ulong *)(lVar5 + 0x18);
          }
          if (iVar2 == 0) {
            uVar9 = uVar9 & 0xfffffffffffffff0;
          }
          iVar4 = 0;
          if (iVar7 == iVar2) {
            if (iVar7 == 0) {
              if (uVar6 != uVar9) {
LAB_006c2868:
                iVar7 = (int)plVar10[3];
                goto LAB_006c24a4;
              }
            }
            else {
              cVar3 = FUN_006cdb58(uVar6,uVar9);
              if (cVar3 == '\0') goto LAB_006c2868;
            }
LAB_006c25e4:
            plVar10 = plVar10 + 2;
            goto LAB_006c250c;
          }
        }
        else {
LAB_006c24a4:
          if (iVar7 == 1) {
            cVar3 = FUN_006c23b0(plVar10[2] + 0x10,*param_2 + 0x10);
            if (cVar3 != '\0') goto LAB_006c25e4;
            iVar4 = (int)param_2[1];
            goto LAB_006c2448;
          }
          iVar4 = (int)param_2[1];
        }
        iVar7 = (int)plVar10[5];
        if (iVar7 == iVar4) goto LAB_006c24c0;
LAB_006c2454:
        if (iVar4 == (int)plVar10[7]) {
LAB_006c24e0:
          if (iVar4 == 0) {
            lVar5 = *param_2;
            iVar7 = *(int *)(plVar10[6] + 0x10);
            uVar6 = *(ulong *)(plVar10[6] + 0x18);
            if (iVar7 == 0) {
              iVar4 = *(int *)(lVar5 + 0x10);
              uVar6 = uVar6 & 0xfffffffffffffff0;
              uVar9 = *(ulong *)(lVar5 + 0x18);
            }
            else {
              iVar4 = *(int *)(lVar5 + 0x10);
              uVar9 = *(ulong *)(lVar5 + 0x18);
            }
            if (iVar4 == 0) {
              uVar9 = uVar9 & 0xfffffffffffffff0;
            }
            if (iVar7 == iVar4) {
              if (iVar7 == 0) {
                if (uVar6 != uVar9) {
LAB_006c2664:
                  iVar4 = (int)plVar10[7];
                  goto LAB_006c24e4;
                }
              }
              else {
                cVar3 = FUN_006cdb58(uVar6,uVar9);
                if (cVar3 == '\0') goto LAB_006c2664;
              }
              goto LAB_006c2508;
            }
          }
          else {
LAB_006c24e4:
            if ((iVar4 == 1) &&
               (cVar3 = FUN_006c23b0(plVar10[6] + 0x10,*param_2 + 0x10), cVar3 != '\0')) {
LAB_006c2508:
              plVar10 = plVar10 + 6;
              goto LAB_006c250c;
            }
          }
        }
      }
      else {
        iVar7 = (int)plVar10[3];
        if (iVar7 == iVar4) goto LAB_006c24a0;
LAB_006c2448:
        iVar7 = (int)plVar10[5];
        if (iVar7 != iVar4) goto LAB_006c2454;
LAB_006c24c0:
        if (iVar4 == 0) {
          lVar5 = *param_2;
          iVar7 = *(int *)(plVar10[4] + 0x10);
          uVar6 = *(ulong *)(plVar10[4] + 0x18);
          if (iVar7 == 0) {
            iVar2 = *(int *)(lVar5 + 0x10);
            uVar6 = uVar6 & 0xfffffffffffffff0;
            uVar9 = *(ulong *)(lVar5 + 0x18);
          }
          else {
            iVar2 = *(int *)(lVar5 + 0x10);
            uVar9 = *(ulong *)(lVar5 + 0x18);
          }
          if (iVar2 == 0) {
            uVar9 = uVar9 & 0xfffffffffffffff0;
          }
          iVar4 = 0;
          if (iVar7 == iVar2) {
            if (iVar7 == 0) {
              if (uVar6 != uVar9) {
LAB_006c2860:
                iVar7 = (int)plVar10[5];
                goto LAB_006c24c4;
              }
            }
            else {
              cVar3 = FUN_006cdb58(uVar6,uVar9);
              if (cVar3 == '\0') goto LAB_006c2860;
            }
LAB_006c2624:
            plVar10 = plVar10 + 4;
            goto LAB_006c250c;
          }
        }
        else {
LAB_006c24c4:
          if (iVar7 == 1) {
            cVar3 = FUN_006c23b0(plVar10[4] + 0x10,*param_2 + 0x10);
            if (cVar3 != '\0') goto LAB_006c2624;
            iVar4 = (int)param_2[1];
            goto LAB_006c2454;
          }
          iVar4 = (int)param_2[1];
        }
        if (iVar4 == (int)plVar10[7]) goto LAB_006c24e0;
      }
      lVar11 = lVar11 + -1;
      plVar10 = plVar10 + 8;
    } while (lVar11 != 0);
    lVar11 = (long)plVar1 - (long)plVar10 >> 4;
    if (lVar11 == 2) goto LAB_006c27a8;
    if (lVar11 == 3) goto LAB_006c2790;
    if (lVar11 == 1) goto LAB_006c27c0;
    plVar10 = plVar1;
LAB_006c250c:
    uVar8 = *(uint *)(param_1 + 0x18);
    if (plVar10 != (long *)(*(long *)(param_1 + 0x10) + (ulong)uVar8 * 0x10)) goto LAB_006c2524;
  }
  lVar5 = *param_2;
  lVar11 = param_2[1];
  local_4 = CONCAT31(local_4._1_3_,(char)uVar8);
  if (*(uint *)(param_1 + 0x1c) <= uVar8) {
    FUN_00ffe354(param_1 + 0x10,param_1 + 0x20,0);
    plVar10 = (long *)(*(long *)(param_1 + 0x10) + (ulong)*(uint *)(param_1 + 0x18) * 0x10);
  }
  *plVar10 = lVar5;
  plVar10[1] = CONCAT44(local_4,(int)lVar11);
  lVar11 = (ulong)*(uint *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = (int)lVar11;
  plVar10 = (long *)(*(long *)(param_1 + 0x10) + ((lVar11 * 0x10 & 0xffffffff0U) - 0x10));
LAB_006c2524:
  return *(undefined1 *)((long)plVar10 + 0xc);
}

