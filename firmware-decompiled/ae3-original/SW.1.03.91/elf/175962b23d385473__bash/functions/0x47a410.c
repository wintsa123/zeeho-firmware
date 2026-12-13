// 功能：功能未能确认；可见对 strncmp、sh_stat 的调用。
// rea decompile_all
// name: sh_eaccess
// address: 0x47a410
// body: available
// range: 0x47a410-0x47a54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sh_eaccess(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *__s2;
  undefined1 auStack_80 [16];
  uint local_70;
  int local_68;
  __gid_t local_64;
  
  if (*param_1 == '/') {
    if ((param_1[1] == 'd') && (iVar2 = strncmp(param_1,"/dev/fd/",8), iVar2 == 0)) {
LAB_0047a488:
      iVar2 = sh_stat(param_1,auStack_80);
      if (iVar2 < 0) {
        return -1;
      }
      if ((DAT_004a78bc != 0) || (((param_2 & 1) != 0 && ((local_70 & 0x49) == 0)))) {
        if (DAT_004a78bc == local_68) {
          param_2 = param_2 << 6;
        }
        else {
          iVar2 = group_member(local_64);
          if (iVar2 != 0) {
            param_2 = param_2 << 3;
          }
        }
        if ((param_2 & local_70) == 0) {
          piVar3 = __errno_location();
          *piVar3 = 0xd;
          return -1;
        }
      }
      return 0;
    }
    iVar2 = strncmp(param_1,"/dev/std",8);
    if (iVar2 == 0) {
      cVar1 = param_1[8];
      if (cVar1 == 'i') {
        __s2 = "in";
      }
      else if (cVar1 == 'o') {
        __s2 = "out";
      }
      else {
        if (cVar1 != 'e') goto LAB_0047a534;
        __s2 = "err";
      }
      iVar2 = strcmp(param_1 + 8,__s2);
      if (iVar2 == 0) goto LAB_0047a488;
    }
  }
LAB_0047a534:
  iVar2 = faccessat(-100,param_1,param_2,0x200);
  return iVar2;
}

