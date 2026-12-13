// 功能：功能未能确认；可见对 _mcount、skb_copy 的调用。
// rea decompile_all
// name: ieee80211_special_check_package
// address: 0x14aa80
// body: available
// range: 0x14aa80-0x14ab0b inclusive
// range: 0x14ab10-0x14ab8b inclusive
// range: 0x14ab90-0x14ac83 inclusive
// range: 0x14ac88-0x14acdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_special_check_package(long param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  long lVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  long *plVar9;
  ushort *puVar10;
  long *plVar11;
  
  _mcount();
  puVar10 = *(ushort **)(param_2 + 200);
  uVar2 = *puVar10 & 0xfc;
  if ((uVar2 - 0x40 & 0xffbf) == 0) {
    plVar11 = *(long **)(param_1 + 0xdf8);
    if (plVar11 != (long *)(param_1 + 0xdf8)) {
      do {
        if (((plVar11[0x2e] & 1U) != 0) && (plVar11 + 0xfb != (long *)plVar11[0xfb])) {
          for (plVar9 = (long *)plVar11[0xfb]; plVar11 + 0xfb != plVar9; plVar9 = (long *)*plVar9) {
            if ((*(uint *)((long)plVar9 + 0x14) & 1) == 0) {
              if ((uVar2 == 0x80) || (uVar2 != 0x40)) {
                iVar8 = *(int *)(param_2 + 0x78) + -0x24;
                puVar7 = puVar10 + 0x12;
              }
              else {
                iVar8 = *(int *)(param_2 + 0x78) + -0x18;
                puVar7 = puVar10 + 0xc;
              }
              puVar5 = puVar7;
              if (iVar8 < 3) goto LAB_0014ac14;
              do {
                cVar3 = (char)*puVar7;
                puVar5 = puVar7;
                iVar6 = iVar8;
                while (cVar3 != *(char *)(plVar9 + 2)) {
                  iVar6 = iVar6 - (*(byte *)((long)puVar5 + 1) + 2);
                  puVar5 = (ushort *)((long)puVar5 + (ulong)*(byte *)((long)puVar5 + 1) + 2);
                  if (iVar6 < 3) goto LAB_0014abbc;
                  cVar3 = (char)*puVar5;
                }
                while( true ) {
                  iVar1 = *(byte *)((long)puVar5 + 1) + 2;
                  if ((iVar6 < iVar1) || (puVar5 == (ushort *)0x0)) goto LAB_0014ab34;
                  if (((*(uint *)((long)plVar9 + 0x14) & 2) == 0) ||
                     ((((char)puVar5[1] == *(char *)((long)plVar9 + 0x11) &&
                       (*(char *)((long)puVar5 + 3) == *(char *)((long)plVar9 + 0x12))) &&
                      ((char)puVar5[2] == *(char *)((long)plVar9 + 0x13))))) goto LAB_0014ac40;
                  iVar8 = (iVar8 - ((int)puVar5 - (int)puVar7)) - iVar1;
                  puVar7 = (ushort *)((long)puVar5 + (ulong)*(byte *)((long)puVar5 + 1) + 2);
                  if (iVar8 < 2) goto LAB_0014ab34;
                  puVar5 = puVar7;
                  if (2 < iVar8) break;
LAB_0014ac14:
                  puVar7 = puVar5;
                  iVar6 = iVar8;
LAB_0014abbc:
                  if (iVar6 != 2) goto LAB_0014ab34;
                }
              } while( true );
            }
            if (uVar2 == 0x80) {
              if (*(char *)(plVar9 + 2) == -0x80) goto LAB_0014ac40;
            }
            else if (uVar2 == 0x40) {
              if (*(char *)(plVar9 + 2) == '@') goto LAB_0014ac40;
            }
            else if (uVar2 == 0x50) {
              if (*(char *)(plVar9 + 2) == 'P') {
LAB_0014ac40:
                lVar4 = skb_copy(param_2,0x24000c0);
                if (lVar4 != 0) {
                  if ((plVar11[0x2e] & 1U) == 0) {
                    kfree_skb();
                  }
                  else {
                    *(byte *)(lVar4 + 0x88) = *(byte *)(lVar4 + 0x88) & 0xf8 | 1;
                    FUN_0014a738(plVar11,lVar4);
                  }
                }
                break;
              }
            }
            else if (uVar2 == 0xd0) goto LAB_0014ac40;
LAB_0014ab34:
          }
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)(param_1 + 0xdf8));
    }
  }
  return;
}

