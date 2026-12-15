// 功能：功能未能确认；可见将 0x270 写入 this 偏移 0x9c0 处的操作。
// rea decompile_all
// name: std::mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>::seed<QRandomGenerator::SystemGenerator>
// address: 0x1a33d4
// body: available
// range: 0x1a33d4-0x1a345b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::is_class<QRandomGenerator::SystemGenerator>::value, void>::type
   std::mersenne_twister_engine<unsigned int, 32ul, 624ul, 397ul, 31ul, 2567483615u, 11ul,
   4294967295u, 7ul, 2636928640u, 15ul, 4022730752u, 18ul,
   1812433253u>::seed<QRandomGenerator::SystemGenerator>(QRandomGenerator::SystemGenerator&) */

void __thiscall
std::
mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>
::seed<QRandomGenerator::SystemGenerator>
          (mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>
           *this,SystemGenerator *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined1 uStack0000000000000000;
  int local_9c0 [624];
  
  FUN_001a2dbc(param_1,local_9c0,&uStack0000000000000000);
  lVar3 = 0;
  uVar2 = 1;
  do {
    iVar1 = local_9c0[lVar3];
    *(int *)(this + lVar3 * 4) = iVar1;
    if (uVar2 != 0) {
      if (lVar3 == 0) {
        uVar2 = ~*(uint *)this >> 0x1f;
      }
      else {
        uVar2 = (uint)(iVar1 == 0);
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x270);
  if (uVar2 != 0) {
    *(undefined4 *)this = 0x80000000;
  }
  *(undefined8 *)(this + 0x9c0) = 0x270;
  return;
}

