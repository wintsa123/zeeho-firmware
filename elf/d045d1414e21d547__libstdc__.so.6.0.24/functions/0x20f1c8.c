// 功能：wfilebuf：执行赋值操作。
// rea decompile_all
// name: std::wfilebuf::operator=
// address: 0x20f1c8
// body: available
// range: 0x20f1c8-0x20f443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::TEMPNAMEPLACEHOLDERVALUE(std::wfilebuf&&) */

wfilebuf * __thiscall std::wfilebuf::operator=(wfilebuf *this,wfilebuf *param_1)

{
  wfilebuf wVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_41;
  undefined8 local_40;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_1a;
  undefined1 local_19;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_1;
  
  close(this);
  wstreambuf::operator=((wstreambuf *)this,(wstreambuf *)param_1);
  FUN_002098f8(this + 0x70,param_1 + 0x70);
  local_54 = 0;
  uVar2 = FUN_0021411c(param_1 + 0x80,&local_54);
  *(undefined4 *)(this + 0x80) = uVar2;
  puVar3 = (undefined8 *)FUN_00213ef0(param_1 + 0x84);
  *(undefined8 *)(this + 0x84) = *puVar3;
  puVar3 = (undefined8 *)FUN_00213ef0(param_1 + 0x8c);
  *(undefined8 *)(this + 0x8c) = *puVar3;
  puVar3 = (undefined8 *)FUN_00213ef0(param_1 + 0x94);
  *(undefined8 *)(this + 0x94) = *puVar3;
  local_50 = 0;
  uVar4 = FUN_00214710(param_1 + 0xa0,&local_50);
  *(undefined8 *)(this + 0xa0) = uVar4;
  local_48 = 1;
  uVar4 = FUN_002141c0(param_1 + 0xa8,&local_48);
  *(undefined8 *)(this + 0xa8) = uVar4;
  local_41 = 0;
  wVar1 = (wfilebuf)FUN_00214204(param_1 + 0xb0,&local_41);
  this[0xb0] = wVar1;
  local_40 = 0;
  uVar4 = FUN_00214170(param_1 + 0xd8,&local_40);
  *(undefined8 *)(this + 0xd8) = uVar4;
  local_34 = 0;
  uVar4 = FUN_00214244(param_1 + 0xe0,&local_34);
  *(undefined8 *)(this + 0xe0) = uVar4;
  local_30 = 0;
  uVar4 = FUN_0021429c(param_1 + 0xe8,&local_30);
  *(undefined8 *)(this + 0xe8) = uVar4;
  local_28 = 0;
  uVar4 = FUN_00214170(param_1 + 0xf0,&local_28);
  *(undefined8 *)(this + 0xf0) = uVar4;
  local_1a = 0;
  wVar1 = (wfilebuf)FUN_00214204(param_1 + 0xb1,&local_1a);
  this[0xb1] = wVar1;
  local_19 = 0;
  wVar1 = (wfilebuf)FUN_00214204(param_1 + 0xb2,&local_19);
  this[0xb2] = wVar1;
  local_18 = 0;
  uVar4 = FUN_00214710(param_1 + 0xb8,&local_18);
  *(undefined8 *)(this + 0xb8) = uVar4;
  local_10 = 0;
  uVar4 = FUN_00214710(param_1 + 0xc0,&local_10);
  *(undefined8 *)(this + 0xc0) = uVar4;
  local_1 = 0;
  wVar1 = (wfilebuf)FUN_00214204(param_1 + 200,&local_1);
  this[200] = wVar1;
  _M_set_buffer(param_1,-1);
  *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_1 + 0x8c);
  return this;
}

