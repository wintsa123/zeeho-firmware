// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::istream::get
// address: 0x1f93a0
// body: available
// range: 0x1f93a0-0x1f955b inclusive
// range: 0x1f9588-0x1f95b3 inclusive
// range: 0x1f95c4-0x1f95d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::get(char*, long, char) */

istream * __thiscall std::istream::get(istream *this,char *param_1,long param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  long *plVar7;
  char *pcVar8;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    if (param_2 < 1) {
      lVar3 = *(long *)(this + 8);
    }
    else {
      *param_1 = '\0';
      lVar3 = *(long *)(this + 8);
    }
  }
  else {
    plVar7 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    pbVar4 = (byte *)plVar7[2];
    if ((byte *)plVar7[3] <= pbVar4) goto LAB_001f94a0;
LAB_001f9450:
    lVar3 = *(long *)(this + 8);
    uVar1 = (uint)*pbVar4;
    pcVar8 = param_1;
    uVar5 = (uint)*pbVar4;
    if (lVar3 + 1 < param_2) {
      do {
        param_1 = pcVar8;
        if (uVar5 == 0xffffffff) {
LAB_001f94fc:
          uVar5 = 2;
          pcVar8 = param_1;
LAB_001f9500:
          if (0 < param_2) {
            *pcVar8 = '\0';
          }
          if (*(long *)(this + 8) == 0) {
            uVar5 = uVar5 | 4;
          }
          else if (uVar5 == 0) {
            return this;
          }
          goto LAB_001f93f8;
        }
        if ((byte)param_3 == uVar5) {
          uVar5 = 0;
          goto LAB_001f9500;
        }
        param_1 = pcVar8 + 1;
        *pcVar8 = (char)uVar5;
        pbVar4 = (byte *)plVar7[2];
        pbVar6 = (byte *)plVar7[3];
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
        if (pbVar4 < pbVar6) {
          pbVar4 = pbVar4 + 1;
          plVar7[2] = (long)pbVar4;
        }
        else {
          iVar2 = (**(code **)(*plVar7 + 0x50))(plVar7);
          if (iVar2 == -1) goto LAB_001f94fc;
          pbVar4 = (byte *)plVar7[2];
          pbVar6 = (byte *)plVar7[3];
        }
        if (pbVar4 < pbVar6) goto LAB_001f9450;
LAB_001f94a0:
                    /* try { // try from 001f94ac to 001f94f3 has its CatchHandler @ 001f955c */
        uVar1 = (**(code **)(*plVar7 + 0x48))(plVar7);
        lVar3 = *(long *)(this + 8);
        pcVar8 = param_1;
        uVar5 = uVar1;
        if (param_2 <= lVar3 + 1) break;
      } while( true );
    }
    if (uVar1 == 0xffffffff) {
      if (0 < param_2) {
        *param_1 = '\0';
        lVar3 = *(long *)(this + 8);
      }
      if (lVar3 == 0) {
        uVar5 = 6;
      }
      else {
        uVar5 = 2;
      }
      goto LAB_001f93f8;
    }
    if (0 < param_2) {
      *param_1 = '\0';
      lVar3 = *(long *)(this + 8);
    }
  }
  if (lVar3 != 0) {
    return this;
  }
  uVar5 = 4;
LAB_001f93f8:
  ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
             uVar5 | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

