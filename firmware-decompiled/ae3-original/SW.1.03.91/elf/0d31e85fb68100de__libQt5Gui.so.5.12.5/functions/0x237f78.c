// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: QImage::pixel
// address: 0x237f78
// body: available
// range: 0x237f78-0x23818b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::pixel(int, int) const */

ulong __thiscall QImage::pixel(QImage *this,int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  char local_20 [24];
  char *local_8;
  
  lVar9 = *(long *)(this + 0x18);
  if ((((lVar9 == 0) || (param_1 < 0)) || (*(int *)(lVar9 + 4) <= param_1)) ||
     ((param_2 < 0 || (*(int *)(lVar9 + 8) <= param_2)))) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,"QImage::pixel: coordinate (%d,%d) out of range",(ulong)(uint)param_1,
               (ulong)(uint)param_2);
    return 0x3039;
  }
  lVar7 = *(long *)(lVar9 + 0x28) + (long)param_2 * *(long *)(lVar9 + 0x38);
  uVar6 = *(uint *)(lVar9 + 0x30);
  iVar1 = param_1 >> 3;
  if (uVar6 == 2) {
    bVar2 = *(byte *)(lVar7 + iVar1);
LAB_00238020:
    uVar8 = (ulong)((int)(uint)bVar2 >> (param_1 & 7U) & 1);
LAB_0023802c:
    if (*(int *)(*(long *)(lVar9 + 0x20) + 4) <= (int)uVar8) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      QMessageLogger::warning(local_20,"QImage::pixel: color table index %d out of range.",uVar8);
      return 0;
    }
    puVar5 = (uint *)FUN_0023e488(lVar9 + 0x20);
LAB_0023808c:
    return (ulong)*puVar5;
  }
  if (uVar6 == 3) {
    uVar8 = (ulong)*(byte *)(lVar7 + param_1);
    goto LAB_0023802c;
  }
  if (uVar6 == 1) {
    param_1 = ~param_1;
    bVar2 = *(byte *)(lVar7 + iVar1);
    goto LAB_00238020;
  }
  switch(uVar6) {
  case 4:
    uVar8 = (ulong)(*(uint *)(lVar7 + (long)param_1 * 4) | 0xff000000);
    break;
  case 5:
  case 6:
    uVar8 = (ulong)*(uint *)(lVar7 + (long)param_1 * 4);
    break;
  case 7:
    uVar8 = FUN_0023e24c(*(undefined2 *)(lVar7 + (long)param_1 * 2));
    break;
  default:
    puVar5 = (uint *)(**(code **)(&DAT_0049c5f0 +
                                 (-(ulong)(uVar6 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar6 << 6))
                     )(local_20,lVar7,(ulong)(uint)param_1,1,0,0);
    goto LAB_0023808c;
  case 0x10:
  case 0x11:
  case 0x12:
    uVar4 = *(uint *)(lVar7 + (long)param_1 * 4);
    uVar6 = uVar4 & 0xff00ff;
    uVar8 = (ulong)(uVar4 & 0xff00ff00 | uVar6 >> 0x10 | uVar6 << 0x10);
    break;
  case 0x13:
  case 0x14:
    uVar6 = *(uint *)(lVar7 + (long)param_1 * 4);
    uVar3 = uVar6 >> 0x1e | (uVar6 >> 0x1e) << 2;
    uVar4 = (uVar6 & 0x3fc) << 0xe | uVar6 >> 4 & 0xff00;
    uVar6 = uVar6 >> 0x16 & 0xff | (uVar3 | uVar3 << 4) << 0x18;
    goto LAB_0023810c;
  case 0x15:
  case 0x16:
    uVar6 = *(uint *)(lVar7 + (long)param_1 * 4);
    uVar4 = uVar6 >> 0x1e | (uVar6 >> 0x1e) << 2;
    uVar4 = uVar6 >> 2 & 0xff | (uVar4 | uVar4 << 4) << 0x18;
    uVar6 = uVar6 >> 6 & 0xff0000 | uVar6 >> 4 & 0xff00;
LAB_0023810c:
    uVar8 = (ulong)(uVar4 | uVar6);
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    uVar8 = FUN_0023e0bc(lVar7 + (long)param_1 * 8);
  }
  return uVar8;
}

