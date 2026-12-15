// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::istream::ignore
// address: 0x1a88d0
// body: available
// range: 0x1a88d0-0x1a8bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::ignore(long, int) */

istream * __thiscall std::istream::ignore(istream *this,long param_1,int param_2)

{
  size_t __n;
  size_t sVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  istream *piVar5;
  byte *pbVar6;
  long lVar7;
  long *plVar8;
  sentry sVar9;
  byte *pbVar10;
  sentry local_8 [8];
  
  if (param_2 == -1) {
    piVar5 = (istream *)ignore(this,param_1);
    return piVar5;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (param_1 < 1) {
    return this;
  }
  if (local_8[0] == (sentry)0x0) {
    return this;
  }
  plVar8 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((byte *)plVar8[2] < (byte *)plVar8[3]) {
    uVar2 = (uint)*(byte *)plVar8[2];
  }
  else {
    uVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
  }
  lVar7 = *(long *)(this + 8);
  sVar9 = (sentry)0x0;
  do {
    while (lVar7 < param_1) {
      if (uVar2 == 0xffffffff) {
LAB_001a8a34:
        if (param_1 == 0x7fffffffffffffff) goto LAB_001a8b34;
        if (sVar9 != (sentry)0x0) {
          *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
        }
        goto LAB_001a8a48;
      }
      if (uVar2 == param_2) {
        if (param_1 != 0x7fffffffffffffff) {
          if (sVar9 != (sentry)0x0) goto LAB_001a8aa0;
          goto LAB_001a8ac8;
        }
        if (sVar9 == (sentry)0x0) goto LAB_001a8ad8;
        goto LAB_001a8aa0;
      }
      pbVar6 = (byte *)plVar8[2];
      pbVar10 = (byte *)plVar8[3];
      __n = (long)pbVar10 - (long)pbVar6;
      if (param_1 - lVar7 < (long)pbVar10 - (long)pbVar6) {
        __n = param_1 - lVar7;
      }
      if ((long)__n < 2) {
        *(long *)(this + 8) = lVar7 + 1;
        if (pbVar6 < pbVar10) {
          pbVar6 = pbVar6 + 1;
          plVar8[2] = (long)pbVar6;
        }
        else {
          iVar3 = (**(code **)(*plVar8 + 0x50))(plVar8);
          if (iVar3 == -1) goto LAB_001a8a34;
          pbVar6 = (byte *)plVar8[2];
          pbVar10 = (byte *)plVar8[3];
        }
        if (pbVar10 <= pbVar6) goto LAB_001a8b44;
        uVar2 = (uint)*pbVar6;
        lVar7 = *(long *)(this + 8);
      }
      else {
        pvVar4 = memchr(pbVar6,param_2 & 0xff,__n);
        sVar1 = (long)pvVar4 - (long)pbVar6;
        if (pvVar4 == (void *)0x0) {
          sVar1 = __n;
        }
        plVar8[2] = (long)(pbVar6 + sVar1);
        lVar7 = lVar7 + sVar1;
        *(long *)(this + 8) = lVar7;
        if (pbVar6 + sVar1 < pbVar10) {
          uVar2 = (uint)pbVar6[sVar1];
        }
        else {
LAB_001a8b44:
                    /* try { // try from 001a8b50 to 001a8b9f has its CatchHandler @ 001a8bb8 */
          uVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
          lVar7 = *(long *)(this + 8);
        }
      }
    }
    if (param_1 != 0x7fffffffffffffff) {
      if (sVar9 != (sentry)0x0) goto LAB_001a8aa0;
      goto LAB_001a8aa8;
    }
    if (uVar2 == 0xffffffff) {
LAB_001a8b34:
      if (sVar9 != (sentry)0x0) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      goto LAB_001a8a48;
    }
    if (uVar2 == param_2) {
      if (sVar9 != (sentry)0x0) {
LAB_001a8aa0:
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
LAB_001a8aa8:
        if (uVar2 == 0xffffffff) {
LAB_001a8a48:
          ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
                     *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
          return this;
        }
        if (param_2 != uVar2) {
          return this;
        }
LAB_001a8ac8:
        lVar7 = *(long *)(this + 8);
      }
      if (lVar7 != 0x7fffffffffffffff) {
LAB_001a8ad8:
        *(long *)(this + 8) = lVar7 + 1;
      }
      if ((ulong)plVar8[2] < (ulong)plVar8[3]) {
        plVar8[2] = plVar8[2] + 1;
      }
      else {
        (**(code **)(*plVar8 + 0x50))(plVar8);
      }
      return this;
    }
    lVar7 = -0x8000000000000000;
    *(undefined8 *)(this + 8) = 0x8000000000000000;
    sVar9 = local_8[0];
  } while( true );
}

