// 功能：功能未能确认；可见对 __res_nmkquery、__assert_fail 的调用。
// rea decompile_all
// name: __libc_res_nquery
// address: 0x105f50
// body: available
// range: 0x105f50-0x10656b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x10650c to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10652c to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __libc_res_nquery(long param_1,undefined8 param_2,undefined4 param_3,int param_4,long param_5,
                     undefined4 param_6,long *param_7,long *param_8,undefined8 param_9,int *param_10
                     ,undefined8 param_11)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  short sVar11;
  long lVar12;
  size_t __size;
  void *pvVar13;
  long lStack_c0;
  int aiStack_b8 [2];
  undefined8 auStack_b0 [2];
  void *local_28;
  long local_18;
  int local_10;
  
  __size = 0x110;
  if (param_4 == 0x1a395100) {
    __size = 0x220;
  }
  lVar12 = -(__size + 0x1e & 0x7f0);
  uVar1 = *(uint *)(param_1 + 0x1f8);
  local_28 = (void *)((long)auStack_b0 + lVar12 + 0x10);
  bVar4 = false;
  uVar6 = param_6;
  if (param_7 != (long *)0x0) {
    uVar6 = 0x4b0;
  }
  local_18 = 0;
  local_10 = 0;
  pvVar13 = local_28;
LAB_00105fdc:
  do {
    *(byte *)(param_5 + 3) = *(byte *)(param_5 + 3) & 0xf0;
    iVar8 = (int)__size;
    if (param_4 == 0x1a395100) {
      *(void **)((long)aiStack_b8 + lVar12 + -8) = pvVar13;
      *(int *)((long)aiStack_b8 + lVar12) = iVar8;
      iVar9 = __res_nmkquery(param_1,0,param_2,param_3,1,0,0,0);
      iVar7 = iVar9;
      if (0 < iVar9) {
        if (((uVar1 >> 2 & 1) == 0) && ((*(ulong *)(param_1 + 8) & 0x900000) != 0)) {
          iVar9 = FUN_00105ec8(param_1,iVar9,pvVar13,__size,0x4b0);
          iVar7 = iVar9;
          if (iVar9 < 0) goto joined_r0x00106470;
        }
        iVar7 = (iVar9 + 3U & 0xfffffffc) - iVar9;
        if (__size - (long)iVar7 < (ulong)(long)iVar9) {
          iVar7 = -1;
        }
        else {
          iVar7 = iVar9 + iVar7;
          *(int *)((long)aiStack_b8 + lVar12) = iVar8 - iVar7;
          local_18 = (long)local_28 + (long)iVar7;
          *(long *)((long)aiStack_b8 + lVar12 + -8) = local_18;
          local_10 = __res_nmkquery(param_1,0,param_2,param_3,0x1c,0,0,0);
          iVar7 = local_10;
          if (0 < local_10) {
            if (((uVar1 & 4) == 0) && ((*(ulong *)(param_1 + 8) & 0x900000) != 0)) {
              iVar7 = FUN_00105ec8(param_1,local_10,local_18,iVar8,0x4b0);
              local_10 = iVar7;
              goto LAB_0010632c;
            }
            goto LAB_00106040;
          }
        }
      }
joined_r0x00106470:
      if (!bVar4) {
        __size = 0x20000;
LAB_0010624c:
        local_28 = malloc(__size);
        if (local_28 != (void *)0x0) {
          bVar4 = true;
          pvVar13 = local_28;
          goto LAB_00105fdc;
        }
      }
    }
    else {
      *(void **)((long)aiStack_b8 + lVar12 + -8) = pvVar13;
      *(int *)((long)aiStack_b8 + lVar12) = iVar8;
      iVar7 = __res_nmkquery(param_1,0,param_2,param_3,param_4,0,0,0);
      if (0 < iVar7) {
        iVar9 = iVar7;
        if (((uVar1 >> 2 & 1) == 0) && ((*(ulong *)(param_1 + 8) & 0x900000) != 0)) {
          iVar7 = FUN_00105ec8(param_1,iVar7,pvVar13,__size,uVar6);
          iVar9 = iVar7;
LAB_0010632c:
          if (iVar7 < 1) {
            if (!bVar4) {
              __size = 0x10000;
              if (param_4 == 0x1a395100) {
                __size = 0x20000;
              }
              goto LAB_0010624c;
            }
            goto LAB_0010614c;
          }
        }
LAB_00106040:
        if ((param_7 != (long *)0x0) && (*param_7 != param_5)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("answerp == NULL || (void *) *answerp == (void *) answer","res_query.c",0xec
                        ,"__libc_res_nquery");
        }
        *(long **)((long)aiStack_b8 + lVar12 + -8) = param_8;
        *(undefined8 *)((long)aiStack_b8 + lVar12) = param_9;
        *(int **)((long)auStack_b0 + lVar12) = param_10;
        *(undefined8 *)((long)auStack_b0 + lVar12 + 8) = param_11;
        iVar8 = FUN_00107a18(param_1,pvVar13,iVar9,local_18,local_10,param_5,param_6,param_7);
        if (bVar4) {
          free(local_28);
        }
        if (iVar8 < 0) {
          puVar5 = PTR_00120fd8;
          lVar12 = tpidr_el0;
          *(undefined4 *)(param_1 + 0x1f0) = 2;
          *(undefined4 *)(puVar5 + lVar12) = 2;
          return iVar8;
        }
        if (param_7 == (long *)0x0) {
          lVar12 = param_5;
          if ((param_8 != (long *)0x0) && (0xb < *param_10)) goto LAB_001061bc;
        }
        else {
          param_5 = *param_7;
          lVar12 = param_5;
          if ((param_8 != (long *)0x0) && (0xb < *param_10)) {
LAB_001061bc:
            param_5 = *param_8;
            if (iVar8 < 0xc) {
              lVar12 = param_5;
            }
          }
          if (lVar12 == 0 || param_5 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(hp != NULL) && (hp2 != NULL)","res_query.c",0x110,"__libc_res_nquery");
          }
        }
        bVar2 = *(byte *)(lVar12 + 3);
        bVar10 = bVar2 & 0xf;
        if ((bVar2 & 0xf) != 0) {
          bVar3 = *(byte *)(param_5 + 3);
          if ((bVar3 & 0xf) == 0) goto LAB_001062b4;
          if ((bVar2 & 0xf) == 2) goto LAB_001063f8;
          if ((bVar2 & 0xf) == 3) goto LAB_001062f0;
          if ((bVar2 & 0xf) != 0) goto LAB_00106294;
LAB_00106490:
          if (*(short *)(lVar12 + 6) != 0) {
            return iVar8;
          }
LAB_001060fc:
          if (*(short *)(param_5 + 6) == 0) {
            puVar5 = PTR_00120fd8;
            lVar12 = tpidr_el0;
            *(undefined4 *)(param_1 + 0x1f0) = 4;
            *(undefined4 *)(puVar5 + lVar12) = 4;
            return -1;
          }
          return iVar8;
        }
        if (*(short *)(lVar12 + 6) != 0) {
          return iVar8;
        }
        bVar3 = *(byte *)(param_5 + 3);
        if ((bVar3 & 0xf) == 0) {
LAB_001062b4:
          if (*(short *)(param_5 + 6) != 0) {
            return iVar8;
          }
          sVar11 = 0;
          if ((bVar2 & 0xf) == 0) {
            bVar2 = bVar3 & 0xf;
            if (bVar2 == 2) goto LAB_001063f8;
            if (bVar2 < 3) {
              if ((bVar3 & 0xf) == 0) goto LAB_00106490;
              if (bVar2 != 1) goto LAB_00106294;
            }
            else {
              if (bVar2 == 3) {
                if (*(short *)(lVar12 + 6) != 0) {
                  return iVar8;
                }
                goto LAB_001062f0;
              }
              if (bVar2 != 4) goto LAB_00106294;
            }
            sVar11 = *(short *)(lVar12 + 6);
            goto LAB_00106450;
          }
          bVar10 = bVar2 & 0xf;
          if (bVar10 == 2) {
LAB_001063f8:
            puVar5 = PTR_00120fd8;
            lVar12 = tpidr_el0;
            *(undefined4 *)(param_1 + 0x1f0) = 2;
            *(undefined4 *)(puVar5 + lVar12) = 2;
            return -1;
          }
          if (bVar10 < 3) {
            if ((bVar2 & 0xf) == 0) goto LAB_00106490;
            if (bVar10 != 1) goto LAB_00106294;
          }
          else {
            if (bVar10 == 3) {
LAB_001062f0:
              puVar5 = PTR_00120fd8;
              lVar12 = tpidr_el0;
              *(undefined4 *)(param_1 + 0x1f0) = 1;
              *(undefined4 *)(puVar5 + lVar12) = 1;
              return -1;
            }
            if (bVar10 != 4) goto LAB_00106294;
          }
        }
        else {
          bVar2 = bVar3 & 0xf;
          if (bVar2 == 2) goto LAB_001063f8;
          sVar11 = 0;
          bVar10 = bVar3 & 0xf;
          if (bVar2 < 3) {
            if ((bVar3 & 0xf) == 0) goto LAB_001060fc;
            if (bVar2 != 1) goto LAB_00106294;
          }
          else {
            if (bVar2 == 3) goto LAB_001062f0;
            if (bVar2 != 4) goto LAB_00106294;
          }
LAB_00106450:
          if (sVar11 != 0) {
            return iVar8;
          }
          if (bVar10 != 0) goto LAB_00106294;
          sVar11 = *(short *)(param_5 + 6);
        }
        if (sVar11 != 0) {
          return iVar8;
        }
LAB_00106294:
        puVar5 = PTR_00120fd8;
        lVar12 = tpidr_el0;
        *(undefined4 *)(param_1 + 0x1f0) = 3;
        *(undefined4 *)(puVar5 + lVar12) = 3;
        return -1;
      }
      if (!bVar4) {
        __size = 0x10000;
        goto LAB_0010624c;
      }
    }
LAB_0010614c:
    if (((*(ulong *)(param_1 + 8) & 0x900000) == 0) ||
       (((*(uint *)(param_1 + 0x1f8) ^ uVar1) >> 2 & 1) == 0)) {
      puVar5 = PTR_00120fd8;
      lVar12 = tpidr_el0;
      *(undefined4 *)(param_1 + 0x1f0) = 3;
      *(undefined4 *)(puVar5 + lVar12) = 3;
      if (bVar4) {
        free(local_28);
      }
      return iVar7;
    }
    *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 4;
  } while( true );
}

