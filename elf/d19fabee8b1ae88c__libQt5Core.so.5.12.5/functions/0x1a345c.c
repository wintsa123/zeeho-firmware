// 功能：功能未能确认；可见将 0x270 写入 this 偏移 0x9c0 处的操作。
// rea decompile_all
// name: std::mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>::seed<std::seed_seq>
// address: 0x1a345c
// body: available
// range: 0x1a345c-0x1a362f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::is_class<std::seed_seq>::value, void>::type
   std::mersenne_twister_engine<unsigned int, 32ul, 624ul, 397ul, 31ul, 2567483615u, 11ul,
   4294967295u, 7ul, 2636928640u, 15ul, 4022730752u, 18ul,
   1812433253u>::seed<std::seed_seq>(std::seed_seq&) */

void __thiscall
std::
mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>
::seed<std::seed_seq>
          (mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>
           *this,seed_seq *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint local_9c0 [624];
  
  lVar3 = 0;
  do {
    *(undefined4 *)((long)local_9c0 + lVar3) = 0x8b8b8b8b;
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x9c0);
  lVar3 = *(long *)param_1;
  uVar9 = 0;
  uVar10 = *(long *)(param_1 + 8) - lVar3 >> 2;
  uVar4 = uVar10 + 1;
  if (uVar4 < 0x270) {
    uVar4 = 0x270;
  }
  do {
    uVar7 = uVar9 % 0x270;
    uVar11 = (uVar9 + 0x132) % 0x270;
    uVar5 = local_9c0[(uVar9 - 1) % 0x270] ^ local_9c0[uVar7] ^ local_9c0[uVar11];
    iVar1 = (uVar5 ^ uVar5 >> 0x1b) * 0x19660d;
    if (uVar9 == 0) {
      iVar6 = (int)uVar10;
    }
    else {
      uVar8 = uVar7;
      if (uVar9 <= uVar10) {
        uVar8 = *(uint *)(lVar3 + uVar9 * 4 + -4) + uVar7;
      }
      iVar6 = (int)uVar8;
    }
    uVar5 = iVar1 + iVar6;
    local_9c0[uVar11] = local_9c0[uVar11] + iVar1;
    uVar11 = uVar9 + 0x13d;
    uVar9 = uVar9 + 1;
    uVar11 = uVar11 % 0x270;
    local_9c0[uVar11] = local_9c0[uVar11] + uVar5;
    local_9c0[uVar7] = uVar5;
  } while (uVar9 < uVar4);
  uVar9 = uVar4 + 0x270;
  for (; uVar4 < uVar9; uVar4 = uVar4 + 1) {
    uVar7 = uVar4 % 0x270;
    uVar10 = (uVar4 + 0x132) % 0x270;
    uVar5 = local_9c0[uVar10] + local_9c0[(uVar4 - 1) % 0x270] + local_9c0[uVar7];
    uVar5 = (uVar5 ^ uVar5 >> 0x1b) * 0x5d588b65;
    uVar2 = uVar5 - (int)uVar7;
    local_9c0[uVar10] = local_9c0[uVar10] ^ uVar5;
    uVar10 = (uVar4 + 0x13d) % 0x270;
    local_9c0[uVar10] = local_9c0[uVar10] ^ uVar2;
    local_9c0[uVar7] = uVar2;
  }
  lVar3 = 0;
  uVar5 = 1;
  do {
    uVar2 = local_9c0[lVar3];
    *(uint *)(this + lVar3 * 4) = uVar2;
    if (uVar5 != 0) {
      if (lVar3 == 0) {
        uVar5 = ~*(uint *)this >> 0x1f;
      }
      else {
        uVar5 = (uint)(uVar2 == 0);
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x270);
  if (uVar5 != 0) {
    *(undefined4 *)this = 0x80000000;
  }
  *(undefined8 *)(this + 0x9c0) = 0x270;
  return;
}

