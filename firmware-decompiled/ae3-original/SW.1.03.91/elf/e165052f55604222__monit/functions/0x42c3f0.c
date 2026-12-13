// 功能：功能未能确认；可见对 __ctype_toupper_loc、StringBuffer_append 的调用。
// rea decompile_all
// name: FUN_0042c3f0
// address: 0x42c3f0
// body: available
// range: 0x42c3f0-0x42c66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c3f0(byte *param_1,uint param_2,char param_3,long param_4,long param_5,char param_6,
                 undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  __int32_t **pp_Var2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 *local_d0;
  undefined1 *puStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  uVar7 = *(undefined8 *)(param_4 + 0x30);
  local_8 = param_8;
  if (param_3 == '\x01') {
    pp_Var2 = __ctype_toupper_loc();
    StringBuffer_append(uVar7,"<tr><td>%c%s</td>",(*pp_Var2)[*param_1],param_1 + 1);
    if (param_6 == '\0') {
      pcVar3 = "<td class=\'gray-text\'>-</td>";
      uVar7 = *(undefined8 *)(param_4 + 0x30);
LAB_0042c54c:
      StringBuffer_append(uVar7,pcVar3);
      goto LAB_0042c550;
    }
  }
  else {
    StringBuffer_append(uVar7,"  %-28s ",param_1);
    if (param_6 == '\0') {
      uVar7 = *(undefined8 *)(param_4 + 0x30);
      pcVar3 = "\x1b[0;90m-\x1b[0m";
      goto LAB_0042c54c;
    }
  }
  local_c0 = auStack_10;
  uStack_b8 = 0xffffff80fffffff8;
  local_d0 = (undefined1 *)register0x00000008;
  puStack_c8 = (undefined1 *)register0x00000008;
  pcVar3 = (char *)Str_vcat(param_7,&local_d0);
  if ((param_2 == 0) || ((param_2 & *(uint *)(param_5 + 0x188)) == 0)) {
    pcVar4 = "<td>";
    pcVar5 = "\x1b[0;39m";
  }
  else {
    pcVar4 = "<td class=\'red-text\'>";
    pcVar5 = "\x1b[0;91m";
  }
  if (param_3 == '\x01') {
    pcVar5 = pcVar4;
  }
  StringBuffer_append(*(undefined8 *)(param_4 + 0x30),pcVar5);
  if (param_3 == '\x01') {
    pcVar5 = strrchr(pcVar3,10);
    if (pcVar5 != (char *)0x0) {
      StringBuffer_append(*(undefined8 *)(param_4 + 0x30),"<pre>");
    }
    escapeHTML(*(undefined8 *)(param_4 + 0x30),pcVar3);
    pcVar4 = "";
    if (pcVar5 != (char *)0x0) {
      pcVar4 = "</pre>";
    }
    StringBuffer_append(*(undefined8 *)(param_4 + 0x30),"%s</td>",pcVar4);
  }
  else {
    iVar6 = 0;
    pcVar5 = pcVar3;
    while( true ) {
      cVar1 = *pcVar5;
      uVar7 = *(undefined8 *)(param_4 + 0x30);
      if (cVar1 == '\0') break;
      if (cVar1 != '\r') {
        if (cVar1 == '\n') {
          if (pcVar5[1] != '\0') {
            StringBuffer_append(uVar7,&DAT_00482bc2);
          }
          iVar6 = 0;
        }
        else if (iVar6 < 0xc9) {
          iVar6 = iVar6 + 1;
          StringBuffer_append(uVar7,&DAT_0047f4e8);
        }
      }
      pcVar5 = pcVar5 + 1;
    }
    StringBuffer_append(uVar7,&DAT_0048ad66);
  }
  Mem_free(pcVar3,"_formatStatus","src/http/cervlet.c",0x115);
LAB_0042c550:
  pcVar3 = "\n";
  if (param_3 == '\x01') {
    pcVar3 = "</tr>";
  }
  StringBuffer_append(*(undefined8 *)(param_4 + 0x30),pcVar3);
  return;
}

