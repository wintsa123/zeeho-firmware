// 功能：功能未能确认；可见对 QCborStreamWriter::startArray、QCborStreamWriter::startMap 的调用。
// rea decompile_all
// name: FUN_00308748
// address: 0x308748
// body: available
// range: 0x308748-0x308a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00308748(QCborStreamWriter *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  longlong lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  char local_20 [24];
  char *local_8;
  
  if (param_3 == 0xffffffffffffff80 || param_3 == 0xffffffffffffff60) {
    if (param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (ulong)*(int *)(*(long *)(param_2 + 0x10) + 4);
    }
    if (param_3 == 0xffffffffffffff80) {
      QCborStreamWriter::startArray(param_1,uVar9);
    }
    else {
      QCborStreamWriter::startMap(param_1,uVar9 >> 1);
    }
    for (lVar8 = 0; lVar8 < (long)uVar9; lVar8 = lVar8 + 1) {
      FUN_00308748(param_1,param_2,lVar8,param_4);
    }
    if (param_3 == 0xffffffffffffff80) {
      QCborStreamWriter::endArray(param_1);
      return;
    }
    QCborStreamWriter::endMap(param_1);
    return;
  }
  if ((long)param_3 < 0) {
    lVar8 = *(long *)(param_2 + 0x10);
    if (*(int *)(lVar8 + 4) != 2) {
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
                (local_20,
                 "QCborValue: invalid tag state; are you encoding something that was improperly decoded?"
                );
      return;
    }
    QCborStreamWriter::append(param_1,*(undefined8 *)(lVar8 + *(long *)(lVar8 + 0x10)));
    lVar6 = 1;
    lVar8 = param_2;
    goto LAB_00308868;
  }
  plVar3 = (longlong *)FUN_0030c750(param_2 + 0x10,param_3 & 0xffffffff);
  lVar8 = *plVar3;
  uVar1 = *(uint *)(plVar3 + 1);
  uVar2 = *(uint *)((long)plVar3 + 0xc);
  piVar4 = (int *)FUN_0030c764(param_2,param_3);
  if (uVar1 != 0xa0) {
    if (0xa0 < (int)uVar1) {
      if (uVar1 != 0x10000) {
        if ((int)uVar1 < 0x10001) {
          if (uVar1 != 0xc0) {
            if (uVar1 == 0x202) {
              FUN_003081e0(lVar8,param_1,param_4);
              return;
            }
            goto LAB_003088bc;
          }
          goto LAB_003088e4;
        }
        if (((uVar1 != 0x10023) && (uVar1 != 0x10025)) && (uVar1 != 0x10020)) goto LAB_003088bc;
      }
      lVar6 = -0xc0;
      goto LAB_00308868;
    }
    if (uVar1 == 0x40) {
      if (piVar4 == (int *)0x0) {
        piVar5 = (int *)&DAT_0042b347;
        lVar7 = 0;
      }
      else {
        piVar5 = piVar4 + 1;
        lVar7 = (longlong)*piVar4;
      }
      QCborStreamWriter::appendByteString(param_1,(char *)piVar5,lVar7);
      return;
    }
    if ((int)uVar1 < 0x41) {
      if (uVar1 == 0xffffffff) {
        return;
      }
      if (uVar1 == 0) {
        QCborStreamWriter::append(param_1,lVar8);
        return;
      }
LAB_003088bc:
      if (uVar1 - 0x100 < 0x100) {
        QCborStreamWriter::append(param_1);
        return;
      }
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
      QMessageLogger::warning(local_20,"QCborValue: found unknown type 0x%x",(ulong)uVar1);
      return;
    }
    if (uVar1 == 0x60) {
      if (piVar4 == (int *)0x0) {
        QCborStreamWriter::append(param_1,0,0);
        return;
      }
      if ((uVar2 >> 2 & 1) == 0) {
        QCborStreamWriter::appendTextString(param_1,(char *)(piVar4 + 1),(long)*piVar4);
        return;
      }
      auVar10 = FUN_0030c648();
      QCborStreamWriter::append(param_1,auVar10._0_8_,auVar10._8_8_);
      return;
    }
    if (uVar1 != 0x80) goto LAB_003088bc;
  }
LAB_003088e4:
  lVar6 = -(long)(int)uVar1;
  if ((uVar2 & 1) == 0) {
    lVar8 = 0;
  }
LAB_00308868:
  FUN_00308748(param_1,lVar8,lVar6,param_4);
  return;
}

