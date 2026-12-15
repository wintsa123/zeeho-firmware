// 功能：QFont：比较两个值的先后次序。
// rea decompile_all
// name: QFont::operator<
// address: 0x26b3f0
// body: available
// range: 0x26b3f0-0x26b5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26b508 to 0x1e6890 <EXTERNAL>::operator< (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::TEMPNAMEPLACEHOLDERVALUE(QFont const&) const */

ulong __thiscall QFont::operator<(QFont *this,QFont *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  ulong uVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  
  lVar12 = *(long *)this;
  lVar11 = *(long *)param_1;
  if (lVar12 == lVar11) {
    return 0;
  }
  dVar14 = *(double *)(lVar11 + 0x20);
  dVar13 = *(double *)(lVar12 + 0x20);
  if (dVar14 != dVar13) {
LAB_0026b428:
    return (ulong)(dVar14 < dVar13);
  }
  dVar14 = *(double *)(lVar11 + 0x28);
  dVar13 = *(double *)(lVar12 + 0x28);
  if (dVar14 != dVar13) goto LAB_0026b428;
  if (((*(byte *)(lVar11 + 0x33) ^ *(byte *)(lVar12 + 0x33)) & 0x7f) == 0) {
    if (((*(byte *)(lVar11 + 0x34) ^ *(byte *)(lVar12 + 0x34)) & 3) == 0) {
      if (((*(ushort *)(lVar11 + 0x34) ^ *(ushort *)(lVar12 + 0x34)) & 0x3ffc) == 0) {
        bVar3 = *(byte *)(lVar12 + 0x32) <= *(byte *)(lVar11 + 0x32);
        if ((*(byte *)(lVar11 + 0x32) == *(byte *)(lVar12 + 0x32)) &&
           (bVar3 = *(ushort *)(lVar12 + 0x30) <= *(ushort *)(lVar11 + 0x30),
           *(ushort *)(lVar11 + 0x30) == *(ushort *)(lVar12 + 0x30))) {
          cVar5 = ::operator==((QString *)(lVar11 + 8),(QString *)(lVar12 + 8));
          if (cVar5 == '\0') {
            uVar7 = ::operator<((QString *)(lVar11 + 8),(QString *)(lVar12 + 8));
            return uVar7;
          }
          lVar11 = *(long *)this;
          lVar12 = *(long *)param_1;
          bVar6 = *(byte *)(lVar11 + 0x48);
          bVar8 = *(byte *)(lVar12 + 0x48);
          if (((bVar8 ^ bVar6) & 0x70) == 0) {
            if (-1 < (char)(bVar8 ^ bVar6)) {
              iVar1 = *(int *)(lVar11 + 0x4c);
              iVar2 = *(int *)(lVar12 + 0x4c);
              bVar4 = SBORROW4(iVar2,iVar1);
              bVar3 = iVar2 - iVar1 < 0;
              if (iVar2 == iVar1) {
                iVar1 = *(int *)(lVar11 + 0x50);
                iVar2 = *(int *)(lVar12 + 0x50);
                bVar4 = SBORROW4(iVar2,iVar1);
                bVar3 = iVar2 - iVar1 < 0;
                if (iVar2 == iVar1) {
                  iVar1 = (bVar8 & 1) * 8 + (bVar8 >> 1 & 1) * 4 + (bVar8 >> 2 & 1) * 2 +
                          (bVar8 >> 3 & 1);
                  iVar2 = (bVar6 & 1) * 8 + (bVar6 >> 1 & 1) * 4 + (bVar6 >> 2 & 1) * 2 +
                          (bVar6 >> 3 & 1);
                  bVar4 = SBORROW4(iVar1,iVar2);
                  bVar3 = iVar1 - iVar2 < 0;
                }
              }
              return (ulong)(bVar3 != bVar4);
            }
            bVar8 = bVar8 >> 7;
            bVar6 = bVar6 >> 7;
          }
          else {
            bVar8 = bVar8 >> 4 & 7;
            bVar6 = bVar6 >> 4 & 7;
          }
          bVar3 = bVar6 <= bVar8;
        }
        goto LAB_0026b470;
      }
      uVar10 = *(ushort *)(lVar11 + 0x34) >> 2 & 0xfff;
      uVar9 = *(ushort *)(lVar12 + 0x34) >> 2 & 0xfff;
    }
    else {
      uVar10 = *(byte *)(lVar11 + 0x34) & 3;
      uVar9 = *(byte *)(lVar12 + 0x34) & 3;
    }
  }
  else {
    uVar10 = *(byte *)(lVar11 + 0x33) & 0x7f;
    uVar9 = *(byte *)(lVar12 + 0x33) & 0x7f;
  }
  bVar3 = uVar9 <= uVar10;
LAB_0026b470:
  return (ulong)!bVar3;
}

