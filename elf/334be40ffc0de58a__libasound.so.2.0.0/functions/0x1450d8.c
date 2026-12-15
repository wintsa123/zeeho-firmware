// 功能：功能未能确认；可见对 snd_ctl_read、calloc 的调用。
// rea decompile_all
// name: snd_hctl_handle_events
// address: 0x1450d8
// body: available
// range: 0x1450d8-0x1453b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x145114 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_hctl_handle_events(long *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *__assertion;
  ulong uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  char *__function;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int local_4c;
  int local_48;
  uint local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == (long *)0x0) {
    __assertion = "hctl";
    __function = "snd_hctl_handle_events";
    uVar9 = 0x311;
  }
  else {
    uVar12 = 0;
    if (*param_1 != 0) {
      do {
        uVar4 = snd_ctl_read(*param_1,&local_48);
        iVar2 = (int)uVar4;
        if ((iVar2 == 0) || (iVar2 == -0xb)) {
          return uVar12;
        }
        if (iVar2 < 0) {
          return uVar4;
        }
        if (*param_1 == 0) {
          __function = "snd_hctl_handle_event";
          uVar9 = 0x2df;
          goto LAB_00145164;
        }
        if (local_48 == 0) {
          if (local_44 == 0xffffffff) {
            iVar2 = FUN_00144530(param_1,&local_40,&local_4c);
            if ((iVar2 < 0) || (local_4c != 0)) {
              return 0xfffffffe;
            }
            FUN_001446d4(param_1,iVar2);
          }
          else {
            if ((local_44 >> 2 & 1) != 0) {
              puVar5 = calloc(1,0x70);
              if (puVar5 == (undefined8 *)0x0) {
                return 0xfffffff4;
              }
              *puVar5 = local_40;
              puVar5[1] = uStack_38;
              puVar5[2] = local_30;
              puVar5[3] = uStack_28;
              puVar5[4] = local_20;
              puVar5[5] = uStack_18;
              puVar5[6] = local_10;
              puVar5[7] = uStack_8;
              puVar5[0xd] = param_1;
              uVar3 = FUN_00144410();
              *(undefined4 *)(puVar5 + 10) = uVar3;
              if (*(int *)((long)param_1 + 0x1c) == (int)param_1[3]) {
                uVar9 = *(int *)((long)param_1 + 0x1c) + 0x20;
                *(uint *)(param_1 + 3) = uVar9;
                pvVar6 = realloc((void *)param_1[4],(ulong)uVar9 << 3);
                if (pvVar6 == (void *)0x0) {
                  *(int *)(param_1 + 3) = (int)param_1[3] + -0x20;
                  return 0xfffffff4;
                }
                param_1[4] = (long)pvVar6;
              }
              puVar1 = puVar5 + 8;
              if (*(int *)((long)param_1 + 0x1c) == 0) {
                plVar7 = (long *)param_1[2];
                *plVar7 = (long)puVar1;
                puVar5[9] = plVar7;
                puVar5[8] = param_1 + 1;
                param_1[2] = (long)puVar1;
                *(undefined8 **)param_1[4] = puVar5;
              }
              else {
                iVar2 = FUN_00144530(param_1,puVar5,&local_4c);
                if (local_4c == 0) {
                  __assertion = "dir != 0";
                  __function = "snd_hctl_elem_add";
                  uVar9 = 0x16e;
                  goto LAB_00145114;
                }
                lVar11 = param_1[4];
                lVar8 = *(long *)(lVar11 + (long)iVar2 * 8);
                if (local_4c < 1) {
                  plVar7 = *(long **)(lVar8 + 0x48);
                  *plVar7 = (long)puVar1;
                  puVar5[8] = lVar8 + 0x40;
                  puVar5[9] = plVar7;
                  *(undefined8 **)(lVar8 + 0x48) = puVar1;
                }
                else {
                  lVar10 = *(long *)(lVar8 + 0x40);
                  iVar2 = iVar2 + 1;
                  puVar5[8] = lVar10;
                  *(undefined8 **)(lVar10 + 8) = puVar1;
                  *(undefined8 **)(lVar8 + 0x40) = puVar1;
                  puVar5[9] = lVar8 + 0x40;
                }
                lVar8 = ((long)iVar2 + 1) * 8;
                lVar10 = lVar8 + -8;
                memmove((void *)(lVar11 + lVar8),(void *)(lVar11 + lVar10),
                        (ulong)(uint)(*(int *)((long)param_1 + 0x1c) - iVar2) << 3);
                *(undefined8 **)(param_1[4] + lVar10) = puVar5;
              }
              *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + 1;
              if (((code *)param_1[6] != (code *)0x0) &&
                 (uVar4 = (*(code *)param_1[6])(param_1,4,puVar5), (int)uVar4 < 0)) {
                return uVar4;
              }
            }
            if ((local_44 & 3) != 0) {
              lVar8 = snd_hctl_find_elem(param_1,&local_40);
              if (lVar8 == 0) {
                return 0xfffffffe;
              }
              if ((*(code **)(lVar8 + 0x58) != (code *)0x0) &&
                 (uVar4 = (**(code **)(lVar8 + 0x58))(lVar8,local_44 & 3), (int)uVar4 < 0)) {
                return uVar4;
              }
            }
          }
        }
        uVar12 = (ulong)((int)uVar12 + 1);
      } while( true );
    }
    __function = "snd_hctl_handle_events";
    uVar9 = 0x312;
LAB_00145164:
    __assertion = "hctl->ctl";
  }
LAB_00145114:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"hcontrol.c",uVar9,__function);
}

