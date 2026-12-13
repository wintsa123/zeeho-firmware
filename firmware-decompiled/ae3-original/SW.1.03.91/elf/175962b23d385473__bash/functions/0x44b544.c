// 功能：检查 mail。
// rea decompile_all
// name: check_mail
// address: 0x44b544
// body: available
// range: 0x44b544-0x44b797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_mail(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  undefined1 auStack_80 [48];
  long local_50;
  long local_38;
  long local_28;
  
  pcVar3 = (char *)get_string_value("_");
  pcVar5 = (char *)0x0;
  if (pcVar3 != (char *)0x0) {
    sVar4 = strlen(pcVar3);
    pcVar5 = (char *)xmalloc(sVar4 + 1);
    pcVar5 = strcpy(pcVar5,pcVar3);
  }
  uVar9 = 0;
  do {
    if (DAT_004b21b8 <= (int)uVar9) {
      if (pcVar5 == (char *)0x0) {
        unbind_variable("_");
      }
      else {
        bind_variable("_",pcVar5,0);
        free(pcVar5);
      }
      return;
    }
    lVar8 = uVar9 * 8;
    pcVar3 = (char *)**(undefined8 **)(DAT_004b21b0 + lVar8);
    if (*pcVar3 != '\0') {
      lVar7 = (*(undefined8 **)(DAT_004b21b0 + lVar8))[3];
      iVar2 = mailstat(pcVar3,auStack_80);
      if (iVar2 == 0) {
        if (local_50 < 1) {
          if ((local_50 == 0) &&
             (lVar7 = *(long *)(DAT_004b21b0 + lVar8), 0 < *(long *)(lVar7 + 0x20))) {
            *(long *)(lVar7 + 0x10) = local_38;
            *(long *)(lVar7 + 0x18) = local_28;
            *(undefined8 *)(lVar7 + 0x20) = 0;
            *(uint *)(lVar7 + 0x28) = *(uint *)(lVar7 + 0x28) | 1;
          }
        }
        else if (lVar7 < local_28) {
          pcVar10 = *(char **)(*(long *)(DAT_004b21b0 + lVar8) + 8);
          pcVar6 = "You have mail in $_";
          if (pcVar10 != (char *)0x0) {
            pcVar6 = pcVar10;
          }
          bind_variable("_",pcVar3,0);
          lVar7 = (*(undefined8 **)(DAT_004b21b0 + lVar8))[4];
          iVar2 = mailstat(**(undefined8 **)(DAT_004b21b0 + lVar8),auStack_80);
          bVar1 = lVar7 < local_50;
          FUN_0044b0d0(uVar9 & 0xffffffff);
          if (*(long *)(*(long *)(DAT_004b21b0 + lVar8) + 0x10) <
              *(long *)(*(long *)(DAT_004b21b0 + lVar8) + 0x18)) {
            if ((pcVar10 == (char *)0x0) && (iVar2 == 0 && bVar1)) {
              pcVar6 = "You have new mail in $_";
            }
          }
          else if (iVar2 != 0 || !bVar1) goto LAB_0044b744;
          pcVar6 = (char *)expand_string_to_string(pcVar6,1);
          if (pcVar6 == (char *)0x0) {
            putchar(10);
          }
          else {
            puts(pcVar6);
            free(pcVar6);
          }
        }
      }
      if (mail_warning != 0) {
        lVar7 = (*(undefined8 **)(DAT_004b21b0 + lVar8))[2];
        iVar2 = mailstat(**(undefined8 **)(DAT_004b21b0 + lVar8),auStack_80);
        if (((iVar2 == 0) && (0 < local_50)) && (lVar7 < local_38)) {
          FUN_0044b0d0((int)uVar9);
          printf("The mail in %s has been read\n",pcVar3);
        }
      }
    }
LAB_0044b744:
    uVar9 = uVar9 + 1;
  } while( true );
}

