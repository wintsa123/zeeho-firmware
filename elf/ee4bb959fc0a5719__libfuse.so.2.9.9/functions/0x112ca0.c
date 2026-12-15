// 功能：功能未能确认；可见对 fuse_chan_bufsize、fuse_reply_err 的调用。
// rea decompile_all
// name: FUN_00112ca0
// address: 0x112ca0
// body: available
// range: 0x112ca0-0x113167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00112ca0(long *param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  ulong param2;
  undefined8 uVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  piVar4 = (int *)*param_1;
  param2 = fuse_chan_bufsize(param_1[0xb]);
  if ((*piVar4 == 0) || (fprintf(_stderr,"INIT: %u.%u\n",*param_3,param_3[1]), *param_3 != 7)) {
LAB_00112d34:
    uVar1 = *param_3;
    uVar3 = param_3[1];
    local_10._0_4_ = 0;
    local_10._4_4_ = 0;
    local_8 = 0;
    piVar4[0x65] = uVar1;
    piVar4[0x66] = uVar3;
    piVar4[0x6a] = 0;
    piVar4[0x6b] = 0;
    local_18 = 0x1300000007;
    if (uVar1 < 7) {
      fprintf(_stderr,"fuse: unsupported protocol version: %u.%u\n",uVar1,uVar3);
      fuse_reply_err(param_1,0x47);
      return;
    }
    if (uVar1 != 7) {
      uVar2 = 0x18;
      goto LAB_00112da0;
    }
  }
  else {
    uVar3 = param_3[1];
    if (5 < uVar3) {
      fprintf(_stderr,"flags=0x%08x\n",param_3[3]);
      fprintf(_stderr,"max_readahead=0x%08x\n",param_3[2]);
      goto LAB_00112d34;
    }
    piVar4[0x65] = 7;
    piVar4[0x66] = uVar3;
    piVar4[0x6a] = 0;
    piVar4[0x6b] = 0;
  }
  local_8 = 0;
  local_10 = 0;
  local_18 = 0x1300000007;
  if (uVar3 < 6) {
    piVar4[0x67] = 0;
    piVar4[0x69] = 0;
  }
  else {
    uVar3 = param_3[3];
    if (piVar4[0x67] != 0) {
      piVar4[0x67] = uVar3 & 1;
    }
    if (param_3[2] < (uint)piVar4[0x69]) {
      piVar4[0x69] = param_3[2];
    }
    if ((uVar3 & 1) != 0) {
      piVar4[0x6a] = 1;
    }
    if ((uVar3 >> 1 & 1) != 0) {
      piVar4[0x6a] = piVar4[0x6a] | 2;
    }
    if ((uVar3 >> 3 & 1) != 0) {
      piVar4[0x6a] = piVar4[0x6a] | 8;
    }
    if ((uVar3 >> 4 & 1) != 0) {
      piVar4[0x6a] = piVar4[0x6a] | 0x10;
    }
    if ((uVar3 >> 5 & 1) != 0) {
      piVar4[0x6a] = piVar4[0x6a] | 0x20;
    }
    if ((uVar3 >> 6 & 1) != 0) {
      piVar4[0x6a] = piVar4[0x6a] | 0x40;
    }
    if ((uVar3 >> 10 & 1) != 0) {
      piVar4[0x6a] = piVar4[0x6a] | 0x400;
    }
  }
  uVar3 = *(uint *)(*param_1 + 0x198);
  if (0xd < uVar3) {
    uVar1 = piVar4[0x6a];
    piVar4[0x6a] = uVar1 | 0x180;
    if (piVar4[6] != 0) {
      piVar4[0x6b] = piVar4[0x6b] | 0x80;
    }
    if (piVar4[7] != 0) {
      piVar4[0x6b] = piVar4[0x6b] | 0x100;
    }
    piVar4[0x6a] = uVar1 | 0x380;
    if (piVar4[8] != 0) {
      piVar4[0x6b] = piVar4[0x6b] | 0x200;
    }
    if (0x11 < uVar3) {
      piVar4[0x6a] = uVar1 | 0xb80;
    }
  }
  if (piVar4[2] != 0) {
    piVar4[0x6b] = piVar4[0x6b] | 8;
  }
  if (((*(long *)(piVar4 + 0x4a) != 0) && (*(long *)(piVar4 + 0x4c) != 0)) && (piVar4[3] == 0)) {
    piVar4[0x6b] = piVar4[0x6b] | 2;
  }
  if ((*(long *)(piVar4 + 0x5a) != 0) && (piVar4[4] == 0)) {
    piVar4[0x6b] = piVar4[0x6b] | 0x400;
  }
  if (piVar4[5] != 0) {
    piVar4[0x6b] = piVar4[0x6b] | 0x20;
  }
  uVar5 = param2;
  if (param2 < 0x2000) {
    uVar5 = 0x2000;
    fprintf(_stderr,"fuse: warning: buffer size too small: %zu\n",param2);
  }
  if (uVar5 - 0x1000 < (ulong)(uint)piVar4[0x68]) {
    piVar4[0x68] = (int)(uVar5 - 0x1000);
  }
  piVar4[0x5e] = 1;
  if (*(code **)(piVar4 + 0xc) != (code *)0x0) {
    (**(code **)(piVar4 + 0xc))(*(undefined8 *)(piVar4 + 0x62),piVar4 + 0x65);
  }
  if (piVar4[0xb] != 0) {
    piVar4[0x6b] = piVar4[0x6b] & 0xfffffdff;
  }
  if (piVar4[9] != 0) {
    piVar4[0x6b] = piVar4[0x6b] & 0xffffff7f;
  }
  if (piVar4[10] != 0) {
    piVar4[0x6b] = piVar4[0x6b] & 0xfffffeff;
  }
  uVar3 = piVar4[0x6b];
  if ((piVar4[0x67] != 0) || ((uVar3 & 1) != 0)) {
    local_10._4_4_ = local_10._4_4_ | 1;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    local_10._4_4_ = local_10._4_4_ | 2;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    local_10._4_4_ = local_10._4_4_ | 8;
  }
  if ((uVar3 >> 4 & 1) != 0) {
    local_10._4_4_ = local_10._4_4_ | 0x10;
  }
  if ((uVar3 >> 5 & 1) != 0) {
    local_10._4_4_ = local_10._4_4_ | 0x20;
  }
  if ((uVar3 >> 6 & 1) != 0) {
    local_10._4_4_ = local_10._4_4_ | 0x40;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    local_10._4_4_ = local_10._4_4_ | 0x400;
  }
  local_10._0_4_ = piVar4[0x69];
  if (0xc < (uint)piVar4[0x66]) {
    if (0xffff < (uint)piVar4[0x6c]) {
      piVar4[0x6c] = 0xffff;
    }
    uVar3 = piVar4[0x6c];
    if (uVar3 < (uint)piVar4[0x6d]) {
      piVar4[0x6d] = uVar3;
    }
    if (piVar4[0x6d] == 0) {
      piVar4[0x6d] = uVar3 * 3 >> 2;
    }
    local_8._0_4_ = CONCAT22((short)piVar4[0x6d],(short)uVar3);
  }
  local_8 = CONCAT44(piVar4[0x68],(undefined4)local_8);
  if (*piVar4 != 0) {
    fprintf(_stderr,"   INIT: %u.%u\n",(uint)local_18,local_18._4_4_);
    fprintf(_stderr,"   flags=0x%08x\n",local_10._4_4_);
    fprintf(_stderr,"   max_readahead=0x%08x\n",(uint)local_10);
    fprintf(_stderr,"   max_write=0x%08x\n",local_8._4_4_);
    fprintf(_stderr,"   max_background=%i\n",(uint)(ushort)local_8);
    fprintf(_stderr,"   congestion_threshold=%i\n",(uint)local_8._2_2_);
  }
  uVar2 = 0x18;
  if (param_3[1] < 5) {
    uVar2 = 8;
  }
LAB_00112da0:
  FUN_001125a4(param_1,&local_18,uVar2);
  return;
}

