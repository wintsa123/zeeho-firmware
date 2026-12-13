// 功能：功能未能确认；可见对 h265SetFlmFlag、h265InitSmart 的调用。
// rea decompile_all
// name: h265WriteAddr
// address: 0x151f98
// body: available
// range: 0x151f98-0x152847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265WriteAddr(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint local_4;
  
  lVar5 = *(long *)(param_1 + 0x66b0);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(uint *)(lVar5 + 0x14) = *(uint *)(lVar5 + 0x14) | 7;
  *(uint *)(lVar5 + 0x1c) = *(uint *)(lVar5 + 0x1c) | 7;
  if (*(char *)(param_1 + 0x6ec9) == '\0') {
    h265SetFlmFlag(param_1);
  }
  *(int *)(lVar5 + 0x88) = param_2 << 3;
  *(int *)(lVar5 + 0x80) = (int)*(undefined8 *)(param_1 + 0x66b8);
  *(int *)(lVar5 + 0x84) = (int)*(undefined8 *)(param_1 + 0x66c0);
  local_4 = (param_2 + param_3) * 8;
  if ((0xfff0000 < local_4) && (*(uint *)(param_1 + 0x66a0) < 0x21110)) {
    local_4 = 0xfff0000;
  }
  *(uint *)(lVar5 + 0x8c) = local_4;
  if (*(char *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x154) != '\0') {
    *(int *)(lVar5 + 0x78) =
         (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x656c) + 0xcb4) * 8 + 8);
    *(int *)(lVar5 + 0x7c) =
         (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x656c) + 0xcba) * 8);
    *(int *)(lVar5 + 200) =
         (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x668c) + 0xcc4) * 8 + 8);
  }
  *(int *)(lVar5 + 0xa0) =
       (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6570) + 0xcb4) * 8 + 8);
  *(int *)(lVar5 + 0xa4) =
       (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6570) + 0xcba) * 8);
  *(int *)(lVar5 + 0xb8) =
       (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6690) + 0xcc4) * 8 + 8);
  *(int *)(lVar5 + 0xb0) =
       (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6574) + 0xcb4) * 8 + 8);
  *(int *)(lVar5 + 0xb4) =
       (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6574) + 0xcba) * 8);
  *(int *)(lVar5 + 0xbc) =
       (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6694) + 0xcc4) * 8 + 8);
  *(int *)(lVar5 + 0x9c) = (int)*(undefined8 *)(param_1 + 0x66e8);
  *(int *)(lVar5 + 0xc0) = (int)*(undefined8 *)(param_1 + 0x73a8);
  *(int *)(lVar5 + 0xc4) = (int)*(undefined8 *)(param_1 + 0x7398);
  *(int *)(lVar5 + 0xfc) = (int)*(undefined8 *)(param_1 + 0x7608);
  *(int *)(lVar5 + 0x3c) = (int)*(undefined8 *)(param_1 + 0x6c80);
  if (*(char *)(param_1 + 0x755a) == '\0') {
    *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) | 0x80;
    *(byte *)(param_1 + 0x75f2) =
         *(byte *)(param_1 + 0x75f2) & 0x80 |
         *(byte *)(param_1 + 0x75f2) & 0x3f | (*(byte *)(param_1 + 0x75f2) >> 7) << 6;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: now poc%d\n",_BitStreamReset,"cedarc","h265WriteAddr",0xf6b,
             *(int *)(param_1 + (long)iVar1 * 0x7c + 0x11c));
    }
    iVar2 = *(int *)(param_1 + (long)iVar1 * 0x7c + 0x11c);
    iVar3 = *(int *)(param_1 + 0x108);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = iVar2 / iVar3;
    }
    if ((((iVar2 - iVar4 * iVar3 == 1) || (*(int *)(param_1 + (long)iVar1 * 0x7c + 0x118) != 1)) ||
        (0 < *(int *)(param_1 + 0x77ac))) ||
       (((*(int *)(param_1 + 0x7d34) == 6 || (*(int *)(param_1 + 0x7d34) == 5)) &&
        (*(int *)(param_1 + 0x656c) == *(int *)(param_1 + 0x6570))))) {
      *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) | 0x40;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: dis read tmvp\n",_BitStreamReset,"cedarc","h265WriteAddr",0xf74);
      }
    }
    else {
      *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xbf;
      *(int *)(lVar5 + 0x60) =
           (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6570) + 0xeac) * 8);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: read poc%d tmvp\n",_BitStreamReset,"cedarc","h265WriteAddr",0xf7b,
               *(int *)(param_1 + (long)*(int *)(param_1 + 0x6570) * 0xc + 0x6530));
      }
    }
    iVar2 = *(int *)(param_1 + (long)iVar1 * 0x7c + 0x11c) + 1;
    iVar3 = *(int *)(param_1 + 0x108);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = iVar2 / iVar3;
    }
    if ((iVar2 == iVar4 * iVar3) || (*(int *)(param_1 + (long)iVar1 * 0x7c + 0x118) != 1)) {
      *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) | 0x80;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: dis write tmvp\n\n",_BitStreamReset,"cedarc","h265WriteAddr",0xf81);
      }
    }
    else {
      *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0x7f;
      *(int *)(lVar5 + 100) =
           (int)*(undefined8 *)(param_1 + ((long)*(int *)(param_1 + 0x6574) + 0xeac) * 8);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: write poc%d tmvp\n\n",_BitStreamReset,"cedarc","h265WriteAddr",0xf88
               ,*(int *)(param_1 + (long)*(int *)(param_1 + 0x6574) * 0xc + 0x6530));
      }
    }
    if (*(char *)(param_1 + 0x7638) != '\0') {
      h265InitSmart(param_1);
    }
  }
  if (*(int *)(param_1 + (long)iVar1 * 0x7c + 0x118) == 1) {
    *(byte *)(param_1 + 0x75f0) =
         *(byte *)(param_1 + 0x75f0) & 0xfe | *(char *)(param_1 + 0x7d18) == '\0';
  }
  else {
    *(byte *)(param_1 + 0x75f0) = *(byte *)(param_1 + 0x75f0) & 0xfe;
  }
  *(byte *)(param_1 + 0x75f1) =
       *(byte *)(param_1 + 0x75f1) & 0x80 |
       *(byte *)(param_1 + 0x75f1) & 0x3f | (*(char *)(param_1 + 0x75fd) == '\0') << 6;
  return;
}

