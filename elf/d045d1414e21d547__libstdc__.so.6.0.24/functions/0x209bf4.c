// 功能：构造 filebuf 对象。
// rea decompile_all
// name: std::filebuf::filebuf
// address: 0x209bf4
// body: available
// range: 0x209bf4-0x209ebb inclusive
// range: 0x209edc-0x209ee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::filebuf(std::filebuf&&) */

void __thiscall std::filebuf::filebuf(filebuf *this,filebuf *param_1)

{
  filebuf fVar1;
  undefined4 uVar2;
  pthread_mutex_t *ppVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_21;
  undefined8 local_20;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  *(undefined ***)this = &PTR__filebuf_002b6b58;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  ppVar3 = (pthread_mutex_t *)FUN_00213edc(param_1 + 0x70);
  __basic_file<char>::__basic_file((__basic_file *)(this + 0x70),ppVar3);
  local_4c = 0;
  uVar2 = FUN_0021411c(param_1 + 0x80,&local_4c);
  *(undefined4 *)(this + 0x80) = uVar2;
  puVar4 = (undefined8 *)FUN_00213ef0(param_1 + 0x84);
  *(undefined8 *)(this + 0x84) = *puVar4;
  puVar4 = (undefined8 *)FUN_00213ef0(param_1 + 0x8c);
  *(undefined8 *)(this + 0x8c) = *puVar4;
  puVar4 = (undefined8 *)FUN_00213ef0(param_1 + 0x94);
  *(undefined8 *)(this + 0x94) = *puVar4;
  local_48 = 0;
  uVar5 = FUN_00214170(param_1 + 0xa0,&local_48);
  *(undefined8 *)(this + 0xa0) = uVar5;
  local_40 = 1;
  uVar5 = FUN_002141c0(param_1 + 0xa8,&local_40);
  *(undefined8 *)(this + 0xa8) = uVar5;
  local_3b = 0;
  fVar1 = (filebuf)FUN_00214204(param_1 + 0xb0,&local_3b);
  this[0xb0] = fVar1;
  local_3a = 0;
  fVar1 = (filebuf)FUN_00214204(param_1 + 0xb1,&local_3a);
  this[0xb1] = fVar1;
  local_39 = 0;
  fVar1 = (filebuf)FUN_00214204(param_1 + 0xb2,&local_39);
  this[0xb2] = fVar1;
  this[0xb3] = param_1[0xb3];
  local_38 = 0;
  uVar5 = FUN_00214170(param_1 + 0xb8,&local_38);
  *(undefined8 *)(this + 0xb8) = uVar5;
  local_30 = 0;
  uVar5 = FUN_00214170(param_1 + 0xc0,&local_30);
  *(undefined8 *)(this + 0xc0) = uVar5;
  local_21 = 0;
  fVar1 = (filebuf)FUN_00214204(param_1 + 200,&local_21);
  this[200] = fVar1;
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
  local_20 = 0;
  uVar5 = FUN_00214170(param_1 + 0xd8,&local_20);
  *(undefined8 *)(this + 0xd8) = uVar5;
  local_14 = 0;
  uVar5 = FUN_00214244(param_1 + 0xe0,&local_14);
  *(undefined8 *)(this + 0xe0) = uVar5;
  local_10 = 0;
  uVar5 = FUN_0021429c(param_1 + 0xe8,&local_10);
  *(undefined8 *)(this + 0xe8) = uVar5;
  local_8 = 0;
  uVar5 = FUN_00214170(param_1 + 0xf0,&local_8);
  *(undefined8 *)(this + 0xf0) = uVar5;
                    /* try { // try from 00209e90 to 00209e93 has its CatchHandler @ 00209ebc */
  _M_set_buffer(param_1,-1);
  *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_1 + 0x8c);
  return;
}

