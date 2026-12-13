// 功能：功能未能确认；可见对 ResvFrameBegin、on_pe 的调用。
// rea decompile_all
// name: iteration_loop
// address: 0x114b50
// body: available
// range: 0x114b50-0x114d3b inclusive
// range: 0x114d40-0x114f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114dd8 to 0x104860 ResvFrameEnd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void iteration_loop(long param_1)

{
  void *__s;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  
  *(undefined8 *)(param_1 + 0xa128) = 0;
  ResvFrameBegin();
  *(undefined4 *)(param_1 + 0x43ec) = 0;
  if (0 < *(int *)(param_1 + 0x43f4)) {
    do {
      on_pe(param_1);
      if (*(int *)(param_1 + 0x24) == 2) {
        iVar5 = 0;
        do {
          lVar10 = (long)iVar5;
          iVar5 = iVar5 + 1;
          lVar7 = param_1 + (lVar10 + (long)*(int *)(param_1 + 0x43ec) * 0x480) * 4;
          iVar11 = *(int *)(lVar7 + 0x7cc0);
          iVar9 = *(int *)(lVar7 + 0x85c0);
          uVar3 = AudioMP3ENCmuls((long)(iVar11 + iVar9),0x5a827999);
          *(undefined4 *)(lVar7 + 0x7cc0) = uVar3;
          iVar1 = *(int *)(param_1 + 0x43ec);
          uVar3 = AudioMP3ENCmuls((long)(iVar11 - iVar9),0x5a827999);
          *(undefined4 *)(param_1 + (lVar10 + (long)iVar1 * 0x480 + 0x2170) * 4) = uVar3;
        } while (iVar5 != 0x240);
      }
      *(undefined4 *)(param_1 + 0x43e8) = 0;
      if (0 < *(int *)(param_1 + 0x43f8)) {
        iVar5 = 0;
        do {
          lVar6 = (long)iVar5;
          lVar7 = 0;
          iVar5 = 0;
          lVar4 = (long)*(int *)(param_1 + 0x43ec);
          lVar10 = param_1 + (lVar6 + (long)*(int *)(param_1 + 0x43ec) * 2) * 4;
          lVar8 = param_1 + lVar4 * 0x18 + lVar6 * 0xc;
          *(undefined4 *)(lVar10 + 0x3fb8) = 0;
          *(undefined4 *)(lVar10 + 0x3fc8) = 0;
          *(undefined4 *)(lVar10 + 0x3fd8) = 0;
          *(undefined4 *)(lVar8 + 0x3ff8) = 0;
          *(undefined4 *)(lVar8 + 0x3ffc) = 0;
          *(undefined4 *)(lVar8 + 0x4000) = 0;
          *(undefined4 *)(lVar10 + 0x4028) = 0;
          *(undefined4 *)(lVar10 + 0x4038) = 0;
          *(undefined4 *)(lVar10 + 0x4048) = 0;
          *(undefined4 *)(lVar10 + 0x4058) = 0;
          *(undefined4 *)(lVar10 + 0x3fe8) = 0xd2;
          *(long *)(param_1 + 0xa130) = param_1 + 0x61c0;
          *(undefined4 *)(param_1 + 0xa14c) = 0;
          while( true ) {
            iVar9 = *(int *)(param_1 +
                            (lVar6 * 0x240 + lVar4 * 0x480 + (long)(int)lVar7 + 0x1f30) * 4);
            iVar11 = -iVar9;
            if (-1 < iVar9) {
              iVar11 = iVar9;
            }
            *(int *)(param_1 + 0x61c0 + lVar7 * 4) = iVar11;
            iVar5 = iVar5 + iVar11;
            lVar7 = lVar7 + 1;
            if (*(int *)(param_1 + 0xa14c) < iVar11) {
              *(int *)(param_1 + 0xa14c) = iVar11;
            }
            if (lVar7 == 0x240) break;
            lVar6 = (long)*(int *)(param_1 + 0x43e8);
            lVar4 = (long)*(int *)(param_1 + 0x43ec);
          }
          *(uint *)(param_1 + 0xa150) = (uint)(iVar5 != 0);
          __s = (void *)(param_1 +
                        ((long)*(int *)(param_1 + 0x43e8) * 0x65f +
                         (long)(*(int *)(param_1 + 0x43ec) * 0x240) + 0x30) * 4);
          *(void **)(param_1 + 0xa138) = __s;
          if (iVar5 == 0) {
            memset(__s,0,0x900);
            iVar5 = *(int *)(param_1 + 0x43e8);
            iVar9 = *(int *)(param_1 + 0x43ec);
            lVar8 = (long)iVar5;
            lVar7 = (long)iVar9;
            iVar11 = *(int *)(param_1 + (lVar8 + lVar7 * 2) * 4 + 0x3fb8);
          }
          else {
            bin_search_StepSize(param_1);
            iVar5 = *(int *)(param_1 + 0x43e8);
            iVar9 = *(int *)(param_1 + 0x43ec);
            iVar11 = *(int *)(param_1 + 0xa148);
            lVar8 = (long)iVar5;
            *(int *)(param_1 + 0xa144) = iVar11;
            lVar7 = param_1 + lVar8 * 4;
            lVar10 = param_1 + (lVar8 + (long)iVar9 * 2) * 4;
            iVar1 = *(int *)(lVar10 + 0x3fe8);
            *(int *)(lVar7 + 0x84) = iVar1;
            iVar2 = *(int *)(lVar7 + 0xa128) - *(int *)(lVar10 + 0x4058);
            *(int *)(param_1 + 0xa140) = iVar2;
            if (iVar2 < 0) {
              iVar11 = *(int *)(lVar10 + 0x3fb8);
              lVar7 = (long)iVar9;
            }
            else {
              if (iVar2 < iVar11) {
                *(int *)(lVar10 + 0x3fe8) = iVar1 + 1;
                AudioMP3ENCcount_bits(param_1);
                iVar11 = *(int *)(param_1 + 0xa148);
                if (*(int *)(param_1 + 0xa140) < iVar11) {
                  do {
                    lVar7 = param_1 + ((long)*(int *)(param_1 + 0x43e8) +
                                      (long)*(int *)(param_1 + 0x43ec) * 2) * 4;
                    *(int *)(lVar7 + 0x3fe8) = *(int *)(lVar7 + 0x3fe8) + 1;
                    AudioMP3ENCcount_bits(param_1);
                    iVar11 = *(int *)(param_1 + 0xa148);
                  } while (*(int *)(param_1 + 0xa140) < iVar11);
                }
                iVar5 = *(int *)(param_1 + 0x43e8);
                iVar9 = *(int *)(param_1 + 0x43ec);
                lVar8 = (long)iVar5;
              }
              lVar7 = (long)iVar9;
              *(int *)(param_1 + (lVar8 + lVar7 * 2) * 4 + 0x3fb8) = iVar11;
            }
            lVar10 = param_1 + (lVar8 + (long)iVar9 * 2) * 4;
            iVar11 = iVar11 + *(int *)(lVar10 + 0x4058);
            *(int *)(lVar10 + 0x3fb8) = iVar11;
          }
          lVar10 = 0;
          iVar1 = 0;
          if (*(int *)(param_1 + 0x43f8) != 0) {
            iVar1 = *(int *)(param_1 + 0x5620) / *(int *)(param_1 + 0x43f8);
          }
          *(int *)(param_1 + 0x43d0) = (iVar1 - iVar11) + *(int *)(param_1 + 0x43d0);
          lVar4 = param_1 + ((long)(iVar9 * 0x240) + (long)iVar5 * 0x65f + 0x30) * 4;
          *(long *)(param_1 + 0xa138) = lVar4;
          while( true ) {
            if (*(int *)(param_1 + (lVar8 * 0x240 + lVar7 * 0x480 + (long)(int)lVar10 + 0x1f30) * 4)
                < 0) {
              *(int *)(lVar4 + lVar10 * 4) = -*(int *)(lVar4 + lVar10 * 4);
              iVar5 = *(int *)(param_1 + 0x43e8);
            }
            if (lVar10 == 0x23f) break;
            lVar10 = lVar10 + 1;
            lVar7 = (long)*(int *)(param_1 + 0x43ec);
            lVar8 = (long)iVar5;
          }
          iVar5 = iVar5 + 1;
          *(int *)(param_1 + 0x43e8) = iVar5;
        } while (iVar5 < *(int *)(param_1 + 0x43f8));
      }
      iVar5 = *(int *)(param_1 + 0x43ec) + 1;
      *(int *)(param_1 + 0x43ec) = iVar5;
    } while (iVar5 < *(int *)(param_1 + 0x43f4));
  }
  ResvFrameEnd(param_1);
  return;
}

