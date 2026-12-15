// 功能：QImage：设置 Pixel。
// rea decompile_all
// name: QImage::setPixel
// address: 0x239ab0
// body: available
// range: 0x239ab0-0x239def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::setPixel(int, int, unsigned int) */

void __thiscall QImage::setPixel(QImage *this,int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint local_24;
  char local_20 [24];
  char *local_8;
  
  uVar12 = (ulong)(uint)param_1;
  local_24 = param_3;
  if ((((*(long *)(this + 0x18) == 0) || (param_1 < 0)) || (iVar6 = width(this), iVar6 <= param_1))
     || ((param_2 < 0 || (iVar6 = height(this), iVar6 <= param_2)))) {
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
              (local_20,"QImage::setPixel: coordinate (%d,%d) out of range",uVar12,
               (ulong)(uint)param_2);
    return;
  }
  lVar9 = scanLine(this,param_2);
  uVar11 = *(uint *)(*(long *)(this + 0x18) + 0x30);
  switch((ulong)uVar11) {
  case 0:
  case 0x1c:
    goto switchD_00239b70_caseD_0;
  case 1:
  case 2:
    if (local_24 < 2) {
      iVar6 = format(this);
      lVar10 = (long)(param_1 >> 3);
      bVar2 = *(byte *)(lVar9 + lVar10);
      if (iVar6 == 2) {
        bVar3 = (byte)(1 << (ulong)(param_1 & 7));
        bVar1 = bVar2 & (bVar3 ^ 0xff);
        if (local_24 != 0) {
          bVar1 = bVar2 | bVar3;
        }
        *(byte *)(lVar9 + lVar10) = bVar1;
        return;
      }
      bVar3 = (byte)(1 << (ulong)(~param_1 & 7));
      bVar1 = bVar2 & (bVar3 ^ 0xff);
      if (local_24 != 0) {
        bVar1 = bVar3 | bVar2;
      }
      *(byte *)(lVar9 + lVar10) = bVar1;
      return;
    }
    goto LAB_00239b80;
  case 3:
    if (local_24 < *(uint *)(*(long *)(*(long *)(this + 0x18) + 0x20) + 4)) {
      *(char *)(lVar9 + param_1) = (char)local_24;
      return;
    }
LAB_00239b80:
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
    QMessageLogger::warning(local_20,"QImage::setPixel: Index %d out of range");
    return;
  case 4:
    local_24 = local_24 | 0xff000000;
    break;
  case 5:
  case 6:
    break;
  case 7:
    FUN_0023e028(local_24);
    uVar5 = FUN_0023e22c();
    *(undefined2 *)(lVar9 + (-(ulong)((uint)param_1 >> 0x1f) & 0xfffffffe00000000 | uVar12 << 1)) =
         uVar5;
    return;
  default:
    (**(code **)(&DAT_0049c600 +
                (-(ulong)(uVar11 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar11 << 6)))
              (lVar9,&local_24,param_1,1,0,0);
    return;
  case 0x10:
    local_24 = (local_24 & 0xff) << 0x10 | local_24 >> 0x10 & 0xff |
               local_24 & 0xff00ff00 | 0xff000000;
    break;
  case 0x11:
  case 0x12:
    local_24 = local_24 & 0xff00ff00 | (local_24 & 0xff00ff) >> 0x10 | (local_24 & 0xff00ff) << 0x10
    ;
    break;
  case 0x13:
    uVar7 = (local_24 & 0xff00) << 4 | local_24 >> 4 & 0xc00 |
            (local_24 & 0xff) << 0x16 | (local_24 & 0xc0) << 0xe;
    uVar11 = local_24 >> 0xe & 0x3fc;
    local_24 = local_24 >> 0x16;
    goto LAB_00239cd4;
  case 0x14:
    uVar13 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
    uVar12 = FUN_0023e380(local_24);
    uVar8 = (uint)uVar12;
    uVar4 = (uint)(uVar12 >> 0x16);
    uVar7 = (uVar8 & 0xff00) << 4 | uVar8 >> 4 & 0xc00 |
            (uVar8 & 0xff) << 0x16 | (uVar8 & 0xc0) << 0xe;
    uVar11 = (uint)(uVar12 >> 0xe) & 0x3fc;
    goto LAB_00239d24;
  case 0x15:
    uVar7 = (local_24 & 0xff0000) << 6 | local_24 >> 2 & 0x300000 |
            (local_24 & 0xff00) << 4 | local_24 >> 4 & 0xc00;
    uVar11 = (local_24 & 0xff) << 2;
    local_24 = local_24 >> 6;
LAB_00239cd4:
    local_24 = uVar7 | uVar11 | local_24 & 3 | 0xc0000000;
    break;
  case 0x16:
    uVar13 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
    uVar12 = FUN_0023e380(local_24);
    uVar8 = (uint)uVar12;
    uVar4 = (uint)(uVar12 >> 6);
    uVar7 = (uVar8 & 0xff0000) << 6 | uVar8 >> 2 & 0x300000 |
            (uVar8 & 0xff00) << 4 | uVar8 >> 4 & 0xc00;
    uVar11 = (uVar8 & 0xff) << 2;
LAB_00239d24:
    *(uint *)(lVar9 + uVar13) = uVar7 | uVar11 | uVar4 & 3 | uVar8 & 0xc0000000;
    goto switchD_00239b70_caseD_0;
  }
  *(uint *)(lVar9 + (long)param_1 * 4) = local_24;
switchD_00239b70_caseD_0:
  return;
}

