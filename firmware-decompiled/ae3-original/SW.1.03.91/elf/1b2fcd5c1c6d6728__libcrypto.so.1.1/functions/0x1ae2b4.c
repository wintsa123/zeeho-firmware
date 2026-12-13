// 功能：功能未能确认。
// rea decompile_all
// name: CAST_decrypt
// address: 0x1ae2b4
// body: available
// range: 0x1ae2b4-0x1ae6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CAST_decrypt(uint *data,CAST_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *data;
  uVar3 = data[1];
  if (key->short_key == 0) {
    uVar1 = uVar3 + key->data[0x1e];
    uVar2 = -key->data[0x1f] & 0x1f;
    uVar1 = uVar1 >> uVar2 | uVar1 << 0x20 - uVar2;
    uVar4 = (*(uint *)(&DAT_0029f7a4 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0029f3a4 + ((ulong)uVar1 & 0xff) * 4)) +
            (*(int *)(&DAT_0029eba4 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) -
            *(int *)(&DAT_0029efa4 + (ulong)(uVar1 >> 0x18) * 4)) ^ uVar4;
    uVar2 = key->data[0x1c] - uVar4;
    uVar1 = -key->data[0x1d] & 0x1f;
    uVar1 = uVar2 >> uVar1 | uVar2 << 0x20 - uVar1;
    uVar3 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar1 >> 8) & 0xff) * 4) +
             *(int *)(&DAT_0029f3a4 + ((ulong)uVar1 & 0xff) * 4) ^
            *(uint *)(&DAT_0029efa4 + (ulong)(uVar1 >> 0x18) * 4)) -
            *(int *)(&DAT_0029eba4 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^ uVar3;
    uVar1 = uVar3 ^ key->data[0x1a];
    uVar2 = -key->data[0x1b] & 0x1f;
    uVar1 = uVar1 >> uVar2 | uVar1 << 0x20 - uVar2;
    uVar4 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar1 >> 8) & 0xff) * 4) -
            *(int *)(&DAT_0029f3a4 + ((ulong)uVar1 & 0xff) * 4)) +
            *(int *)(&DAT_0029efa4 + (ulong)(uVar1 >> 0x18) * 4) ^
            uVar4 ^ *(uint *)(&DAT_0029eba4 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
    uVar1 = uVar4 + key->data[0x18];
    uVar2 = -key->data[0x19] & 0x1f;
    uVar1 = uVar1 >> uVar2 | uVar1 << 0x20 - uVar2;
    uVar3 = (*(uint *)(&DAT_0029f7a4 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0029f3a4 + ((ulong)uVar1 & 0xff) * 4)) +
            (*(int *)(&DAT_0029eba4 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) -
            *(int *)(&DAT_0029efa4 + (ulong)(uVar1 >> 0x18) * 4)) ^ uVar3;
  }
  uVar2 = key->data[0x16] - uVar3;
  uVar1 = -key->data[0x17] & 0x1f;
  uVar1 = uVar2 >> uVar1 | uVar2 << 0x20 - uVar1;
  uVar4 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar1 >> 8) & 0xff) * 4) +
           *(int *)(&DAT_0029f3a4 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0029efa4 + (ulong)(uVar1 >> 0x18) * 4)) -
          *(int *)(&DAT_0029eba4 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^ uVar4;
  uVar1 = uVar4 ^ key->data[0x14];
  uVar2 = -key->data[0x15] & 0x1f;
  uVar1 = uVar1 >> uVar2 | uVar1 << 0x20 - uVar2;
  uVar1 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar1 >> 8) & 0xff) * 4) -
          *(int *)(&DAT_0029f3a4 + ((ulong)uVar1 & 0xff) * 4)) +
          *(int *)(&DAT_0029efa4 + (ulong)(uVar1 >> 0x18) * 4) ^
          uVar3 ^ *(uint *)(&DAT_0029eba4 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  uVar3 = uVar1 + key->data[0x12];
  uVar2 = -key->data[0x13] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar4 = (*(uint *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) +
          (*(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) -
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) ^ uVar4;
  uVar2 = key->data[0x10] - uVar4;
  uVar3 = -key->data[0x11] & 0x1f;
  uVar3 = uVar2 >> uVar3 | uVar2 << 0x20 - uVar3;
  uVar1 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) +
           *(int *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4) ^
          *(uint *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) -
          *(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^ uVar1;
  uVar3 = uVar1 ^ key->data[0xe];
  uVar2 = -key->data[0xf] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar4 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) -
          *(int *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) +
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4) ^
          uVar4 ^ *(uint *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
  uVar3 = uVar4 + key->data[0xc];
  uVar2 = -key->data[0xd] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar1 = (*(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) -
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) +
          (*(uint *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) ^ uVar1;
  uVar2 = key->data[10] - uVar1;
  uVar3 = -key->data[0xb] & 0x1f;
  uVar3 = uVar2 >> uVar3 | uVar2 << 0x20 - uVar3;
  uVar4 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) +
           *(int *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4) ^
          *(uint *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) -
          *(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^ uVar4;
  uVar3 = uVar4 ^ key->data[8];
  uVar2 = -key->data[9] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar1 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) -
          *(int *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) +
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4) ^
          uVar1 ^ *(uint *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
  uVar3 = uVar1 + key->data[6];
  uVar2 = -key->data[7] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar4 = (*(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) -
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) +
          (*(uint *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) ^ uVar4;
  uVar2 = key->data[4] - uVar4;
  uVar3 = -key->data[5] & 0x1f;
  uVar3 = uVar2 >> uVar3 | uVar2 << 0x20 - uVar3;
  uVar1 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) +
           *(int *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4) ^
          *(uint *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) -
          *(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^ uVar1;
  uVar3 = uVar1 ^ key->data[2];
  uVar2 = -key->data[3] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar4 = (*(int *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) -
          *(int *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) +
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4) ^
          uVar4 ^ *(uint *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
  uVar3 = uVar4 + key->data[0];
  uVar2 = -key->data[1] & 0x1f;
  uVar3 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  *data = (*(int *)(&DAT_0029eba4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) -
          *(int *)(&DAT_0029efa4 + (ulong)(uVar3 >> 0x18) * 4)) +
          (*(uint *)(&DAT_0029f7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0029f3a4 + ((ulong)uVar3 & 0xff) * 4)) ^ uVar1;
  data[1] = uVar4;
  return;
}

