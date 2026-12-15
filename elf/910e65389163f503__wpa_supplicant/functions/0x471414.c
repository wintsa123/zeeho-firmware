// 功能：功能未能确认；函数体调用了 FUN_00465d5c、FUN_004161dc。
// rea decompile_all
// name: FUN_00471414
// address: 0x471414
// body: available
// range: 0x471414-0x471633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00471414(long *param_1,undefined1 *param_2,undefined1 param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  
  lVar2 = FUN_00465d5c();
  if (*(ulong *)(param_4 + 8) < 0xd) {
    FUN_004161dc(3,"Beacon request: Too short request data");
    return 0xffffffff;
  }
  cVar10 = *(char *)(*(long *)(param_4 + 0x10) + 6);
  if ((lVar2 == 0) || ((*(uint *)(lVar2 + 0x34) >> 5 & 1) == 0)) {
    uVar9 = param_2[5];
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x is not connected";
    uVar8 = param_2[4];
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  else if (cVar10 == '\x01') {
    if ((*(byte *)(lVar2 + 0x198) >> 5 & 1) != 0) goto LAB_0047154c;
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x does not support active beacon report";
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  else if (cVar10 == '\0') {
    if ((*(byte *)(lVar2 + 0x198) >> 4 & 1) != 0) goto LAB_0047154c;
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x does not support passive beacon report";
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  else {
    if (cVar10 != '\x02') {
      FUN_004161dc(3,"Beacon request: Unknown measurement mode %d");
      return 0xffffffff;
    }
    if ((*(byte *)(lVar2 + 0x198) >> 6 & 1) != 0) {
LAB_0047154c:
      lVar2 = FUN_00416fcc(*(ulong *)(param_4 + 8) + 10);
      if (lVar2 == 0) {
        return 0xffffffff;
      }
      cVar10 = (char)param_1[0x16d] + '\x01';
      if (cVar10 == '\0') {
        cVar10 = '\x01';
      }
      *(char *)(param_1 + 0x16d) = cVar10;
      FUN_004707c0(lVar2,5);
      FUN_004707c0(lVar2,0);
      FUN_004707c0(lVar2,(char)param_1[0x16d]);
      FUN_00470828(lVar2,0);
      FUN_004707c0(lVar2,0x26);
      FUN_004707c0(lVar2,(int)*(undefined8 *)(param_4 + 8) + 3);
      FUN_004707c0(lVar2,1);
      FUN_004707c0(lVar2,param_3);
      FUN_004707c0(lVar2,5);
      FUN_004707e8(lVar2,param_4);
      uVar1 = FUN_0046df60(param_1,*(undefined4 *)(*param_1 + 0x8b0),0,param_2,
                           *(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8));
      FUN_0041711c(lVar2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      return (uint)*(byte *)(param_1 + 0x16d);
    }
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x does not support table beacon report";
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  FUN_004161dc(3,pcVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  return 0xffffffff;
}

