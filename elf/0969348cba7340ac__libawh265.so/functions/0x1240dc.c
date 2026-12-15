// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: e843419@000b_00000095_3db4
// address: 0x1240dc
// body: available
// range: 0x1240dc-0x1240e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void e843419_000b_00000095_3db4(uint *param_1)

{
  uint uVar1;
  long unaff_x29;
  
  uVar1 = *param_1;
LAB_00122004:
  if (uVar1 < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  2  poc: %d, i: %d \x1b[0m\n"
           ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x5b5,
           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x30) +
                           ((long)(*(int *)(unaff_x29 + 0x78) + 2) + 0x20) * 4),
           (ulong)(*(int *)(unaff_x29 + 0x78) + 2));
  }
LAB_00122308:
  while( true ) {
    while( true ) {
      *(int *)(unaff_x29 + 0x78) = *(int *)(unaff_x29 + 0x78) + 4;
      if (*(int *)(*(long *)(unaff_x29 + 0x60) + 0x274) <= *(int *)(unaff_x29 + 0x78)) {
        *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x263c) = *(undefined4 *)(unaff_x29 + 0x70);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: bRefFrameWithErrorFlag = %d, poc = %d\n",_cdc_malloc,"cedarc",
                 "HevcSetFrameBufInfoReg",0x5de,(ulong)*(uint *)(unaff_x29 + 0x74),
                 (ulong)*(uint *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x10));
        }
        if (*(int *)(unaff_x29 + 0x74) == 1) {
          *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x20) = 1;
        }
        return;
      }
      *(undefined8 *)(unaff_x29 + 0x28) =
           *(undefined8 *)(*(long *)(unaff_x29 + 0x30) + (long)*(int *)(unaff_x29 + 0x78) * 8);
      *(undefined4 *)(unaff_x29 + 0x7c) = 0;
      if (*(long *)(unaff_x29 + 0x28) != 0) break;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  0  poc: %d, i: %d \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x58a,
               (ulong)*(uint *)(*(long *)(unaff_x29 + 0x30) +
                               ((long)*(int *)(unaff_x29 + 0x78) + 0x20) * 4),
               (ulong)*(uint *)(unaff_x29 + 0x78));
      }
    }
    if (*(int *)(*(long *)(unaff_x29 + 0x28) + 0x20) != 0) {
      *(undefined4 *)(unaff_x29 + 0x74) = 1;
    }
    tempReferenceList =
         (ReferenceList)
         ((uint)(*(int *)(*(long *)(unaff_x29 + 0x30) +
                         ((long)*(int *)(unaff_x29 + 0x78) + 0x30) * 4) == 1) << 7 |
         *(uint *)(*(long *)(unaff_x29 + 0x28) + 0x48) & 0x1f);
    *(uint *)(unaff_x29 + 0x7c) = (uint)tempReferenceList | *(uint *)(unaff_x29 + 0x7c);
    *(int *)(unaff_x29 + 0x70) = *(int *)(unaff_x29 + 0x70) + 1;
    if (*(int *)(*(long *)(unaff_x29 + 0x60) + 0x274) <= *(int *)(unaff_x29 + 0x78) + 1) break;
    *(undefined8 *)(unaff_x29 + 0x28) =
         *(undefined8 *)(*(long *)(unaff_x29 + 0x30) + (long)(*(int *)(unaff_x29 + 0x78) + 1) * 8);
    if (*(long *)(unaff_x29 + 0x28) != 0) {
      if (*(int *)(*(long *)(unaff_x29 + 0x28) + 0x20) != 0) {
        *(undefined4 *)(unaff_x29 + 0x74) = 1;
      }
      tempReferenceList =
           (ReferenceList)
           ((uint)(*(int *)(*(long *)(unaff_x29 + 0x30) +
                           ((long)(*(int *)(unaff_x29 + 0x78) + 1) + 0x30) * 4) == 1) << 7 |
           *(uint *)(*(long *)(unaff_x29 + 0x28) + 0x48) & 0x1f);
      *(uint *)(unaff_x29 + 0x7c) = (int)tempReferenceList << 8 | *(uint *)(unaff_x29 + 0x7c);
      *(int *)(unaff_x29 + 0x70) = *(int *)(unaff_x29 + 0x70) + 1;
      break;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  1  poc: %d, i: %d \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x59f,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x30) +
                             ((long)(*(int *)(unaff_x29 + 0x78) + 1) + 0x20) * 4),
             (ulong)(*(int *)(unaff_x29 + 0x78) + 1));
    }
  }
  if (*(int *)(unaff_x29 + 0x78) + 2 < *(int *)(*(long *)(unaff_x29 + 0x60) + 0x274)) {
    *(undefined8 *)(unaff_x29 + 0x28) =
         *(undefined8 *)(*(long *)(unaff_x29 + 0x30) + (long)(*(int *)(unaff_x29 + 0x78) + 2) * 8);
    if (*(long *)(unaff_x29 + 0x28) == 0) goto code_r0x00121ff8;
    if (*(int *)(*(long *)(unaff_x29 + 0x28) + 0x20) != 0) {
      *(undefined4 *)(unaff_x29 + 0x74) = 1;
    }
    tempReferenceList =
         (ReferenceList)
         ((uint)(*(int *)(*(long *)(unaff_x29 + 0x30) +
                         ((long)(*(int *)(unaff_x29 + 0x78) + 2) + 0x30) * 4) == 1) << 7 |
         *(uint *)(*(long *)(unaff_x29 + 0x28) + 0x48) & 0x1f);
    *(uint *)(unaff_x29 + 0x7c) = (int)tempReferenceList << 0x10 | *(uint *)(unaff_x29 + 0x7c);
    *(int *)(unaff_x29 + 0x70) = *(int *)(unaff_x29 + 0x70) + 1;
  }
  if (*(int *)(unaff_x29 + 0x78) + 3 < *(int *)(*(long *)(unaff_x29 + 0x60) + 0x274)) {
    *(undefined8 *)(unaff_x29 + 0x28) =
         *(undefined8 *)(*(long *)(unaff_x29 + 0x30) + (long)(*(int *)(unaff_x29 + 0x78) + 3) * 8);
    if (*(long *)(unaff_x29 + 0x28) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  3  poc: %d, i: %d \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x5cb,
               (ulong)*(uint *)(*(long *)(unaff_x29 + 0x30) +
                               ((long)(*(int *)(unaff_x29 + 0x78) + 3) + 0x20) * 4),
               (ulong)(*(int *)(unaff_x29 + 0x78) + 3));
      }
      goto LAB_00122308;
    }
    if (*(int *)(*(long *)(unaff_x29 + 0x28) + 0x20) != 0) {
      *(undefined4 *)(unaff_x29 + 0x74) = 1;
    }
    tempReferenceList =
         (ReferenceList)
         ((uint)(*(int *)(*(long *)(unaff_x29 + 0x30) +
                         ((long)(*(int *)(unaff_x29 + 0x78) + 3) + 0x30) * 4) == 1) << 7 |
         *(uint *)(*(long *)(unaff_x29 + 0x28) + 0x48) & 0x1f);
    *(uint *)(unaff_x29 + 0x7c) = (int)tempReferenceList << 0x18 | *(uint *)(unaff_x29 + 0x7c);
    *(int *)(unaff_x29 + 0x70) = *(int *)(unaff_x29 + 0x70) + 1;
  }
  *(undefined4 *)(*(long *)(unaff_x29 + 0x68) + 0xe4) = *(undefined4 *)(unaff_x29 + 0x7c);
  goto LAB_00122308;
code_r0x00121ff8:
  uVar1 = _GLOBAL_LOG_LEVEL;
  goto LAB_00122004;
}

