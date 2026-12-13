// 功能：功能未能确认；可见对 istream::sentry::sentry、string::_M_mutate 的调用。
// rea decompile_all
// name: std::getline<char,std::char_traits<char>,std::allocator<char>>
// address: 0x1aaf58
// body: available
// range: 0x1aaf58-0x1ab28b inclusive
// range: 0x1ab2d8-0x1ab2f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  byte *pbVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  uint __c;
  byte *pbVar12;
  sentry local_8 [8];
  
  istream::sentry::sentry(local_8,param_1,true);
  if (local_8[0] != (sentry)0x0) {
                    /* try { // try from 001aafd4 to 001aafd7 has its CatchHandler @ 001ab2f8 */
    string::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    plVar9 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    pbVar12 = (byte *)plVar9[2];
    pbVar8 = (byte *)plVar9[3];
    if (pbVar12 < pbVar8) {
      uVar3 = (uint)*pbVar12;
    }
    else {
                    /* try { // try from 001ab244 to 001ab247 has its CatchHandler @ 001ab314 */
      uVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
      if (uVar3 == 0xffffffff) {
LAB_001ab1c0:
        uVar3 = 6;
        goto LAB_001aaf90;
      }
      pbVar12 = (byte *)plVar9[2];
      pbVar8 = (byte *)plVar9[3];
    }
    uVar10 = 0;
    if ((byte)param_3 == uVar3) {
      if (pbVar12 < pbVar8) {
        plVar9[2] = (long)(pbVar12 + 1);
        return param_1;
      }
                    /* try { // try from 001ab284 to 001ab287 has its CatchHandler @ 001ab304 */
      (**(code **)(*plVar9 + 0x50))(plVar9);
      return param_1;
    }
    do {
      __n = (long)pbVar8 - (long)pbVar12;
      if ((long)(0x3ffffffffffffff9 - uVar10) < (long)pbVar8 - (long)pbVar12) {
        __n = 0x3ffffffffffffff9 - uVar10;
      }
      __c = (uint)(byte)param_3;
      if ((long)__n < 2) {
        lVar7 = *(long *)param_2;
        lVar11 = *(long *)(lVar7 + -0x18);
        uVar1 = lVar11 + 1;
        if ((*(ulong *)(lVar7 + -0x10) < uVar1) || (0 < *(int *)(lVar7 + -8))) {
          string::reserve(param_2,uVar1);
          lVar7 = *(long *)param_2;
        }
        *(char *)(lVar7 + *(long *)(lVar7 + -0x18)) = (char)uVar3;
        lVar7 = *(long *)param_2;
        if ((undefined8 *)(lVar7 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
          *(ulong *)(lVar7 + -0x18) = uVar1;
          *(undefined4 *)(lVar7 + -8) = 0;
          *(undefined1 *)(lVar7 + -0x18 + lVar11 + 0x19) = 0;
        }
        pbVar8 = (byte *)plVar9[3];
        uVar10 = uVar10 + 1;
        if ((byte *)plVar9[2] < pbVar8) {
          pbVar12 = (byte *)plVar9[2] + 1;
          plVar9[2] = (long)pbVar12;
LAB_001ab11c:
          if (pbVar8 <= pbVar12) goto LAB_001ab158;
          bVar2 = *pbVar12;
          goto joined_r0x001ab12c;
        }
        iVar5 = (**(code **)(*plVar9 + 0x50))(plVar9);
        if (iVar5 != -1) {
          pbVar12 = (byte *)plVar9[2];
          pbVar8 = (byte *)plVar9[3];
          goto LAB_001ab11c;
        }
LAB_001ab1d0:
        uVar3 = 2;
        goto LAB_001aaf90;
      }
      pvVar6 = memchr(pbVar12,__c,__n);
      uVar1 = (long)pvVar6 - (long)pbVar12;
      if (pvVar6 == (void *)0x0) {
        uVar1 = __n;
      }
                    /* try { // try from 001ab060 to 001ab227 has its CatchHandler @ 001ab28c */
      string::append(param_2,(char *)pbVar12,uVar1);
      lVar11 = plVar9[2];
      pbVar8 = (byte *)plVar9[3];
      uVar10 = uVar10 + uVar1;
      pbVar12 = (byte *)(lVar11 + uVar1);
      plVar9[2] = (long)pbVar12;
      if (pbVar12 < pbVar8) {
        bVar2 = *(byte *)(lVar11 + uVar1);
joined_r0x001ab12c:
        uVar4 = (uint)bVar2;
        uVar3 = (uint)bVar2;
        if (0x3ffffffffffffff8 < uVar10) {
LAB_001ab130:
          if (uVar4 == 0xffffffff) goto LAB_001ab1d0;
          uVar3 = 4;
          if (__c != uVar4) goto LAB_001aaf90;
          lVar11 = uVar10 + 1;
          if ((ulong)plVar9[3] <= (ulong)plVar9[2]) goto LAB_001ab18c;
          plVar9[2] = plVar9[2] + 1;
          goto joined_r0x001ab2f0;
        }
      }
      else {
LAB_001ab158:
        uVar4 = (**(code **)(*plVar9 + 0x48))(plVar9);
        if (0x3ffffffffffffff8 < uVar10) goto LAB_001ab130;
        if (uVar4 == 0xffffffff) {
          if (uVar10 != 0) goto LAB_001ab1d0;
          goto LAB_001ab1c0;
        }
        pbVar8 = (byte *)plVar9[3];
        uVar3 = uVar4;
      }
      pbVar12 = (byte *)plVar9[2];
    } while (__c != uVar3);
    lVar11 = uVar10 + 1;
    if (pbVar12 < pbVar8) {
      plVar9[2] = (long)(pbVar12 + 1);
      return param_1;
    }
LAB_001ab18c:
    (**(code **)(*plVar9 + 0x50))(plVar9);
joined_r0x001ab2f0:
    if (lVar11 != 0) {
      return param_1;
    }
  }
  uVar3 = 4;
LAB_001aaf90:
  ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
             uVar3 | *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20));
  return param_1;
}

