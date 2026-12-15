// 功能：功能未能确认；可见对 memmove、SBORROW8 的调用。
// rea decompile_all
// name: XML_GetBuffer
// address: 0x10b574
// body: available
// range: 0x10b574-0x10b7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 XML_GetBuffer(long param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  void *__dest;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  if (param_1 == 0) {
    return 0;
  }
  if (-1 < param_2) {
    if (*(int *)(param_1 + 0x388) == 2) {
      uVar3 = 0x24;
      goto LAB_0010b594;
    }
    if (*(int *)(param_1 + 0x388) == 3) {
      uVar3 = 0x21;
      goto LAB_0010b594;
    }
    lVar4 = *(long *)(param_1 + 0x38);
    lVar6 = *(long *)(param_1 + 0x40);
    lVar7 = (long)param_2;
    if (lVar6 == 0) {
      if (lVar7 == 0) goto LAB_0010b5ec;
      if (lVar4 != 0) goto LAB_0010b5fc;
LAB_0010b7d8:
      iVar10 = 0;
    }
    else {
      if (lVar4 == 0) {
        if (lVar7 == 0) goto LAB_0010b5ec;
        goto LAB_0010b7d8;
      }
      if (lVar7 <= lVar6 - lVar4) goto LAB_0010b5ec;
LAB_0010b5fc:
      iVar10 = 0;
      if (*(long *)(param_1 + 0x30) != 0) {
        iVar10 = (int)lVar4 - (int)*(long *)(param_1 + 0x30);
      }
    }
    if (-1 < param_2 + iVar10) {
      lVar7 = *(long *)(param_1 + 0x30);
      if ((lVar7 == 0) || (*(long *)(param_1 + 0x10) == 0)) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)lVar7 - (int)*(long *)(param_1 + 0x10);
        if (0x400 < iVar5) {
          iVar5 = 0x400;
        }
      }
      iVar10 = param_2 + iVar10 + iVar5;
      lVar9 = (long)iVar10;
      if (lVar6 == 0) {
        if (0 < lVar9) {
LAB_0010b7cc:
          iVar5 = 0x400;
          goto LAB_0010b6e4;
        }
LAB_0010b654:
        if ((lVar7 == 0) || (*(long *)(param_1 + 0x10) == 0)) {
          if (iVar5 < 0) {
            lVar6 = 0;
            goto LAB_0010b698;
          }
        }
        else {
          lVar6 = lVar7 - *(long *)(param_1 + 0x10);
          if (lVar6 <= iVar5) goto LAB_0010b670;
LAB_0010b698:
          lVar6 = (long)((int)lVar6 - iVar5);
          lVar9 = -lVar6;
          memmove(*(void **)(param_1 + 0x10),(void *)((long)*(void **)(param_1 + 0x10) + lVar6),
                  (lVar4 - lVar7) + (long)iVar5);
          lVar4 = *(long *)(param_1 + 0x30) + lVar9;
          *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + lVar9;
LAB_0010b6c8:
          *(long *)(param_1 + 0x30) = lVar4;
        }
LAB_0010b670:
        *(undefined8 *)(param_1 + 0x220) = 0;
        *(undefined8 *)(param_1 + 0x228) = 0;
        *(undefined8 *)(param_1 + 0x230) = 0;
LAB_0010b5ec:
        return *(undefined8 *)(param_1 + 0x38);
      }
      if (*(long *)(param_1 + 0x10) == 0) {
        bVar2 = lVar9 == 0;
        bVar1 = false;
      }
      else {
        lVar8 = lVar6 - *(long *)(param_1 + 0x10);
        bVar1 = SBORROW8(lVar9,lVar8);
        bVar2 = lVar9 == lVar8;
        lVar9 = lVar9 - lVar8;
      }
      if (!(!bVar2 && lVar9 < 0 == bVar1)) goto LAB_0010b654;
      if (lVar7 == 0) goto LAB_0010b7cc;
      iVar5 = (int)lVar6 - (int)lVar7;
      if (iVar5 == 0) {
        iVar5 = 0x400;
      }
LAB_0010b6e4:
      do {
        iVar5 = iVar5 * 2;
      } while ((0 < iVar5 && iVar10 != iVar5) && (iVar5 < 1 || iVar5 <= iVar10));
      if (0 < iVar5) {
        __dest = (void *)(**(code **)(param_1 + 0x18))((long)iVar5);
        if (__dest != (void *)0x0) {
          *(long *)(param_1 + 0x40) = (long)__dest + (long)iVar5;
          lVar4 = *(long *)(param_1 + 0x30);
          if (lVar4 != 0) {
            if (*(long *)(param_1 + 0x10) == 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = (int)lVar4 - (int)*(long *)(param_1 + 0x10);
              if (0x400 < iVar10) {
                iVar10 = 0x400;
              }
            }
            lVar7 = (long)iVar10;
            lVar6 = *(long *)(param_1 + 0x38) - lVar4;
            if (*(long *)(param_1 + 0x38) == 0) {
              lVar6 = 0;
            }
            memcpy(__dest,(void *)(lVar4 + -iVar10),lVar7 + lVar6);
            (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x10));
            *(void **)(param_1 + 0x10) = __dest;
            if (*(long *)(param_1 + 0x38) == 0) {
              lVar6 = 0;
            }
            else {
              lVar6 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30);
              if (*(long *)(param_1 + 0x30) == 0) {
                lVar6 = 0;
              }
            }
            lVar4 = (long)__dest + lVar7;
            *(long *)(param_1 + 0x38) = (long)__dest + lVar7 + lVar6;
            goto LAB_0010b6c8;
          }
          *(void **)(param_1 + 0x10) = __dest;
          *(void **)(param_1 + 0x30) = __dest;
          *(void **)(param_1 + 0x38) = __dest;
          goto LAB_0010b670;
        }
      }
    }
  }
  uVar3 = 1;
LAB_0010b594:
  *(undefined4 *)(param_1 + 0x218) = uVar3;
  return 0;
}

