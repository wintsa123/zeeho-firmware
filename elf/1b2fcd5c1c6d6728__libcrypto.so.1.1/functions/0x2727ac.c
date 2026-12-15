// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: WHIRLPOOL_BitUpdate
// address: 0x2727ac
// body: available
// range: 0x2727ac-0x272a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WHIRLPOOL_BitUpdate(WHIRLPOOL_CTX *c,void *inp,size_t bits)

{
  double dVar1;
  uchar *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  WHIRLPOOL_CTX *pWVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar9 = c->bitoff;
  uVar8 = bits + c->bitlen[0];
  c->bitlen[0] = uVar8;
  uVar11 = -(int)bits & 7;
  uVar10 = uVar9 & 7;
  if (uVar8 < bits) {
    pWVar7 = (WHIRLPOOL_CTX *)(c->bitlen + 1);
    do {
      dVar1 = (double)((long)(pWVar7->H).q[0] + 1);
      (pWVar7->H).q[0] = dVar1;
      if (dVar1 != 0.0) break;
      pWVar7 = (WHIRLPOOL_CTX *)((pWVar7->H).q + 1);
    } while (pWVar7 != c + 1);
  }
  puVar2 = c->data;
  do {
    if (uVar10 == 0 && uVar11 == 0) {
      while (bits != 0) {
        if ((uVar9 == 0) && (bits >> 9 != 0)) {
          FUN_00271ba8(c,inp);
          uVar8 = bits >> 3;
          bits = bits & 0x1ff;
          inp = (void *)((long)inp + (uVar8 & 0x1fffffffffffffc0));
        }
        else {
          uVar11 = 0x200 - uVar9;
          puVar2 = c->data + (uVar9 >> 3);
          if (bits < uVar11) {
            uVar9 = uVar9 + (int)bits;
            memcpy(puVar2,inp,bits >> 3);
            bits = 0;
          }
          else {
            bits = bits - uVar11;
            uVar9 = 0;
            memcpy(puVar2,inp,(ulong)(uVar11 >> 3));
            FUN_00271ba8(c,c->data,1);
            inp = (byte *)((long)inp + (ulong)(uVar11 >> 3));
          }
          c->bitoff = uVar9;
        }
      }
      return;
    }
    while( true ) {
      if (bits == 0) {
        return;
      }
      uVar6 = uVar9 >> 3;
      bVar4 = *(byte *)inp;
      if (uVar10 == uVar11) break;
      uVar5 = (uint)bVar4 << (ulong)uVar11;
      uVar8 = (ulong)(uVar6 + 1);
      if (bits < 9) {
        if (uVar10 == 0) {
          c->data[uVar6] = (uchar)uVar5;
        }
        else {
          c->data[uVar6] = (byte)((int)(uVar5 & 0xff) >> uVar10) | c->data[uVar6];
        }
        uVar9 = uVar9 + (int)bits;
        if (uVar9 == 0x200) {
          FUN_00271ba8(c,puVar2,1);
          uVar8 = 0;
          uVar9 = 0;
        }
        if (uVar10 != 0) {
          c->data[uVar8] = (uchar)((uVar5 & 0xff) << (ulong)(8 - uVar10 & 0x1f));
        }
        bits = 0;
      }
      else {
        uVar5 = (int)(uint)*(byte *)((long)inp + 1) >> (8 - uVar11 & 0x1f) | uVar5;
        uVar3 = uVar5 & 0xff;
        if (uVar10 == 0) {
          c->data[uVar6] = (uchar)uVar5;
        }
        else {
          c->data[uVar6] = (byte)((int)uVar3 >> uVar10) | c->data[uVar6];
        }
        uVar9 = uVar9 + 8;
        bits = bits - 8;
        inp = (void *)((long)inp + 1);
        if (0x1ff < uVar9) {
          uVar9 = uVar9 & 0x1ff;
          FUN_00271ba8(c,puVar2,1);
          uVar8 = 0;
        }
        if (uVar10 != 0) {
          c->data[uVar8] = (uchar)(uVar3 << (ulong)(8 - uVar10 & 0x1f));
        }
      }
      c->bitoff = uVar9;
    }
    inp = (void *)((long)inp + 1);
    uVar9 = uVar9 + (8 - uVar10);
    bits = bits - (8 - uVar10);
    c->data[uVar6] = (byte)(0xff >> uVar10) & bVar4 | c->data[uVar6];
    if (uVar9 == 0x200) {
      uVar9 = 0;
      FUN_00271ba8(c,puVar2,1);
    }
    uVar10 = 0;
    uVar11 = 0;
    c->bitoff = uVar9;
  } while( true );
}

