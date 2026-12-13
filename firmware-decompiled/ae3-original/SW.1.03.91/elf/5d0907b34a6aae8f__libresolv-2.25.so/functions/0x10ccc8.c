// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: _gethtent
// address: 0x10ccc8
// body: available
// range: 0x10ccc8-0x10cf67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * _gethtent(void)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined8 *puVar6;
  long lVar7;
  
  if ((DAT_00121748 == (FILE *)0x0) &&
     (DAT_00121748 = fopen("/etc/hosts","rce"), DAT_00121748 == (FILE *)0x0)) {
    puVar1 = PTR_00120fd8;
    lVar7 = tpidr_el0;
    *(undefined4 *)(puVar1 + lVar7) = 0xffffffff;
    return (undefined8 *)0x0;
  }
  pcVar3 = fgets(&DAT_001219c0,0x2000,DAT_00121748);
  do {
    if (pcVar3 == (char *)0x0) {
      puVar1 = PTR_00120fd8;
      lVar7 = tpidr_el0;
      *(undefined4 *)(puVar1 + lVar7) = 1;
      return (undefined8 *)0x0;
    }
    if ((*pcVar3 != '#') && (pcVar4 = strpbrk(pcVar3,"#\n"), pcVar4 != (char *)0x0)) {
      *pcVar4 = '\0';
      pcVar4 = strpbrk(pcVar3," \t");
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
        iVar2 = inet_pton(10,pcVar3,&DAT_00121890);
        if (iVar2 < 1) {
          iVar2 = inet_pton(2,pcVar3,&DAT_00121890);
          if (iVar2 < 1) goto LAB_0010cd94;
          puVar1 = PTR_00120fc0;
          lVar7 = tpidr_el0;
          if (((uint)*(undefined8 *)(*(long *)(puVar1 + lVar7) + 8) >> 0xd & 1) == 0) {
            DAT_00121768._4_4_ = 4;
            DAT_00121768._0_4_ = 2;
          }
          else {
            DAT_0012189c = (undefined4)DAT_00121890;
            DAT_00121768._4_4_ = 0x10;
            DAT_00121768._0_4_ = 10;
            DAT_00121890 = 0;
            DAT_00121898 = 0xffff0000;
          }
        }
        else {
          DAT_00121768._4_4_ = 0x10;
          DAT_00121768._0_4_ = 10;
          lVar7 = tpidr_el0;
        }
        DAT_00121758 = pcVar4 + 1;
        DAT_00121770 = &DAT_001218a0;
        DAT_001218a0 = &DAT_00121890;
        DAT_001218a8 = 0;
        if (pcVar4[1] == ' ' || pcVar4[1] == '\t') {
          do {
            DAT_00121758 = DAT_00121758 + 1;
          } while (*DAT_00121758 == ' ' || *DAT_00121758 == '\t');
        }
        puVar6 = &DAT_00121778;
        DAT_00121760 = &DAT_00121778;
        pcVar3 = strpbrk(DAT_00121758," \t");
        if (pcVar3 == (char *)0x0) {
LAB_0010cf38:
          puVar1 = PTR_00120fd8;
          DAT_00121778 = 0;
          *(undefined4 *)(puVar1 + lVar7) = 0;
          return &DAT_00121758;
        }
        *pcVar3 = '\0';
        pcVar4 = pcVar3 + 1;
        if ((pcVar4 == (char *)0x0) || (cVar5 = pcVar3[1], cVar5 == '\0')) goto LAB_0010cf38;
        do {
          if (cVar5 != ' ' && cVar5 != '\t') {
            if (puVar6 < &DAT_00121888) {
              *puVar6 = pcVar4;
              puVar6 = puVar6 + 1;
            }
            pcVar4 = strpbrk(pcVar4," \t");
            if (pcVar4 == (char *)0x0) break;
            *pcVar4 = '\0';
          }
          pcVar4 = pcVar4 + 1;
        } while ((pcVar4 != (char *)0x0) && (cVar5 = *pcVar4, cVar5 != '\0'));
        puVar1 = PTR_00120fd8;
        *puVar6 = 0;
        *(undefined4 *)(puVar1 + lVar7) = 0;
        return &DAT_00121758;
      }
    }
LAB_0010cd94:
    pcVar3 = fgets(&DAT_001219c0,0x2000,DAT_00121748);
  } while( true );
}

