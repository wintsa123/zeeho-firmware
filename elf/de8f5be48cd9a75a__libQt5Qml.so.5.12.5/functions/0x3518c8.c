// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: QQmlDelegateModelGroup::resolve
// address: 0x3518c8
// body: available
// range: 0x3518c8-0x351ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::resolve(QQmlV4Function*) */

void __thiscall
QQmlDelegateModelGroup::resolve(QQmlDelegateModelGroup *this,QQmlV4Function *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  QObject *pQVar12;
  QObject *extraout_x1;
  QQmlInfo *this_00;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  undefined8 *local_128;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  long local_110;
  undefined8 local_108;
  undefined4 local_100;
  uint uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4 [11];
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined4 local_bc [11];
  long local_90 [3];
  int local_78 [12];
  long local_48;
  int local_40;
  int local_34;
  int local_30 [12];
  
  lVar14 = *(long *)(this + 8);
  lVar6 = FUN_001c2f98(lVar14 + 0x78);
  if (lVar6 == 0) {
    return;
  }
  lVar6 = FUN_001c2f98(lVar14 + 0x78);
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
    return;
  }
  lVar6 = *(long *)(lVar6 + 8);
  local_130 = *(uint *)(lVar14 + 0x70);
  plVar13 = local_90;
  local_110 = *(long *)(param_1 + 0x10);
  local_138 = 0xffffffff;
  local_134 = 0xffffffff;
  local_108 = *(undefined8 *)(local_110 + 8);
  local_48 = *(long *)(*(long *)param_1 + 0x30);
  this_00 = (QQmlInfo *)&local_48;
  local_12c = local_130;
  FUN_00214bc4(&local_128,&local_110,this_00);
  auVar15 = FUN_0034c210(lVar14,local_128,&local_138,&local_130);
  pQVar12 = auVar15._8_8_;
  if ((auVar15._0_8_ & 0xff) == 0) {
    QtQml::qmlWarning((QtQml *)this,pQVar12);
    pcVar7 = "resolve: from index invalid";
    goto LAB_003519a0;
  }
  if ((int)local_138 < 0) {
LAB_00351980:
    QtQml::qmlWarning((QtQml *)this,pQVar12);
    pcVar7 = "resolve: from index out of range";
  }
  else {
    lVar1 = lVar6 + 0xe0;
    iVar5 = FUN_001baa10(lVar1,local_130);
    pQVar12 = (QObject *)(ulong)local_138;
    if (iVar5 <= (int)local_138) goto LAB_00351980;
    if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined8 *)(*(long *)param_1 + 0x38);
    }
    *local_128 = uVar8;
    auVar15 = FUN_0034c210(lVar14,local_128,&local_134,&local_12c);
    pQVar12 = auVar15._8_8_;
    if ((auVar15._0_8_ & 0xff) == 0) {
      QtQml::qmlWarning((QtQml *)this,pQVar12);
      pcVar7 = "resolve: to index invalid";
    }
    else {
      if (-1 < (int)local_134) {
        iVar5 = FUN_001baa10(lVar1,local_12c);
        pQVar12 = (QObject *)(ulong)local_134;
        if ((int)local_134 < iVar5) {
          FUN_001baa1c(plVar13,lVar1,local_130,local_138);
          FUN_001baa1c(this_00,lVar1,local_12c,local_134);
          lVar14 = local_48;
          uVar2 = *(uint *)(local_90[0] + 0x20);
          if ((uVar2 >> 0x1e & 1) == 0) {
            this_00 = (QQmlInfo *)&local_c8;
            plVar13 = (long *)&local_100;
            QtQml::qmlWarning((QtQml *)this,extraout_x1);
            pcVar7 = "resolve: from is not an unresolved item";
          }
          else {
            lVar9 = *(long *)(local_48 + 0x10);
            if (lVar9 != 0) {
              iVar5 = *(int *)(local_48 + 0x18) + local_40;
              puVar10 = (undefined8 *)FUN_001c02cc(lVar6 + 0x208,local_78[0]);
              plVar13 = (long *)*puVar10;
              uVar3 = *(uint *)(lVar14 + 0x20);
              *(uint *)((long)plVar13 + 100) = *(uint *)((long)plVar13 + 100) & 0xbfffffff;
              if (local_78[0] < local_30[0]) {
                for (lVar11 = 0; (int)(uint)lVar11 < local_34; lVar11 = lVar11 + 1) {
                  if ((1 << (ulong)((uint)lVar11 & 0x1f) & uVar2) != 0) {
                    local_30[lVar11] = local_30[lVar11] + -1;
                  }
                }
              }
              if (((1 << (ulong)(local_130 & 0x1f) & *(uint *)(lVar14 + 0x20)) == 0) ||
                 ((int)local_138 < local_30[(int)local_130])) {
                local_138 = local_138 + 1;
              }
              local_100 = 1;
              local_f8 = 0;
              lVar14 = 0;
              do {
                lVar11 = lVar14 + 4;
                *(undefined4 *)((long)local_f4 + lVar14) = *(undefined4 *)((long)local_78 + lVar14);
                lVar14 = lVar11;
              } while (lVar11 != 0x2c);
              uStack_fc = uVar2;
              FUN_003551a0(auStack_120,1,&local_100);
              local_c8 = 1;
              local_c0 = 0;
              lVar14 = 0;
              do {
                lVar11 = lVar14 + 4;
                *(undefined4 *)((long)local_bc + lVar14) = *(undefined4 *)((long)local_30 + lVar14);
                lVar14 = lVar11;
              } while (lVar11 != 0x2c);
              local_c4 = uVar2;
              FUN_00354f44(auStack_118,1,&local_c8);
              FUN_003517dc(lVar6,auStack_120,auStack_118);
              FUN_00354c44(auStack_118);
              FUN_00354da4(auStack_120);
              local_c8 = 1;
              local_c4 = uVar3 & (uVar2 ^ 0xffffffff) | 1;
              local_c0 = 0xffffffff;
              lVar14 = 0;
              do {
                lVar11 = lVar14 + 4;
                *(undefined4 *)((long)local_bc + lVar14) = *(undefined4 *)((long)local_30 + lVar14);
                lVar14 = lVar11;
              } while (lVar11 != 0x2c);
              FUN_00354f44(&local_100,1,&local_c8);
              FUN_0034eefc(lVar6,&local_100);
              FUN_00354c44(&local_100);
              for (lVar14 = 0; (int)(uint)lVar14 < local_34; lVar14 = lVar14 + 1) {
                if ((1 << (ulong)((uint)lVar14 & 0x1f) & (uVar2 | uVar3)) != 0) {
                  local_30[lVar14] = local_30[lVar14] + 1;
                }
              }
              local_c8 = 1;
              local_c0 = 0xffffffff;
              lVar14 = 0;
              do {
                lVar11 = lVar14 + 4;
                *(undefined4 *)((long)local_bc + lVar14) = *(undefined4 *)((long)local_30 + lVar14);
                lVar14 = lVar11;
              } while (lVar11 != 0x2c);
              local_c4 = uVar3;
              FUN_003551a0(&local_100,1,&local_c8);
              FUN_003503c4(lVar6,&local_100);
              FUN_00354da4(&local_100);
              FUN_001bb86c(lVar1,local_12c,local_134,1,local_12c,uVar2 & 0xbfffffff,0);
              FUN_001bbfb8(lVar1,local_130,local_138,1,local_130,uVar2,0);
              if ((uVar3 & 1) != 0) {
                FUN_001bb4dc(lVar1,0,local_30[0],lVar9,iVar5,1,1,0);
              }
              cVar4 = FUN_0033c4b8(plVar13);
              if (cVar4 == '\0') {
                FUN_00356178(lVar6 + 0x208,local_30[0]);
                FUN_001bbfb8(lVar1,0,local_30[0],1,0,1,0);
                (**(code **)(*plVar13 + 0x20))(plVar13);
              }
              else {
                (**(code **)(*plVar13 + 0x78))(plVar13,lVar6 + 0x88,iVar5);
                lVar14 = FUN_001c2f98(plVar13 + 7);
                if (lVar14 != 0) {
                  FUN_001c2f98(plVar13 + 7);
                  FUN_00348ee4();
                }
              }
              FUN_0034d54c(lVar6);
              goto LAB_003519c0;
            }
            this_00 = (QQmlInfo *)&local_c8;
            plVar13 = (long *)&local_100;
            QtQml::qmlWarning((QtQml *)this,extraout_x1);
            pcVar7 = "resolve: to is not a model item";
          }
          goto LAB_003519a0;
        }
      }
      QtQml::qmlWarning((QtQml *)this,pQVar12);
      pcVar7 = "resolve: to index out of range";
    }
  }
LAB_003519a0:
  FUN_00354954(plVar13,pcVar7,0,0xffffffff);
  FUN_002d188c(this_00,plVar13);
  FUN_001be5ec(plVar13);
  QQmlInfo::~QQmlInfo(this_00);
LAB_003519c0:
  *(undefined8 *)(local_110 + 8) = local_108;
  return;
}

