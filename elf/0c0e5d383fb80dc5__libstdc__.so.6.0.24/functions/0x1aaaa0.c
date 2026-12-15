// 功能：功能未能确认；可见对 istream::sentry::sentry、string::_M_mutate 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1aaaa0
// body: available
// range: 0x1aaaa0-0x1aae2b inclusive
// range: 0x1aaf10-0x1aaf2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  char *pcVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ctype *pcVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  istream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar6 = *(long *)param_1;
    uVar4 = 4;
  }
  else {
                    /* try { // try from 001aab10 to 001aab13 has its CatchHandler @ 001aae2c */
    string::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    uVar15 = *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if ((long)uVar15 < 1) {
      uVar15 = 0x3ffffffffffffff9;
    }
    locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 001aab50 to 001aab53 has its CatchHandler @ 001aae70 */
    pcVar7 = use_facet<std::ctype<char>>(alStack_8);
    locale::~locale(alStack_8);
    plVar13 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((byte *)plVar13[2] < (byte *)plVar13[3]) {
      uVar4 = (uint)*(byte *)plVar13[2];
    }
    else {
                    /* try { // try from 001aadcc to 001aadcf has its CatchHandler @ 001aaefc */
      uVar4 = (**(code **)(*plVar13 + 0x48))(plVar13);
      if (uVar4 == 0xffffffff) {
        lVar6 = *(long *)param_1;
        uVar4 = 6;
        *(undefined8 *)(param_1 + *(long *)(lVar6 + -0x18) + 0x10) = 0;
        goto LAB_001aaad4;
      }
    }
    uVar11 = (ulong)(uVar4 & 0xff);
    lVar6 = *(long *)(pcVar7 + 0x30);
    uVar14 = 0;
    if ((*(ushort *)(lVar6 + uVar11 * 2) >> 0xd & 1) == 0) {
      do {
        pcVar1 = (char *)plVar13[2];
        lVar9 = plVar13[3] - (long)pcVar1;
        if ((long)(uVar15 - uVar14) < plVar13[3] - (long)pcVar1) {
          lVar9 = uVar15 - uVar14;
        }
        if (lVar9 < 2) {
          lVar9 = *(long *)param_2;
          lVar6 = *(long *)(lVar9 + -0x18);
          uVar12 = lVar6 + 1;
          if ((*(ulong *)(lVar9 + -0x10) < uVar12) || (0 < *(int *)(lVar9 + -8))) {
            string::reserve(param_2,uVar12);
            lVar9 = *(long *)param_2;
          }
          *(char *)(lVar9 + *(long *)(lVar9 + -0x18)) = (char)uVar11;
          lVar9 = *(long *)param_2;
          if ((undefined8 *)(lVar9 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
            *(ulong *)(lVar9 + -0x18) = uVar12;
            *(undefined4 *)(lVar9 + -8) = 0;
            *(undefined1 *)(lVar9 + -0x18 + lVar6 + 0x19) = 0;
          }
          pbVar8 = (byte *)plVar13[3];
          uVar14 = uVar14 + 1;
          if ((byte *)plVar13[2] < pbVar8) {
            pbVar10 = (byte *)plVar13[2] + 1;
            plVar13[2] = (long)pbVar10;
LAB_001aace0:
            if (pbVar8 <= pbVar10) goto LAB_001aad30;
            bVar2 = *pbVar10;
            goto joined_r0x001aacf0;
          }
          iVar5 = (**(code **)(*plVar13 + 0x50))(plVar13);
          if (iVar5 != -1) {
            pbVar10 = (byte *)plVar13[2];
            pbVar8 = (byte *)plVar13[3];
            goto LAB_001aace0;
          }
LAB_001aad80:
          lVar6 = *(long *)param_1;
          uVar4 = 2;
LAB_001aad88:
          *(undefined8 *)(param_1 + *(long *)(lVar6 + -0x18) + 0x10) = 0;
          goto LAB_001aaad4;
        }
        pbVar8 = (byte *)(pcVar1 + 1);
        if (pbVar8 < pcVar1 + lVar9) {
          uVar3 = *(ushort *)(lVar6 + (ulong)(byte)pcVar1[1] * 2);
          while (((uVar3 >> 0xd & 1) == 0 && (pbVar8 = pbVar8 + 1, pbVar8 < pcVar1 + lVar9))) {
            uVar3 = *(ushort *)(lVar6 + (ulong)*pbVar8 * 2);
          }
        }
        uVar12 = (long)pbVar8 - (long)pcVar1;
                    /* try { // try from 001aac10 to 001aad77 has its CatchHandler @ 001aaee8 */
        string::append(param_2,pcVar1,uVar12);
        lVar6 = plVar13[2];
        uVar14 = uVar14 + uVar12;
        uVar11 = lVar6 + uVar12;
        plVar13[2] = uVar11;
        if ((ulong)plVar13[3] <= uVar11) {
LAB_001aad30:
          uVar4 = (**(code **)(*plVar13 + 0x48))(plVar13);
          if (uVar15 <= uVar14) goto LAB_001aacf4;
          if (uVar4 != 0xffffffff) goto LAB_001aac38;
          lVar6 = *(long *)param_1;
          uVar4 = 6;
          if (uVar14 != 0) {
            uVar4 = 2;
          }
          goto LAB_001aad88;
        }
        bVar2 = *(byte *)(lVar6 + uVar12);
joined_r0x001aacf0:
        uVar4 = (uint)bVar2;
        if (uVar15 <= uVar14) {
LAB_001aacf4:
          if (uVar4 != 0xffffffff) {
            *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = 0;
            return param_1;
          }
          goto LAB_001aad80;
        }
LAB_001aac38:
        uVar11 = (ulong)(uVar4 & 0xff);
        lVar6 = *(long *)(pcVar7 + 0x30);
      } while ((*(ushort *)(lVar6 + uVar11 * 2) >> 0xd & 1) == 0);
      lVar6 = *(long *)param_1;
      uVar4 = 4;
      *(undefined8 *)(param_1 + *(long *)(lVar6 + -0x18) + 0x10) = 0;
      if (uVar14 != 0) {
        return param_1;
      }
    }
    else {
      lVar6 = *(long *)param_1;
      uVar4 = 4;
      *(undefined8 *)(param_1 + *(long *)(lVar6 + -0x18) + 0x10) = 0;
    }
  }
LAB_001aaad4:
  ios::clear((ios *)(param_1 + *(long *)(lVar6 + -0x18)),
             uVar4 | *(uint *)((ios *)(param_1 + *(long *)(lVar6 + -0x18)) + 0x20));
  return param_1;
}

