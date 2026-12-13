// 功能：功能未能确认；可见对 std::string::_M_replace_aux、strcmp 的调用。
// rea decompile_all
// name: std::locale::name
// address: 0x1bcc98
// body: available
// range: 0x1bcc98-0x1bcf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::name() const */

void std::locale::name(void)

{
  int iVar1;
  long *in_x0;
  size_t sVar2;
  long lVar3;
  long lVar4;
  string *in_x8;
  char *__s1;
  char *__s2;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  
  puVar8 = *(undefined8 **)(*in_x0 + 0x20);
  *(undefined1 **)in_x8 = &DAT_00293bd0;
  pcVar7 = (char *)*puVar8;
  if (pcVar7 == (char *)0x0) {
    std::string::_M_replace_aux(in_x8,0,std::string::_Rep::_S_empty_rep_storage,1,'*');
    return;
  }
  if (puVar8[1] != 0) {
    uVar6 = 0;
    __s1 = pcVar7;
    do {
      uVar6 = uVar6 + 1;
      __s2 = (char *)puVar8[uVar6];
      iVar1 = strcmp(__s1,__s2);
      __s1 = __s2;
    } while (iVar1 == 0 && uVar6 < 0xb);
    if (iVar1 != 0) {
                    /* try { // try from 001bcd24 to 001bcf43 has its CatchHandler @ 001bcf78 */
      std::string::reserve(in_x8,0x80);
      sVar2 = strlen("LC_CTYPE");
      std::string::append(in_x8,"LC_CTYPE",sVar2);
      lVar3 = *(long *)in_x8;
      lVar5 = *(long *)(lVar3 + -0x18);
      uVar6 = lVar5 + 1;
      if ((*(ulong *)(lVar3 + -0x10) < uVar6) || (0 < *(int *)(lVar3 + -8))) {
        std::string::reserve(in_x8,uVar6);
        lVar3 = *(long *)in_x8;
      }
      *(undefined1 *)(lVar3 + *(long *)(lVar3 + -0x18)) = 0x3d;
      lVar3 = *(long *)in_x8;
      if ((undefined8 *)(lVar3 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        *(ulong *)(lVar3 + -0x18) = uVar6;
        *(undefined4 *)(lVar3 + -8) = 0;
        *(undefined1 *)(lVar3 + -0x18 + lVar5 + 0x19) = 0;
      }
      pcVar7 = (char *)**(undefined8 **)(*in_x0 + 0x20);
      sVar2 = strlen(pcVar7);
      std::string::append(in_x8,pcVar7,sVar2);
      lVar5 = 8;
      do {
        lVar4 = *(long *)in_x8;
        lVar3 = *(long *)(lVar4 + -0x18);
        uVar6 = lVar3 + 1;
        if ((*(ulong *)(lVar4 + -0x10) < uVar6) || (0 < *(int *)(lVar4 + -8))) {
          std::string::reserve(in_x8,uVar6);
          lVar4 = *(long *)in_x8;
        }
        *(undefined1 *)(lVar4 + *(long *)(lVar4 + -0x18)) = 0x3b;
        lVar4 = *(long *)in_x8;
        if ((undefined8 *)(lVar4 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          *(ulong *)(lVar4 + -0x18) = uVar6;
          *(undefined4 *)(lVar4 + -8) = 0;
          *(undefined1 *)(lVar4 + -0x18 + lVar3 + 0x19) = 0;
        }
        pcVar7 = *(char **)((long)&PTR_s_LC_CTYPE_00285db0 + lVar5);
        sVar2 = strlen(pcVar7);
        std::string::append(in_x8,pcVar7,sVar2);
        lVar4 = *(long *)in_x8;
        lVar3 = *(long *)(lVar4 + -0x18);
        uVar6 = lVar3 + 1;
        if ((*(ulong *)(lVar4 + -0x10) < uVar6) || (0 < *(int *)(lVar4 + -8))) {
          std::string::reserve(in_x8,uVar6);
          lVar4 = *(long *)in_x8;
        }
        *(undefined1 *)(lVar4 + *(long *)(lVar4 + -0x18)) = 0x3d;
        lVar4 = *(long *)in_x8;
        if ((undefined8 *)(lVar4 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          *(ulong *)(lVar4 + -0x18) = uVar6;
          *(undefined4 *)(lVar4 + -8) = 0;
          *(undefined1 *)(lVar4 + -0x18 + lVar3 + 0x19) = 0;
        }
        pcVar7 = *(char **)(*(long *)(*in_x0 + 0x20) + lVar5);
        sVar2 = strlen(pcVar7);
        std::string::append(in_x8,pcVar7,sVar2);
        lVar5 = lVar5 + 8;
      } while (lVar5 != 0x60);
      return;
    }
  }
  sVar2 = strlen(pcVar7);
  std::string::assign(in_x8,pcVar7,sVar2);
  return;
}

