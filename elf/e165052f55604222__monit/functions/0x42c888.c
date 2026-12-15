// 功能：功能未能确认；可见对 StringBuffer_append 的调用。
// rea decompile_all
// name: FUN_0042c888
// address: 0x42c888
// body: available
// range: 0x42c888-0x42cc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c888(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  do {
    if (param_2 == (undefined8 *)0x0) {
      return;
    }
    pcVar3 = (char *)*param_2;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "";
    }
    StringBuffer_append(*param_1,"<tr class=\'stripe\'><td>Alert mail to</td><td>%s</td></tr>",
                        pcVar3);
    StringBuffer_append(*param_1,"<tr><td>Alert on</td><td>");
    uVar1 = *(uint *)(param_2 + 6);
    if (uVar1 == 0) {
      pcVar3 = "No events";
LAB_0042c904:
      uVar2 = *param_1;
LAB_0042c924:
      StringBuffer_append(uVar2,pcVar3);
    }
    else {
      uVar2 = *param_1;
      if (uVar1 == 0x7fffffff) {
        pcVar3 = "All events";
        goto LAB_0042c924;
      }
      if ((uVar1 >> 0x11 & 1) != 0) {
        StringBuffer_append(uVar2,"Action ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x1a & 1) != 0) {
        StringBuffer_append(*param_1,"ByteIn ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x1b & 1) != 0) {
        StringBuffer_append(*param_1,"ByteOut ");
      }
      if ((*(uint *)(param_2 + 6) & 1) != 0) {
        StringBuffer_append(*param_1,"Checksum ");
      }
      if ((*(uint *)(param_2 + 6) >> 5 & 1) != 0) {
        StringBuffer_append(*param_1,"Connection ");
      }
      if ((*(uint *)(param_2 + 6) >> 0xf & 1) != 0) {
        StringBuffer_append(*param_1,"Content ");
      }
      if ((*(uint *)(param_2 + 6) >> 0xb & 1) != 0) {
        StringBuffer_append(*param_1,"Data ");
      }
      if ((*(uint *)(param_2 + 6) >> 0xc & 1) != 0) {
        StringBuffer_append(*param_1,"Exec ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x1e & 1) != 0) {
        StringBuffer_append(*param_1,"Exist ");
      }
      if ((*(uint *)(param_2 + 6) >> 0xd & 1) != 0) {
        StringBuffer_append(*param_1,"Fsflags ");
      }
      if ((*(uint *)(param_2 + 6) >> 8 & 1) != 0) {
        StringBuffer_append(*param_1,&DAT_0047eb87);
      }
      if ((*(uint *)(param_2 + 6) >> 0x10 & 1) != 0) {
        StringBuffer_append(*param_1,"Instance ");
      }
      if ((*(uint *)(param_2 + 6) >> 10 & 1) != 0) {
        StringBuffer_append(*param_1,"Invalid ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x17 & 1) != 0) {
        StringBuffer_append(*param_1,"Link ");
      }
      if ((*(uint *)(param_2 + 6) >> 9 & 1) != 0) {
        StringBuffer_append(*param_1,"Nonexist ");
      }
      if ((*(uint *)(param_2 + 6) >> 6 & 1) != 0) {
        StringBuffer_append(*param_1,"Permission ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x1c & 1) != 0) {
        StringBuffer_append(*param_1,"PacketIn ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x1d & 1) != 0) {
        StringBuffer_append(*param_1,"PacketOut ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x12 & 1) != 0) {
        StringBuffer_append(*param_1,&DAT_0047ebd7);
      }
      if ((*(uint *)(param_2 + 6) >> 0xe & 1) != 0) {
        StringBuffer_append(*param_1,"Ping ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x13 & 1) != 0) {
        StringBuffer_append(*param_1,&DAT_0047ebd6);
      }
      if ((*(uint *)(param_2 + 6) >> 1 & 1) != 0) {
        StringBuffer_append(*param_1,"Resource ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x19 & 1) != 0) {
        StringBuffer_append(*param_1,"Saturation ");
      }
      if ((*(uint *)(param_2 + 6) >> 4 & 1) != 0) {
        StringBuffer_append(*param_1,"Size ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x18 & 1) != 0) {
        StringBuffer_append(*param_1,"Speed ");
      }
      if ((*(uint *)(param_2 + 6) >> 0x15 & 1) != 0) {
        StringBuffer_append(*param_1,"Status ");
      }
      if ((*(uint *)(param_2 + 6) >> 2 & 1) != 0) {
        StringBuffer_append(*param_1,"Timeout ");
      }
      if ((*(uint *)(param_2 + 6) >> 3 & 1) != 0) {
        StringBuffer_append(*param_1,"Timestamp ");
      }
      if ((*(uint *)(param_2 + 6) >> 7 & 1) != 0) {
        StringBuffer_append(*param_1,&DAT_0047ec1b);
      }
      if ((*(uint *)(param_2 + 6) >> 0x16 & 1) != 0) {
        pcVar3 = "Uptime ";
        goto LAB_0042c904;
      }
    }
    StringBuffer_append(*param_1,"</td></tr>");
    if (*(int *)((long)param_2 + 0x34) != 0) {
      StringBuffer_append(*param_1,"<tr><td>Alert reminder</td><td>%u cycles</td></tr>");
    }
    param_2 = (undefined8 *)param_2[7];
  } while( true );
}

