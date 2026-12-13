// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_00225ccc
// address: 0x225ccc
// body: available
// range: 0x225ccc-0x225f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225ccc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  ulong local_80 [4];
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  uint local_40 [16];
  
  lVar3 = param_2 + param_3 * 0x80;
  local_80[0] = *(ulong *)(lVar3 + -0x40);
  local_80[1] = *(ulong *)(lVar3 + -0x38);
  local_80[2] = *(ulong *)(lVar3 + -0x30);
  local_80[3] = *(ulong *)(lVar3 + -0x28);
  local_60 = *(ulong *)(lVar3 + -0x20);
  local_58 = *(ulong *)(lVar3 + -0x18);
  local_50 = *(ulong *)(lVar3 + -0x10);
  local_48 = *(ulong *)(lVar3 + -8);
  for (uVar13 = 0; param_3 * 2 != uVar13; uVar13 = uVar13 + 1) {
    lVar3 = 0;
    do {
      *(uint *)((long)local_80 + lVar3 * 4) =
           *(uint *)((long)local_80 + lVar3 * 4) ^ *(uint *)(param_2 + uVar13 * 0x40 + lVar3 * 4);
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
    iVar12 = 4;
    uVar10 = local_80[0] & 0xffffffff;
    uVar4 = local_80[0] >> 0x20;
    uVar11 = local_80[2] & 0xffffffff;
    uVar9 = local_60 & 0xffffffff;
    uVar8 = local_50 & 0xffffffff;
    uVar6 = local_80[2] >> 0x20;
    uVar7 = local_60 >> 0x20;
    uVar5 = local_50 >> 0x20;
    local_40[2] = (uint)local_80[1];
    local_40[3] = (uint)(local_80[1] >> 0x20);
    local_40[6] = (uint)local_80[3];
    local_40[7] = (uint)(local_80[3] >> 0x20);
    local_40[10] = (uint)local_58;
    local_40[0xb] = (uint)(local_58 >> 0x20);
    local_40[0xe] = (uint)local_48;
    local_40[0xf] = (uint)(local_48 >> 0x20);
    do {
      local_40[0] = (uint)uVar10;
      uVar1 = (uint)uVar8 + local_40[0];
      iVar12 = iVar12 + -1;
      local_40[4] = (uint)uVar11 ^ (uVar1 >> 0x19 | uVar1 * 0x80);
      local_40[8] = (uint)uVar9 ^
                    (local_40[4] + local_40[0] >> 0x17 | (local_40[4] + local_40[0]) * 0x200);
      local_40[0xc] =
           (uint)uVar8 ^ (local_40[4] + local_40[8] >> 0x13 | (local_40[4] + local_40[8]) * 0x2000);
      uVar1 = local_40[8] + local_40[0xc];
      local_40[0] = local_40[0] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[5] = (uint)uVar6;
      uVar1 = local_40[5] + (uint)uVar4;
      local_40[9] = (uint)uVar7 ^ (uVar1 >> 0x19 | uVar1 * 0x80);
      local_40[0xd] =
           (uint)uVar5 ^ (local_40[9] + local_40[5] >> 0x17 | (local_40[9] + local_40[5]) * 0x200);
      local_40[1] = (uint)uVar4 ^
                    (local_40[9] + local_40[0xd] >> 0x13 | (local_40[9] + local_40[0xd]) * 0x2000);
      uVar1 = local_40[0xd] + local_40[1];
      local_40[5] = local_40[5] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[0xe] =
           local_40[0xe] ^
           (local_40[10] + local_40[6] >> 0x19 | (local_40[10] + local_40[6]) * 0x80);
      local_40[2] = local_40[2] ^
                    (local_40[0xe] + local_40[10] >> 0x17 | (local_40[0xe] + local_40[10]) * 0x200);
      local_40[6] = local_40[6] ^
                    (local_40[0xe] + local_40[2] >> 0x13 | (local_40[0xe] + local_40[2]) * 0x2000);
      uVar1 = local_40[2] + local_40[6];
      local_40[10] = local_40[10] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[3] = local_40[3] ^
                    (local_40[0xf] + local_40[0xb] >> 0x19 | (local_40[0xf] + local_40[0xb]) * 0x80)
      ;
      local_40[7] = local_40[7] ^
                    (local_40[3] + local_40[0xf] >> 0x17 | (local_40[3] + local_40[0xf]) * 0x200);
      local_40[0xb] =
           local_40[0xb] ^
           (local_40[3] + local_40[7] >> 0x13 | (local_40[3] + local_40[7]) * 0x2000);
      uVar1 = local_40[7] + local_40[0xb];
      local_40[0xf] = local_40[0xf] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[1] = local_40[1] ^
                    (local_40[0] + local_40[3] >> 0x19 | (local_40[0] + local_40[3]) * 0x80);
      uVar4 = (ulong)local_40[1];
      local_40[2] = local_40[2] ^
                    (local_40[0] + local_40[1] >> 0x17 | (local_40[0] + local_40[1]) * 0x200);
      local_40[3] = local_40[3] ^
                    (local_40[1] + local_40[2] >> 0x13 | (local_40[1] + local_40[2]) * 0x2000);
      local_40[0] = local_40[0] ^
                    (local_40[2] + local_40[3] >> 0xe | (local_40[2] + local_40[3]) * 0x40000);
      uVar10 = (ulong)local_40[0];
      local_40[6] = local_40[6] ^
                    (local_40[4] + local_40[5] >> 0x19 | (local_40[4] + local_40[5]) * 0x80);
      local_40[7] = local_40[7] ^
                    (local_40[5] + local_40[6] >> 0x17 | (local_40[5] + local_40[6]) * 0x200);
      local_40[4] = local_40[4] ^
                    (local_40[6] + local_40[7] >> 0x13 | (local_40[6] + local_40[7]) * 0x2000);
      uVar11 = (ulong)local_40[4];
      local_40[5] = local_40[5] ^
                    (local_40[7] + local_40[4] >> 0xe | (local_40[7] + local_40[4]) * 0x40000);
      uVar6 = (ulong)local_40[5];
      local_40[0xb] =
           local_40[0xb] ^
           (local_40[9] + local_40[10] >> 0x19 | (local_40[9] + local_40[10]) * 0x80);
      local_40[8] = local_40[8] ^
                    (local_40[10] + local_40[0xb] >> 0x17 | (local_40[10] + local_40[0xb]) * 0x200);
      uVar9 = (ulong)local_40[8];
      local_40[9] = local_40[9] ^
                    (local_40[0xb] + local_40[8] >> 0x13 | (local_40[0xb] + local_40[8]) * 0x2000);
      uVar7 = (ulong)local_40[9];
      local_40[10] = local_40[10] ^
                     (local_40[8] + local_40[9] >> 0xe | (local_40[8] + local_40[9]) * 0x40000);
      local_40[0xc] =
           local_40[0xc] ^
           (local_40[0xe] + local_40[0xf] >> 0x19 | (local_40[0xe] + local_40[0xf]) * 0x80);
      uVar8 = (ulong)local_40[0xc];
      local_40[0xd] =
           local_40[0xd] ^
           (local_40[0xf] + local_40[0xc] >> 0x17 | (local_40[0xf] + local_40[0xc]) * 0x200);
      uVar5 = (ulong)local_40[0xd];
      local_40[0xe] =
           local_40[0xe] ^
           (local_40[0xc] + local_40[0xd] >> 0x13 | (local_40[0xc] + local_40[0xd]) * 0x2000);
      local_40[0xf] =
           local_40[0xf] ^
           (local_40[0xd] + local_40[0xe] >> 0xe | (local_40[0xd] + local_40[0xe]) * 0x40000);
    } while (iVar12 != 0);
    lVar3 = 0;
    do {
      *(int *)((long)local_80 + lVar3) =
           *(int *)((long)local_80 + lVar3) + *(int *)((long)local_40 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    OPENSSL_cleanse(local_40,0x40);
    puVar2 = (ulong *)(param_1 + ((uVar13 >> 1) + (uVar13 & 1) * param_3) * 0x40);
    *puVar2 = local_80[0];
    puVar2[1] = local_80[1];
    puVar2[2] = local_80[2];
    puVar2[3] = local_80[3];
    puVar2[4] = local_60;
    puVar2[5] = local_58;
    puVar2[6] = local_50;
    puVar2[7] = local_48;
  }
  OPENSSL_cleanse(local_80,0x40);
  return;
}

