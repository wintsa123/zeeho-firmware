// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::istream::get
// address: 0x1f96c0
// body: available
// range: 0x1f96c0-0x1f9847 inclusive
// range: 0x1f9874-0x1f98b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::get(std::streambuf&, char) */

istream * __thiscall std::istream::get(istream *this,streambuf *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  long *plVar6;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    if (*(long *)(this + 8) != 0) {
      return this;
    }
  }
  else {
    plVar6 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    if ((byte *)plVar6[2] < (byte *)plVar6[3]) {
      uVar4 = (uint)*(byte *)plVar6[2];
      uVar2 = uVar4;
    }
    else {
                    /* try { // try from 001f9898 to 001f989b has its CatchHandler @ 001f98b4 */
      uVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
      uVar2 = uVar4 & 0xff;
      if (uVar4 == 0xffffffff) {
LAB_001f980c:
        uVar2 = 6;
        if (*(long *)(this + 8) != 0) {
          uVar2 = 2;
        }
        goto LAB_001f97a8;
      }
    }
    if ((byte)param_2 != uVar4) {
      do {
        if (*(undefined1 **)(param_1 + 0x28) < *(undefined1 **)(param_1 + 0x30)) {
          **(undefined1 **)(param_1 + 0x28) = (char)uVar2;
          *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
        }
        else {
                    /* try { // try from 001f978c to 001f978f has its CatchHandler @ 001f98b4 */
          iVar1 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
          if (iVar1 == -1) break;
        }
        pbVar3 = (byte *)plVar6[2];
        pbVar5 = (byte *)plVar6[3];
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
        if (pbVar3 < pbVar5) {
          pbVar3 = pbVar3 + 1;
          plVar6[2] = (long)pbVar3;
        }
        else {
                    /* try { // try from 001f9800 to 001f9837 has its CatchHandler @ 001f98b4 */
          iVar1 = (**(code **)(*plVar6 + 0x50))(plVar6);
          if (iVar1 == -1) goto LAB_001f980c;
          pbVar3 = (byte *)plVar6[2];
          pbVar5 = (byte *)plVar6[3];
        }
        if (pbVar3 < pbVar5) {
          uVar4 = (uint)*pbVar3;
          uVar2 = uVar4;
        }
        else {
          uVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
          uVar2 = uVar4 & 0xff;
          if (uVar4 == 0xffffffff) goto LAB_001f980c;
        }
      } while (uVar4 != (byte)param_2);
    }
    if (*(long *)(this + 8) != 0) {
      return this;
    }
  }
  uVar2 = 4;
LAB_001f97a8:
  ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
             uVar2 | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

