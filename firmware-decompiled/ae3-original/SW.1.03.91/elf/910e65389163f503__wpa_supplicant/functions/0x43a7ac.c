// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043a7ac
// address: 0x43a7ac
// body: available
// range: 0x43a7ac-0x43a9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a7ac(long *param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  size_t sVar5;
  undefined1 auStack_378 [4];
  uint local_374;
  undefined4 local_370;
  undefined1 auStack_35c [36];
  size_t local_338;
  undefined1 auStack_30c [64];
  undefined2 local_2cc;
  undefined2 uStack_2ca;
  undefined2 uStack_2c8;
  undefined2 local_2c6;
  undefined2 uStack_2c4;
  undefined2 uStack_2c2;
  undefined4 local_2c0;
  undefined1 auStack_2bc [200];
  undefined4 local_1f4;
  uint local_1f0;
  undefined1 auStack_1e8 [488];
  
  iVar2 = *(int *)(param_2 + 0x218);
  pcVar1 = "local end";
  if (iVar2 != 1) {
    pcVar1 = "peer";
  }
  FUN_004384a0(param_1,"GO Negotiation with %02x:%02x:%02x:%02x:%02x:%02x completed (%s will be GO)"
               ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
               *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
               *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35),pcVar1);
  memset(auStack_378,0,400);
  local_2cc = (undefined2)*(undefined4 *)(param_2 + 0x30);
  uStack_2ca = (undefined2)*(undefined4 *)(param_2 + 0x32);
  uStack_2c8 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x32) >> 0x10);
  local_374 = (uint)(iVar2 == 1);
  local_2c6 = (undefined2)*(undefined4 *)(param_2 + 0x21e);
  uStack_2c4 = (undefined2)*(undefined4 *)(param_2 + 0x220);
  uStack_2c2 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x220) >> 0x10);
  local_2c0 = *(undefined4 *)(param_2 + 0x28);
  if (((*(uint *)(param_2 + 0x444) >> 9 & 1) != 0) &&
     (local_1f4 = 2, (*(uint *)(param_2 + 0x444) & 0x10000) == 0)) {
    local_1f4 = 1;
  }
  if (iVar2 == 1) {
    local_370 = FUN_0043f06c(*(undefined1 *)((long)param_1 + 0xac),
                             *(undefined1 *)((long)param_1 + 0xad));
    sVar5 = param_1[0x14];
    memcpy(auStack_35c,(void *)((long)param_1 + 0x7a),sVar5);
    local_338 = sVar5;
    FUN_0043eff0(auStack_30c,*(undefined4 *)(*param_1 + 0x4a4));
  }
  else {
    sVar5 = param_1[0x14];
    local_370 = *(undefined4 *)(param_2 + 0x410);
    if (sVar5 != 0) {
      memcpy(auStack_35c,(void *)((long)param_1 + 0x7a),sVar5);
      local_338 = sVar5;
    }
  }
  FUN_0043f6e0(param_1,"own channels",param_1 + 0x16);
  FUN_0043f6e0(param_1,"peer channels",param_2 + 0x228);
  FUN_0043f0a8(param_1 + 0x16,param_2 + 0x228,auStack_1e8);
  if (iVar2 == 1) {
    FUN_0043f330(auStack_1e8,param_1 + 0x53);
    FUN_0043f6e0(param_1,"intersection after no-GO removal",auStack_1e8);
  }
  FUN_0043f9f4(auStack_1e8,auStack_2bc,0x32);
  if (iVar2 == 1) {
    bVar4 = *(byte *)(param_2 + 0x461);
  }
  else {
    bVar4 = *(byte *)(param_2 + 0x460);
  }
  local_1f0 = (uint)bVar4;
  FUN_00438838(param_1);
  uVar3 = *(uint *)(param_2 + 0x444);
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(uint *)(param_2 + 0x444) = uVar3 & 0xfffffeff;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined2 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x214) = 0;
  FUN_0041711c(*(undefined8 *)(param_2 + 0x468));
  *(undefined8 *)(param_2 + 0x468) = 0;
  FUN_00438568(param_1,9);
  (**(code **)(*param_1 + 0x510))(*(undefined8 *)(*param_1 + 0x4a8),auStack_378);
  return;
}

