// 功能：QGradient：设置 ColorAt。
// rea decompile_all
// name: QGradient::setColorAt
// address: 0x2f0b74
// body: available
// range: 0x2f0b74-0x2f0d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGradient::setColorAt(double, QColor const&) */

void __thiscall QGradient::setColorAt(QGradient *this,double param_1,QColor *param_2)

{
  QGradient *pQVar1;
  void *__src;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  char local_20 [12];
  undefined4 uStack_14;
  undefined4 local_10;
  undefined2 uStack_c;
  undefined2 uStack_a;
  char *local_8;
  
  if (((param_1 <= 1.0) && (0.0 <= param_1)) || (cVar3 = qIsNaN(param_1), cVar3 != '\0')) {
    cVar3 = qIsNaN(param_1);
    lVar6 = *(long *)(this + 8);
    if (cVar3 == '\0') {
      lVar4 = 0;
      do {
        iVar5 = (int)lVar4;
        lVar7 = lVar4 * 0x18;
        if (*(int *)(lVar6 + 4) <= iVar5) break;
        lVar4 = lVar4 + 1;
      } while (*(double *)(lVar6 + lVar7 + *(long *)(lVar6 + 0x10)) < param_1);
    }
    else {
      iVar5 = 0;
    }
    pQVar1 = this + 8;
    lVar4 = (long)iVar5 * 0x18;
    if ((iVar5 < *(int *)(lVar6 + 4)) &&
       (*(double *)(lVar6 + lVar4 + *(long *)(lVar6 + 0x10)) == param_1)) {
      FUN_002f30ec(pQVar1);
      QColor::operator=((QColor *)
                        (*(long *)(this + 8) + lVar4 + *(long *)(*(long *)(this + 8) + 0x10) + 8),
                        param_2);
    }
    else {
      uStack_14 = (undefined4)*(undefined8 *)(param_2 + 4);
      local_10 = (undefined4)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
      uVar2 = *(undefined4 *)param_2;
      uStack_c = *(undefined2 *)(param_2 + 0xc);
      FUN_002f30ec(pQVar1);
      cVar3 = FUN_002f296c(pQVar1);
      lVar6 = *(long *)(this + 8);
      if ((cVar3 == '\0') || ((int)(*(uint *)(lVar6 + 8) & 0x7fffffff) <= *(int *)(lVar6 + 4))) {
        FUN_002e0dc0(pQVar1,*(int *)(lVar6 + 4),*(int *)(lVar6 + 4) + 1,8);
      }
      lVar7 = *(long *)(this + 8);
      lVar6 = lVar4 + *(long *)(lVar7 + 0x10);
      __src = (void *)(lVar7 + lVar6);
      memmove((void *)((long)__src + 0x18),__src,
              ((long)*(int *)(lVar7 + 4) + (lVar4 >> 3) * 0x5555555555555555) * 0x18);
      *(double *)(lVar7 + lVar6) = param_1;
      lVar6 = *(long *)(this + 8);
      *(ulong *)((long)__src + 0xc) = CONCAT44(local_10,uStack_14);
      *(undefined4 *)((long)__src + 8) = uVar2;
      *(undefined2 *)((long)__src + 0x14) = uStack_c;
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
  }
  else {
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
    uStack_14 = 0;
    local_10 = 0;
    uStack_c = 0;
    uStack_a = 0;
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "QGradient::setColorAt: Color position must be specified in the range 0 to 1");
  }
  return;
}

