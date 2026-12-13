// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0021c760
// address: 0x21c760
// body: available
// range: 0x21c760-0x21c98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021c760(long param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x78);
  switch(param_2) {
  case 0:
    if (lVar4 == 0) {
      lVar4 = FUN_00247e08();
      lVar4 = CRYPTO_zalloc(lVar4 + 0xd0,"crypto/evp/e_chacha20_poly1305.c",0x1fb);
      *(long *)(param_1 + 0x78) = lVar4;
      if (lVar4 == 0) {
        ERR_put_error(6,0xb6,0x86,"crypto/evp/e_chacha20_poly1305.c",0x1fd);
        return param_2;
      }
    }
    *(undefined8 *)(lVar4 + 0xa8) = 0;
    *(undefined8 *)(lVar4 + 0xb0) = 0;
    *(undefined8 *)(lVar4 + 0xb8) = 0;
    *(undefined8 *)(lVar4 + 0xc0) = 0xc00000000;
    *(undefined8 *)(lVar4 + 200) = 0xffffffffffffffff;
    *(undefined8 *)(lVar4 + 0x94) = 0;
    *(undefined8 *)(lVar4 + 0x9c) = 0;
    break;
  default:
    return 0xffffffff;
  case 8:
    if (lVar4 != 0) {
      lVar3 = FUN_00247e08();
      lVar4 = CRYPTO_memdup(lVar4,lVar3 + 0xd0,"crypto/evp/e_chacha20_poly1305.c",0x20f);
      param_4[0xf] = lVar4;
      if (lVar4 == 0) {
        ERR_put_error(6,0xb6,0xad,"crypto/evp/e_chacha20_poly1305.c",0x211);
        return 0;
      }
    }
    break;
  case 9:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    *(int *)(lVar4 + 0xc4) = param_3;
    break;
  case 0x10:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    memcpy(param_4,(void *)(lVar4 + 0x84),(long)param_3);
    break;
  case 0x11:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    if (param_4 != (undefined8 *)0x0) {
      memcpy((void *)(lVar4 + 0x84),param_4,(long)param_3);
      *(int *)(lVar4 + 0xc0) = param_3;
    }
    break;
  case 0x12:
    if (param_3 != 0xc) {
      return 0;
    }
    uVar1 = *(undefined4 *)param_4;
    *(undefined4 *)(lVar4 + 0x24) = uVar1;
    *(undefined4 *)(lVar4 + 0x78) = uVar1;
    uVar1 = *(undefined4 *)((long)param_4 + 4);
    *(undefined4 *)(lVar4 + 0x28) = uVar1;
    *(undefined4 *)(lVar4 + 0x7c) = uVar1;
    uVar1 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(lVar4 + 0x2c) = uVar1;
    *(undefined4 *)(lVar4 + 0x80) = uVar1;
    break;
  case 0x16:
    if (param_3 != 0xd) {
      return 0;
    }
    *(undefined8 *)(lVar4 + 0x94) = *param_4;
    *(undefined8 *)(lVar4 + 0x99) = *(undefined8 *)((long)param_4 + 5);
    uVar2 = (uint)(*(ushort *)((long)param_4 + 0xb) >> 8) |
            (*(ushort *)((long)param_4 + 0xb) & 0xff00ff) << 8;
    if (*(int *)(param_1 + 0x10) == 0) {
      if (uVar2 < 0x10) {
        return 0;
      }
      uVar2 = uVar2 - 0x10;
      *(char *)(lVar4 + 0xa0) = (char)uVar2;
      *(char *)(lVar4 + 0x9f) = (char)(uVar2 >> 8);
    }
    *(ulong *)(lVar4 + 200) = (ulong)uVar2;
    *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(lVar4 + 0x78);
    *(undefined4 *)(lVar4 + 0xbc) = 0;
    *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x7c) ^ *(uint *)(lVar4 + 0x94);
    *(uint *)(lVar4 + 0x2c) = *(uint *)(lVar4 + 0x80) ^ *(uint *)(lVar4 + 0x98);
    return 0x10;
  case 0x17:
    break;
  }
  return 1;
}

