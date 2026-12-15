// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_003a7c7c
// address: 0x3a7c7c
// body: available
// range: 0x3a7c7c-0x3a8037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7c7c(undefined1 param_1 [16],undefined4 param_2,long *param_3,void *param_4)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_110 [8];
  undefined4 local_108;
  undefined4 uStack_104;
  undefined1 local_100 [16];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  QPainterPath aQStack_98 [8];
  QBrush aQStack_90 [8];
  QBrush aQStack_88 [8];
  byte local_80;
  undefined4 local_7c;
  long local_78;
  long local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined2 local_24;
  undefined4 local_20;
  QFont aQStack_18 [16];
  undefined4 local_8;
  undefined4 local_4;
  
  QMutex::lock();
  if (param_3[0x24] == 0) {
    if (param_4 != (void *)0x0) {
      FUN_003a9904(param_4);
      operator_delete(param_4);
    }
    QMutex::unlock();
  }
  else {
    QMutex::unlock();
    FUN_003a8964(auStack_110,param_3[4],param_3[5]);
    if ((*(byte *)(param_3 + 0x2c) >> 4 & 1) == 0) {
      FUN_003a70f4(param_3,param_4);
    }
    else {
      local_100._0_8_ = 0;
      local_100._12_4_ = *(int *)((long)param_3 + 300) + -1;
      local_100._8_4_ = (int)param_3[0x25] + -1;
      auVar8 = QRect::operator&((QRect *)(param_3 + 0x27),(QRect *)local_100);
      local_f0 = auVar8._0_4_;
      uStack_ec = auVar8._4_4_;
      local_e8 = auVar8._8_4_;
      uStack_e4 = auVar8._12_4_;
      auVar9 = FUN_003a79a0(param_3,(QRect *)&local_f0);
      auVar8._8_8_ = local_100._8_8_;
      auVar8._0_8_ = local_100._0_8_;
      if ((auVar9._0_4_ <= auVar9._8_4_) && (local_100 = auVar8, auVar9._4_4_ <= auVar9._12_4_)) {
        local_100._0_8_ = 0;
        local_100._8_8_ = 0xffffffffffffffff;
        plVar3 = (long *)FUN_00229d14(param_3 + 2);
        lVar7 = param_3[2];
        iVar2 = *(int *)(lVar7 + 0xc);
        for (; plVar3 != (long *)(lVar7 + 0x10 + (long)iVar2 * 8); plVar3 = plVar3 + 1) {
          lVar4 = *plVar3;
          auVar8 = local_100;
          if ((*(byte *)(lVar4 + 8) & 1) != 0) {
            auVar8 = *(undefined1 (*) [16])(lVar4 + 0xc);
            if ((int)local_100._0_4_ <= (int)local_100._8_4_) {
              if ((int)local_100._4_4_ <= (int)local_100._12_4_) {
                local_f0 = *(undefined4 *)*(undefined1 (*) [16])(lVar4 + 0xc);
                uStack_ec = *(undefined4 *)(lVar4 + 0x10);
                local_e8 = *(undefined4 *)(lVar4 + 0x14);
                uStack_e4 = *(undefined4 *)(lVar4 + 0x18);
                auVar8 = QRect::operator|((QRect *)local_100,(QRect *)&local_f0);
              }
            }
          }
          local_100 = auVar8;
        }
        lVar7 = (**(code **)(*param_3 + 0x80))(param_3);
        if (lVar7 != 0) {
          memcpy((QRect *)&local_f0,param_3 + 6,0x58);
          QPainterPath::QPainterPath(aQStack_98,(QPainterPath *)(param_3 + 0x11));
          QBrush::QBrush(aQStack_90,(QBrush *)(param_3 + 0x12));
          QBrush::QBrush(aQStack_88,(QBrush *)(param_3 + 0x13));
          bVar1 = *(byte *)(param_3 + 0x14);
          local_78 = param_3[0x15];
          local_70 = param_3[0x16];
          local_80 = local_80 & 0xc0 |
                     bVar1 & 1 | (bVar1 >> 1 & 1) << 1 | (bVar1 >> 2 & 1) << 2 |
                     (bVar1 >> 3 & 1) << 3 | (bVar1 >> 4 & 1) << 4 | (bVar1 >> 5 & 1) << 5;
          local_7c = *(undefined4 *)((long)param_3 + 0xa4);
          local_68 = (undefined4)param_3[0x17];
          local_64 = *(undefined4 *)((long)param_3 + 0xbc);
          FUN_003a27c8(auStack_60,param_3 + 0x18);
          local_58 = param_3[0x19];
          local_30 = (undefined4)param_3[0x1e];
          local_50 = param_3[0x1a];
          local_2c = *(undefined8 *)((long)param_3 + 0xf4);
          local_48 = param_3[0x1b];
          local_40 = param_3[0x1c];
          local_38 = param_3[0x1d];
          local_24 = *(undefined2 *)((long)param_3 + 0xfc);
          local_20 = (undefined4)param_3[0x20];
          QFont::QFont(aQStack_18,(QFont *)(param_3 + 0x21));
          local_8 = (undefined4)param_3[0x23];
          local_4 = *(undefined4 *)((long)param_3 + 0x11c);
          puVar5 = (undefined8 *)FUN_00229d14(param_3 + 2);
          lVar7 = param_3[2];
          iVar2 = *(int *)(lVar7 + 0xc);
          for (; puVar5 != (undefined8 *)(lVar7 + 0x10 + (long)iVar2 * 8); puVar5 = puVar5 + 1) {
            plVar3 = (long *)*puVar5;
            if ((*(byte *)(plVar3 + 1) & 1) != 0) {
              uVar6 = (**(code **)(*plVar3 + 0x18))
                                (plVar3,*(byte *)(param_3 + 0x2c) >> 2 & 1,
                                 *(byte *)(param_3 + 0x2c) >> 3 & 1);
              local_108 = (**(code **)(*param_3 + 0x78))(param_3);
              uStack_104 = param_2;
              FUN_003a9a58(param_4,uVar6,(QRect *)&local_f0,&local_108);
              (**(code **)(*plVar3 + 0x20))(plVar3);
              *(byte *)(plVar3 + 1) = *(byte *)(plVar3 + 1) & 0xfe;
            }
            (**(code **)(*param_3 + 0x98))(param_3,plVar3);
          }
          (**(code **)(*param_3 + 0x88))(param_3);
          FUN_003a8a8c(param_3 + 6,(QRect *)&local_f0);
          FUN_003a6c5c(param_3);
          FUN_003a24bc((QRect *)&local_f0);
        }
      }
    }
    if (param_4 != (void *)0x0) {
      FUN_003a9904(param_4);
      operator_delete(param_4);
    }
    FUN_003a8a40(auStack_110);
  }
  return;
}

