// 功能：功能未能确认；可见对 fread、x_AddResult 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileRead
// address: 0x312e88
// body: available
// range: 0x312e88-0x31309b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileRead(void*) */

bool __thiscall ECSDK_MARKUP::FilePos::FileRead(FilePos *this,void *param_1)

{
  FilePos *pFVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  short *__src;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  sVar6 = fread(param_1,(long)*(int *)(this + 0xc),1,*(FILE **)this);
  iVar9 = 0;
  if (*(int *)(this + 0x28) != 0) {
    iVar9 = *(int *)(this + 0xc) / *(int *)(this + 0x28);
  }
  *(int *)(this + 0x2c) = iVar9;
  if (sVar6 == 1) {
    pFVar1 = this + 0x30;
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + (long)*(int *)(this + 0xc);
    x_AddResult(pFVar1,"read",*(undefined8 *)(this + 0x50),0x18,iVar9,0xffffffff);
    iVar9 = *(int *)(this + 0x28);
    iVar8 = *(int *)(this + 0x2c) + -1;
    if (*(int *)(this + 0x2c) != 0) {
      __src = (short *)0x0;
      iVar10 = 0;
      psVar7 = param_1;
      iVar5 = iVar9;
      do {
        while( true ) {
          if (iVar9 == 1) {
            bVar2 = (char)*psVar7 == '\0';
          }
          else {
            bVar2 = *psVar7 == 0;
          }
          bVar3 = __src != (short *)0x0;
          if (!bVar2) break;
          if (bVar3 && __src != psVar7) {
            memmove((void *)((long)__src - (long)(iVar5 * iVar10)),__src,(long)psVar7 - (long)__src)
            ;
            iVar5 = *(int *)(this + 0x28);
          }
          __src = (short *)((long)psVar7 + (long)iVar5);
          bVar3 = __src != (short *)0x0;
          iVar8 = iVar8 + -1;
          iVar10 = iVar10 + 1;
          psVar7 = __src;
          if (iVar8 == -1) goto LAB_00312fa0;
        }
        iVar8 = iVar8 + -1;
        psVar7 = (short *)((long)psVar7 + (long)iVar5);
      } while (iVar8 != -1);
LAB_00312fa0:
      if (bVar3 && __src != psVar7) {
        memmove((void *)((long)__src - (long)(iVar10 * iVar5)),__src,(long)psVar7 - (long)__src);
      }
      if (iVar10 == 0) {
        iVar9 = *(int *)(this + 0x28);
      }
      else {
        x_AddResult(pFVar1,"nulls_removed",0,1,iVar10,0xffffffff);
        iVar9 = *(int *)(this + 0x28);
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) - iVar10;
      }
    }
    if ((iVar9 < 2) || (cVar4 = x_EndianSwapRequired(*(int *)(this + 8)), cVar4 == '\0')) {
      return true;
    }
    x_EndianSwapUTF16(param_1,*(int *)(this + 0x2c));
    x_AddResult(pFVar1,"endian_swap",0,0,0xffffffff);
  }
  else {
    FileErrorAddResult(this);
  }
  return sVar6 == 1;
}

