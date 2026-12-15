// 功能：功能未能确认；可见对 nl_dump、nl_af2str 的调用。
// rea decompile_all
// name: FUN_0010b200
// address: 0x10b200
// body: available
// range: 0x10b200-0x10b5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b200(long param_1,undefined8 param_2)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auStack_40 [64];
  
  FUN_0010aed0();
  nl_dump(param_2,"    id 0x%x ",*(undefined4 *)(param_1 + 0x50));
  uVar6 = nl_af2str(*(undefined1 *)(param_1 + 0x38),auStack_40,0x40);
  nl_dump_line(param_2,"family %s ",uVar6);
  iVar3 = nfnl_ct_test_use(param_1);
  if (iVar3 != 0) {
    uVar4 = nfnl_ct_get_use(param_1);
    nl_dump(param_2,"refcnt %u ",uVar4);
  }
  iVar3 = nfnl_ct_test_timeout(param_1);
  if (iVar3 != 0) {
    uVar7 = nfnl_ct_get_timeout(param_1);
    uVar6 = nl_msec2str((uVar7 & 0xffffffff) * 1000,auStack_40,0x40);
    nl_dump(param_2,"timeout %s ",uVar6);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    nl_dump(param_2,&DAT_00110386);
  }
  bVar2 = (*(uint *)(param_1 + 0x3c) & 1) != 0;
  if (bVar2) {
    nl_dump(param_2,&DAT_00110391,"","EXPECTED");
  }
  uVar5 = (uint)bVar2;
  if ((*(uint *)(param_1 + 0x3c) >> 1 & 1) == 0) {
    uVar5 = bVar2 + 1;
    pcVar1 = ",";
    if (bVar2 == 0) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"NOREPLY");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 2 & 1) != 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"ASSURED");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 3 & 1) == 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"NOTSENT");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 4 & 1) != 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,&DAT_001103ae);
  }
  if ((*(uint *)(param_1 + 0x3c) >> 5 & 1) != 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,&DAT_001103b3);
  }
  if ((*(uint *)(param_1 + 0x3c) >> 6 & 1) != 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"SEQADJUST");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 7 & 1) == 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"SNAT_INIT");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 8 & 1) == 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"DNAT_INIT");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 9 & 1) != 0) {
    bVar2 = uVar5 == 0;
    uVar5 = uVar5 + 1;
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"DYING");
  }
  if ((*(uint *)(param_1 + 0x3c) >> 10 & 1) != 0) {
    pcVar1 = ",";
    if (uVar5 == 0) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"FIXED_TIMEOUT");
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    nl_dump(param_2,&DAT_001103ea);
  }
  nl_dump(param_2,"\n");
  return;
}

