// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、memcpy 的调用。
// rea decompile_all
// name: FUN_00107b50
// address: 0x107b50
// body: available
// range: 0x107b50-0x10833f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107b50(undefined8 *param_1,long param_2,ulong *param_3,ulong param_4,ulong *param_5,
                ulong param_6,long *param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined1 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  byte local_11;
  ulong local_10;
  byte local_8;
  undefined1 uStack_7;
  undefined6 uStack_6;
  
  if (((uint)param_1[0xd2] >> 5 & 1) == 0) {
    uVar10 = *param_1;
    puVar9 = (undefined *)param_1[1];
  }
  else {
    uVar10 = 0;
    puVar9 = _Uaarch64_local_addr_space;
  }
  lVar3 = _Uaarch64_get_accessors(puVar9);
  iVar2 = 0;
LAB_00107bcc:
  do {
    while( true ) {
      if ((param_4 < *param_3) || (param_6 <= *param_5)) {
        if (0 < iVar2) {
          iVar2 = 0;
        }
        return iVar2;
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_00107874(puVar9,*(undefined8 *)(lVar3 + 0x18),param_5,&local_11,uVar10);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((local_11 & 0xc0) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (ulong)local_11 & 0x3f;
        local_11 = local_11 & 0xc0;
      }
      if (local_11 != 0xf) break;
      uVar6 = *param_5;
      *(undefined1 *)(param_2 + 0x401) = 4;
      *(ulong *)(param_2 + 0x710) = uVar6;
LAB_00108244:
      iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10);
      if (-1 < iVar2) {
        *param_5 = *param_5 + CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
      }
    }
    if (local_11 < 0x10) {
      if (local_11 == 7) {
        iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
        if (-1 < iVar2) {
          *(undefined1 *)(param_2 + local_10 + 0x3a0) = 0;
LAB_00108018:
          *(undefined8 *)(param_2 + local_10 * 8 + 0x408) = 0;
        }
        goto LAB_00107bcc;
      }
      if (local_11 < 8) {
        if (local_11 == 3) {
          iVar2 = FUN_001078c4(puVar9,lVar3,param_5,&local_8,uVar10);
          if (iVar2 < 0) goto LAB_00107bcc;
          uVar6 = (ulong)CONCAT11(uStack_7,local_8);
        }
        else {
          if (3 < local_11) {
            if (local_11 == 5) {
              iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
              if (-1 < iVar2) goto LAB_00107f40;
            }
            else if (local_11 < 6) {
              iVar2 = FUN_001078c4(puVar9,lVar3,param_5,&local_10,uVar10);
              if ((-1 < iVar2) &&
                 (iVar2 = FUN_001078c4(puVar9,lVar3,param_5,&local_8,uVar10), -1 < iVar2)) {
                uVar1 = CONCAT22(CONCAT11(uStack_7,local_8),(undefined2)local_10);
                if (*(int *)(puVar9 + 0x40) != 0) {
                  uVar1 = CONCAT22((undefined2)local_10,CONCAT11(uStack_7,local_8));
                }
                iVar2 = 0;
                *param_3 = *param_3 + (ulong)uVar1 * *(long *)(param_8 + 0x20);
              }
            }
            else {
              iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_10,uVar10);
              if (-1 < iVar2) {
                if (local_10 < 0x61) {
                  lVar4 = param_2 + local_10 * 8;
                  *(undefined1 *)(param_2 + local_10 + 0x3a0) =
                       *(undefined1 *)(param_2 + local_10 + 0x18);
                  lVar7 = *(long *)(lVar4 + 0x80);
                  goto LAB_00107d14;
                }
                goto LAB_00107e6c;
              }
            }
            goto LAB_00107bcc;
          }
          if (local_11 == 1) {
            iVar2 = FUN_00109218(puVar9,lVar3,param_5,*(undefined1 *)(param_8 + 0x44),param_1 + 0xcd
                                 ,param_3,uVar10);
            goto LAB_00107bcc;
          }
          if ((local_11 != 2) ||
             (iVar2 = FUN_00107874(puVar9,*(undefined8 *)(lVar3 + 0x18),param_5,&local_8,uVar10),
             iVar2 < 0)) goto LAB_00107bcc;
          uVar6 = (ulong)local_8;
        }
        *param_3 = *param_3 + uVar6 * *(long *)(param_8 + 0x20);
        goto LAB_00107bcc;
      }
      if (local_11 == 0xb) {
        plVar5 = (long *)*param_7;
        if (plVar5 == (long *)0x0) goto LAB_00107e6c;
        memcpy((void *)(param_2 + 0x398),plVar5 + 1,0x388);
        *param_7 = *plVar5;
        FUN_00102b30(&DAT_0013f208,plVar5);
      }
      else {
        if (local_11 < 0xc) {
          if (local_11 == 9) {
            iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
            if ((-1 < iVar2) &&
               (iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10), -1 < iVar2)) {
              lVar4 = param_2 + local_10 * 8;
              *(undefined1 *)(param_2 + local_10 + 0x3a0) = 3;
              lVar7 = CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
LAB_00107d14:
              *(long *)(lVar4 + 0x408) = lVar7;
            }
          }
          else if (local_11 < 10) {
            iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
            if (-1 < iVar2) {
              *(undefined1 *)(param_2 + local_10 + 0x3a0) = 1;
              goto LAB_00108018;
            }
          }
          else {
            lVar7 = *param_7;
            plVar5 = (long *)FUN_00102a8c(&DAT_0013f208);
            *param_7 = (long)plVar5;
            if (plVar5 == (long *)0x0) {
              iVar2 = -2;
              *param_7 = lVar7;
            }
            else {
              *plVar5 = lVar7;
              memcpy((void *)(*param_7 + 8),(void *)(param_2 + 0x398),0x388);
            }
          }
          goto LAB_00107bcc;
        }
        if (local_11 != 0xd) {
          if (local_11 < 0xe) {
            iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
            if ((iVar2 < 0) ||
               (iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10), iVar2 < 0))
            goto LAB_00107bcc;
            *(ulong *)(param_2 + 0x710) = local_10;
            *(undefined2 *)(param_2 + 0x401) = 3;
          }
          else {
            iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10);
            if (iVar2 < 0) goto LAB_00107bcc;
            *(undefined1 *)(param_2 + 0x402) = 0;
          }
          lVar7 = CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
LAB_001081d4:
          *(long *)(param_2 + 0x718) = lVar7;
          goto LAB_00107bcc;
        }
        iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
        if (-1 < iVar2) {
          *(undefined1 *)(param_2 + 0x401) = 3;
          *(ulong *)(param_2 + 0x710) = local_10;
        }
      }
      goto LAB_00107bcc;
    }
    if (0x1d < local_11) {
      if (local_11 == 0x3c) goto LAB_00107e6c;
      if (local_11 < 0x3d) {
        if (local_11 == 0x2e) {
          iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10);
          if (-1 < iVar2) {
            *(ulong *)(param_2 + 8) = CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
          }
        }
        else if (local_11 == 0x2f) {
          iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
          if ((-1 < iVar2) &&
             (iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10), -1 < iVar2)) {
            lVar7 = -(CONCAT62(uStack_6,CONCAT11(uStack_7,local_8)) * *(long *)(param_8 + 0x28));
            goto LAB_00107f6c;
          }
        }
        else if (local_11 == 0x2d) goto LAB_00107e6c;
      }
      else if (local_11 == 0x80) {
        local_10 = uVar6;
LAB_00107f40:
        iVar2 = FUN_00107954(puVar9,lVar3,param_5,&local_8,uVar10);
LAB_00107f58:
        if (-1 < iVar2) {
          lVar7 = *(long *)(param_8 + 0x28) * CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
LAB_00107f6c:
          lVar4 = param_2 + local_10 * 8;
          *(undefined1 *)(param_2 + local_10 + 0x3a0) = 2;
          goto LAB_00107d14;
        }
      }
      else if (local_11 == 0xc0) {
        lVar7 = param_2 + uVar6 * 8;
        *(undefined1 *)(param_2 + uVar6 + 0x3a0) = *(undefined1 *)(param_2 + uVar6 + 0x18);
        *(undefined8 *)(lVar7 + 0x408) = *(undefined8 *)(lVar7 + 0x80);
      }
      else if (local_11 == 0x40) {
        *param_3 = *param_3 + uVar6 * *(long *)(param_8 + 0x20);
      }
      goto LAB_00107bcc;
    }
    if (0x1b < local_11) {
LAB_00107e6c:
      iVar2 = -8;
      goto LAB_00107bcc;
    }
    if (local_11 != 0x12) {
      if (local_11 < 0x13) {
        if (local_11 != 0x10) {
          if ((local_11 == 0x11) &&
             (iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10), -1 < iVar2)) {
            iVar2 = FUN_00107aac(puVar9,lVar3,param_5,&local_8,uVar10);
            goto LAB_00107f58;
          }
          goto LAB_00107bcc;
        }
        iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
        if (iVar2 < 0) goto LAB_00107bcc;
        uVar8 = 4;
        uVar6 = *param_5;
      }
      else {
        if (local_11 == 0x13) {
          iVar2 = FUN_00107aac(puVar9,lVar3,param_5,&local_8,uVar10);
          if (-1 < iVar2) goto LAB_001081c4;
          goto LAB_00107bcc;
        }
        if ((local_11 != 0x16) ||
           (iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10), iVar2 < 0))
        goto LAB_00107bcc;
        uVar8 = 5;
        uVar6 = *param_5;
      }
      *(undefined1 *)(param_2 + local_10 + 0x3a0) = uVar8;
      *(ulong *)(param_2 + local_10 * 8 + 0x408) = uVar6;
      goto LAB_00108244;
    }
    iVar2 = FUN_001079e0(puVar9,lVar3,param_5,&local_10,uVar10);
    if ((-1 < iVar2) && (iVar2 = FUN_00107aac(puVar9,lVar3,param_5,&local_8,uVar10), -1 < iVar2)) {
      *(undefined1 *)(param_2 + 0x401) = 3;
      *(ulong *)(param_2 + 0x710) = local_10;
LAB_001081c4:
      lVar7 = *(long *)(param_8 + 0x28);
      *(undefined1 *)(param_2 + 0x402) = 0;
      lVar7 = lVar7 * CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
      goto LAB_001081d4;
    }
  } while( true );
}

