// 功能：功能未能确认；可见对 Connection 的调用。
// rea decompile_all
// name: FUN_0011855c
// address: 0x11855c
// body: available
// range: 0x11855c-0x118707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011855c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  long local_18 [2];
  Connection aCStack_8 [8];
  
  if (param_2 != 0) {
    local_18[0] = param_2;
    cVar4 = FUN_00118a4c(param_1 + 0x20,local_18);
    lVar3 = local_18[0];
    if (cVar4 == '\0') {
      puVar5 = *(uint **)(param_1 + 0x20);
      uVar1 = puVar5[1] + 1;
      uVar2 = puVar5[2] & 0x7fffffff;
      if ((*puVar5 < 2) && (uVar1 <= uVar2)) {
        *(long *)((long)puVar5 + *(long *)(puVar5 + 4) + (long)(int)puVar5[1] * 8) = param_2;
      }
      else {
        if (uVar2 > uVar1 || uVar1 == uVar2) {
          uVar7 = puVar5[2] & 0x7fffffff;
        }
        else {
          uVar7 = puVar5[1] + 1;
        }
        FUN_00118c00(param_1 + 0x20,puVar5[1],uVar7,(ulong)(uVar2 <= uVar1 && uVar1 != uVar2) << 3);
        lVar6 = *(long *)(param_1 + 0x20);
        *(long *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8) = lVar3;
      }
      lVar3 = local_18[0];
      *(int *)(*(long *)(param_1 + 0x20) + 4) = *(int *)(*(long *)(param_1 + 0x20) + 4) + 1;
      FUN_00117b94(local_18[0],param_1);
      FUN_00118b3c(aCStack_8,lVar3,FUN_0011d4f8,0,param_1,&LAB_001182f0,0,0);
      QMetaObject::Connection::~Connection(aCStack_8);
      FUN_00118b3c(aCStack_8,lVar3,FUN_0011d444,0,param_1,FUN_00118194,0,0);
      QMetaObject::Connection::~Connection(aCStack_8);
      FUN_00118b3c(aCStack_8,lVar3,FUN_0011d458,0,param_1,FUN_001181dc,0,0);
      QMetaObject::Connection::~Connection(aCStack_8);
      if ((*(char *)(param_1 + 0x12) != '\0') && (cVar4 = FUN_00117484(lVar3), cVar4 != '\0')) {
        FUN_00118294(param_1,lVar3);
      }
      FUN_0011dd4c(param_1);
    }
  }
  return;
}

