// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0048144c
// address: 0x48144c
// body: available
// range: 0x48144c-0x48162b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048144c(char *param_1,char *param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  void *__ptr;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  if (param_2 != (char *)0x0) {
    sVar5 = strlen(param_2);
    uVar2 = (uint)sVar5;
    if (5 < uVar2) {
      iVar3 = FUN_004813c8(param_2,*param_3);
      if (iVar3 == 0) {
        if ((*(char *)param_3[3] == '\0') || (iVar3 = FUN_004813c8(param_2), iVar3 == 0)) {
          __ptr = (void *)FUN_00484b08();
          iVar3 = FUN_004813c8(param_2,__ptr);
          free(__ptr);
          if (iVar3 == 0) {
            lVar10 = 0;
            uVar9 = 0;
            do {
              bVar1 = param_2[lVar10];
              if ((byte)(bVar1 + 0x9f) < 0x1a) {
                uVar9 = uVar9 | 1;
              }
              else if ((byte)(bVar1 + 0xbf) < 0x1a) {
                uVar9 = uVar9 | 2;
              }
              else {
                uVar8 = uVar9 | 4;
                uVar9 = uVar9 | 8;
                if ((bVar1 - 0x30 & 0xff) < 10) {
                  uVar9 = uVar8;
                }
              }
              iVar3 = 0;
              pcVar7 = param_2;
              do {
                pcVar6 = strchr(pcVar7,(uint)bVar1);
                if (pcVar6 == (char *)0x0) break;
                pcVar7 = pcVar6 + 1;
                iVar3 = iVar3 + 1;
              } while (pcVar6[1] != '\0');
              if (uVar2 <= (uint)(iVar3 * 2)) {
                pcVar7 = "too many similar characters";
                goto LAB_004815dc;
              }
              lVar10 = lVar10 + 1;
            } while ((uint)lVar10 < uVar2);
            iVar3 = 4;
            uVar4 = 0xe;
            uVar8 = 1;
            do {
              if ((uVar9 & uVar8) != 0) {
                uVar4 = uVar4 - 2;
              }
              uVar8 = uVar8 << 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            if (uVar2 < uVar4) {
              pcVar7 = "too weak";
            }
            else {
              if (param_1 == (char *)0x0) {
                return 0;
              }
              if (*param_1 == '\0') {
                return 0;
              }
              iVar3 = FUN_004813c8(param_2,param_1);
              if (iVar3 == 0) {
                return 0;
              }
              pcVar7 = "similar to old password";
            }
          }
          else {
            pcVar7 = "similar to hostname";
          }
        }
        else {
          pcVar7 = "similar to gecos";
        }
      }
      else {
        pcVar7 = "similar to username";
      }
      goto LAB_004815dc;
    }
  }
  pcVar7 = "too short";
LAB_004815dc:
  printf("Bad password: %s\n",pcVar7);
  return 1;
}

