// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001d3200
// address: 0x1d3200
// body: available
// range: 0x1d3200-0x1d3563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d3200(undefined8 param_1,undefined8 param_2,long param_3)

{
  int *ptr;
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  int local_180 [16];
  undefined8 local_140 [8];
  undefined8 local_100 [4];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int local_c0 [32];
  undefined1 auStack_40 [64];
  
  ptr = local_c0 + 0x10;
  FUN_001d46a8(&local_1c0,param_2,1,0);
  uVar1 = 0x1bf;
  local_180[0] = 1;
  local_180[1] = 0;
  local_180[2] = 0;
  local_180[3] = 0;
  local_180[4] = 0;
  local_180[5] = 0;
  local_180[6] = 0;
  local_180[7] = 0;
  local_180[8] = 0;
  local_180[9] = 0;
  local_180[10] = 0;
  local_180[0xb] = 0;
  local_180[0xc] = 0;
  local_180[0xd] = 0;
  local_180[0xe] = 0;
  local_180[0xf] = 0;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  local_140[4] = 0;
  local_140[5] = 0;
  local_140[6] = 0;
  local_140[7] = 0;
  local_100[0] = local_1c0;
  local_100[1] = uStack_1b8;
  local_100[2] = local_1b0;
  local_100[3] = uStack_1a8;
  local_e0 = local_1a0;
  uStack_d8 = uStack_198;
  local_d0 = local_190;
  uStack_c8 = uStack_188;
  local_c0[0] = 1;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  local_c0[4] = 0;
  local_c0[5] = 0;
  local_c0[6] = 0;
  local_c0[7] = 0;
  local_c0[8] = 0;
  local_c0[9] = 0;
  local_c0[10] = 0;
  local_c0[0xb] = 0;
  local_c0[0xc] = 0;
  local_c0[0xd] = 0;
  local_c0[0xe] = 0;
  local_c0[0xf] = 0;
  uVar5 = 0;
  do {
    uVar2 = (uint)*(byte *)(param_3 + ((int)uVar1 >> 3));
    if (uVar1 + 7 < 0xf) {
      uVar2 = uVar2 & 0xfc;
    }
    else if (uVar1 == 0x1bf) {
      uVar2 = 0xff;
    }
    uVar2 = -((int)uVar2 >> (uVar1 & 7) & 1U);
    FUN_001d2308(local_180,local_100,uVar2 ^ uVar5);
    FUN_001d2308(local_140,local_c0);
    lVar3 = 0;
    do {
      *(int *)(lVar3 + (long)ptr) =
           *(int *)((long)local_180 + lVar3) + *(int *)((long)local_140 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    FUN_001d2274(auStack_40,local_180,local_140);
    FUN_001d2274(local_140,local_100,local_c0);
    FUN_001d2068(local_180,ptr,local_140);
    lVar3 = 0;
    do {
      *(int *)((long)local_140 + lVar3) =
           *(int *)((long)local_c0 + lVar3) + *(int *)((long)local_100 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    FUN_001d2068(local_100,auStack_40,local_140);
    FUN_001d2274(local_c0,local_180,local_100);
    FUN_001d226c(local_140,local_c0);
    FUN_001d2068(local_c0,&local_1c0,local_140);
    lVar3 = 0;
    do {
      *(int *)((long)local_140 + lVar3) =
           *(int *)((long)local_180 + lVar3) + *(int *)((long)local_100 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    FUN_001d226c(local_100,local_140);
    lVar3 = 0;
    FUN_001d226c(local_140,ptr);
    FUN_001d226c(ptr,auStack_40);
    FUN_001d2068(local_180,local_140,ptr);
    FUN_001d2274(auStack_40,local_140,ptr);
    FUN_001d21dc(ptr,auStack_40,0x98a9);
    do {
      *(int *)((long)ptr + lVar3) = *(int *)((long)ptr + lVar3) + *(int *)((long)local_140 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    uVar1 = uVar1 - 1;
    FUN_001d2068(local_140,auStack_40,ptr);
    uVar5 = uVar2;
  } while (uVar1 != 0xffffffff);
  FUN_001d2308(local_180,local_100,uVar2);
  uVar4 = FUN_001d2308(local_140,local_c0);
  FUN_001d28c8(uVar4,local_140);
  FUN_001d2068(&local_1c0,local_180,local_140);
  FUN_001d44a0(param_1,&local_1c0,1);
  uVar1 = FUN_001d4788(&local_1c0,&DAT_002abef0);
  OPENSSL_cleanse(&local_1c0,0x40);
  OPENSSL_cleanse(local_180,0x40);
  OPENSSL_cleanse(local_140,0x40);
  OPENSSL_cleanse(local_100,0x40);
  OPENSSL_cleanse(local_c0,0x40);
  OPENSSL_cleanse(ptr,0x40);
  OPENSSL_cleanse(auStack_40,0x40);
  return ~uVar1;
}

