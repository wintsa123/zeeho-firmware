// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: h265SetH265Param
// address: 0x143374
// body: available
// range: 0x143374-0x143b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265SetH265Param(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x4c) = param_2[1];
  *(int *)(param_1 + 0x50) = param_2[2];
  *(int *)(param_1 + 0x40) = param_2[5] * 1000;
  *(int *)(param_1 + 0x30) = param_2[6];
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  iVar3 = param_2[8];
  if (0x3f < iVar3) {
    iVar3 = 0x3f;
  }
  *(int *)(param_1 + 0x104) = iVar3;
  *(int *)(param_1 + 0x6cbc) = param_2[4];
  *(int *)(param_1 + 0x6cb8) = param_2[3];
  *(int *)(param_1 + 0x6cc4) = param_2[9];
  if (*(uint *)(param_1 + 0x66a0) < 0x21010) {
    *(undefined1 *)(param_1 + 0x2095) = 0;
  }
  iVar3 = *param_2;
  if (0x100 < iVar3) {
    iVar3 = 0x100;
  }
  *(int *)(param_1 + 0xfc) = iVar3;
  *(int *)(param_1 + 0x108) = *param_2;
  memcpy((void *)(param_1 + 0x6e38),param_2 + 10,0x88);
  if (0x33 < *(int *)(param_1 + 0x6e68)) {
    *(undefined4 *)(param_1 + 0x6e68) = 0x33;
  }
  if (*(char *)(param_1 + 0x6e3c) == '\0') {
    *(undefined8 *)(param_1 + 0x6ed4) = RcMbMad;
    *(undefined4 *)(param_1 + 0x6edc) = DAT_0017bb00;
    *(undefined8 *)(param_1 + 0x6ee0) = RcMbMad;
    *(undefined4 *)(param_1 + 0x6ee8) = DAT_0017bb00;
  }
  else {
    memcpy((void *)(param_1 + 0x6ed4),(void *)(param_1 + 0x6e3d),0xc);
    memcpy((void *)(param_1 + 0x6ee0),(void *)(param_1 + 0x6e49),0xc);
  }
  if (*(int *)(param_1 + 0x6e38) == 2) {
    *(undefined1 *)(param_1 + 0x6ec8) = 1;
    *(undefined1 *)(param_1 + 0x7618) = 1;
    if (*(int *)(param_1 + 0x6e70) == 0) {
      *(undefined4 *)(param_1 + 0x6e70) = *(undefined4 *)(param_1 + 0x30);
    }
    if (*(int *)(param_1 + 0x6e78) < 1) {
      *(undefined4 *)(param_1 + 0x6e78) = 8;
    }
    else if (0xd < *(int *)(param_1 + 0x6e78)) {
      *(undefined4 *)(param_1 + 0x6e78) = 8;
    }
    *(undefined4 *)(param_1 + 0x6ec0) =
         *(undefined4 *)(&AvbrQualityMapQp + (long)(*(int *)(param_1 + 0x6e78) + -1) * 4);
    if (*(int *)(param_1 + 0x6ec0) < 0x1e) {
      *(int *)(param_1 + 0x6cc4) = *(int *)(param_1 + 0x6ec0) + 4;
    }
    else {
      *(undefined4 *)(param_1 + 0x6cc4) = *(undefined4 *)(param_1 + 0x6ec0);
    }
    *(undefined4 *)(param_1 + 0x6ed0) = *(undefined4 *)(param_1 + 0x6cc4);
    if (*(uint *)(param_1 + 0x6e74) < 0x32) {
      *(undefined4 *)(param_1 + 0x6e74) = 0x32;
    }
    else if (100 < *(uint *)(param_1 + 0x6e74)) {
      *(undefined4 *)(param_1 + 0x6e74) = 100;
    }
    *(undefined4 *)(param_1 + 0x6eec) = *(undefined4 *)(param_1 + 0x6e74);
    *(undefined4 *)(param_1 + 0x7718) = 2;
    *(uint *)(param_1 + 0x771c) = (uint)(*(int *)(param_1 + 0x6e70) * 0x37) / 100;
    *(uint *)(param_1 + 0x7720) = (uint)(*(int *)(param_1 + 0x6e70) * 0x14) / 100;
    *(undefined1 *)(param_1 + 0x7639) = 1;
    *(undefined1 *)(param_1 + 0x7638) = 1;
    *(undefined4 *)(param_1 + 0x763c) = 6;
    *(undefined4 *)(param_1 + 0x7640) = 2;
  }
  else if (*(int *)(param_1 + 0x6e38) == 4) {
    memcpy((void *)(param_1 + 0x6c68),(void *)(param_1 + 0x6e7c),0xc);
  }
  else if (*(int *)(param_1 + 0x6e38) == 1) {
    if (*(int *)(param_1 + 0x6e70) == 0) {
      *(undefined4 *)(param_1 + 0x6e70) = *(undefined4 *)(param_1 + 0x30);
    }
    if (*(uint *)(param_1 + 0x6e74) < 0x32) {
      *(undefined4 *)(param_1 + 0x6e74) = 0x32;
    }
    else if (100 < *(uint *)(param_1 + 0x6e74)) {
      *(undefined4 *)(param_1 + 0x6e74) = 100;
    }
    *(undefined4 *)(param_1 + 0x6eec) = *(undefined4 *)(param_1 + 0x6e74);
  }
  if ((char)param_2[0x2c] != '\0') {
    memcpy((void *)(param_1 + 0x7d30),param_2 + 0x2c,0x20);
  }
  if (*(uint *)(param_1 + 0x66a0) < 0x21010) {
    *(undefined4 *)(param_1 + 0x7d34) = 1;
    *(undefined1 *)(param_1 + 0x2095) = 0;
    *(undefined4 *)(param_1 + 0x7d3c) = 0;
    *(undefined4 *)(param_1 + 0x77ac) = *(undefined4 *)(param_1 + 0x7d38);
    return;
  }
  if (*(int *)(param_1 + 0x7d34) == 1) {
    *(undefined1 *)(param_1 + 0x2095) = 0;
    *(undefined4 *)(param_1 + 0x7d3c) = 0;
    *(undefined4 *)(param_1 + 0x77ac) = *(undefined4 *)(param_1 + 0x7d38);
    return;
  }
  if (*(int *)(param_1 + 0x7d34) == 3) {
    *(undefined1 *)(param_1 + 0x2095) = 1;
    *(undefined4 *)(param_1 + 0x77ac) = 0;
    *(undefined4 *)(param_1 + 0x7d3c) = 0;
    *(undefined1 *)(param_1 + 0x7d40) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x7d34) != 4) {
    if (*(int *)(param_1 + 0x7d34) == 6) {
      *(undefined1 *)(param_1 + 0x2095) = 1;
      *(undefined4 *)(param_1 + 0x7d3c) = 0;
      *(undefined4 *)(param_1 + 0x77ac) = *(undefined4 *)(param_1 + 0x104);
      *(undefined1 *)(param_1 + 0x7d40) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x7d34) == 5) {
      *(undefined1 *)(param_1 + 0x2095) = 1;
      *(undefined4 *)(param_1 + 0x7d3c) = 0;
      *(undefined4 *)(param_1 + 0x77ac) = *(undefined4 *)(param_1 + 0x104);
      *(undefined1 *)(param_1 + 0x7d40) = 0;
      return;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x2095) = 0;
  if (3 < *(uint *)(param_1 + 0x7d3c)) {
    uVar1 = *(uint *)(param_1 + 0x7d3c);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0x104) / uVar1;
    }
    if (*(uint *)(param_1 + 0x104) == uVar2 * uVar1) goto LAB_00143a54;
  }
  *(undefined4 *)(param_1 + 0x7d3c) = 0;
LAB_00143a54:
  *(undefined1 *)(param_1 + 0x7d40) = 0;
  return;
}

