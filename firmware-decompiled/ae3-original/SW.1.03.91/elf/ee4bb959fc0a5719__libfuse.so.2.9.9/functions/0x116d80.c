// 功能：功能未能确认；可见对 fuse_chan_bufsize、fuse_reply_err 的调用。
// rea decompile_all
// name: FUN_00116d80
// address: 0x116d80
// body: available
// range: 0x116d80-0x116fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116d80(long *param_1,undefined8 param_2,uint *param_3)

{
  uint param2;
  uint param3;
  ulong param2_00;
  code *pcVar1;
  int *piVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_78 [16];
  undefined8 *local_68;
  undefined8 uStack_60;
  char *local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  uint local_38;
  uint local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  piVar2 = (int *)*param_1;
  lVar4 = *(long *)(piVar2 + 0x60);
  param2_00 = fuse_chan_bufsize(param_1[0xb]);
  lVar5 = *(long *)(*param_1 + 0x180);
  if (*piVar2 != 0) {
    fprintf(_stderr,"CUSE_INIT: %u.%u\n",*param_3,param_3[1]);
    fprintf(_stderr,"flags=0x%08x\n",param_3[3]);
  }
  param2 = *param_3;
  param3 = param_3[1];
  piVar2[0x65] = param2;
  piVar2[0x66] = param3;
  piVar2[0x6a] = 0;
  piVar2[0x6b] = 0;
  if (param2 < 7) {
    fprintf(_stderr,"cuse: unsupported protocol version: %u.%u\n",param2,param3);
    fuse_reply_err(param_1,0x47);
  }
  else {
    uVar3 = param2_00;
    if (param2_00 < 0x2000) {
      uVar3 = 0x2000;
      fprintf(_stderr,"cuse: warning: buffer size too small: %zu\n",param2_00);
    }
    if (uVar3 - 0x1000 < (ulong)(uint)piVar2[0x68]) {
      piVar2[0x68] = (int)(uVar3 - 0x1000);
    }
    piVar2[0x5e] = 1;
    if (*(code **)(piVar2 + 0xc) != (code *)0x0) {
      (**(code **)(piVar2 + 0xc))(*(undefined8 *)(piVar2 + 0x62),piVar2 + 0x65);
    }
    local_48 = 0x1300000007;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    uStack_28 = 0;
    local_40 = (ulong)*(uint *)(lVar4 + 100) << 0x20;
    local_38 = *(uint *)(lVar4 + 0x58);
    local_34 = piVar2[0x68];
    local_30 = *(undefined8 *)(lVar4 + 0x5c);
    if (*piVar2 != 0) {
      fprintf(_stderr,"   CUSE_INIT: %u.%u\n",7,0x13);
      fprintf(_stderr,"   flags=0x%08x\n",local_40._4_4_);
      fprintf(_stderr,"   max_read=0x%08x\n",local_38);
      fprintf(_stderr,"   max_write=0x%08x\n",local_34);
      fprintf(_stderr,"   dev_major=%u\n",(uint)local_30);
      fprintf(_stderr,"   dev_minor=%u\n",local_30._4_4_);
      fprintf(_stderr,"   dev_info: %.*s\n",*(int *)(lVar4 + 0x68),(char *)(lVar4 + 0x6c));
    }
    uStack_60 = 0x48;
    uStack_50 = (ulong)*(uint *)(lVar4 + 0x68);
    local_68 = &local_48;
    local_58 = (char *)(lVar4 + 0x6c);
    FUN_001124e8(param_1,0,auStack_78,3);
    pcVar1 = *(code **)(lVar5 + 8);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined8 *)(piVar2 + 0x62));
    }
    FUN_00112470(param_1);
  }
  return;
}

