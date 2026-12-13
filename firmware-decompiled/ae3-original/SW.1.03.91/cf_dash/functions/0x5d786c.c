// 功能：功能未能确认；可见对 QMutex::lock、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_005d786c
// address: 0x5d786c
// body: available
// range: 0x5d786c-0x5d786f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005d786c(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  uint *puVar7;
  undefined1 uVar8;
  ulong uVar9;
  QVariant *pQVar10;
  undefined8 *puVar11;
  long lStack_40;
  QArrayData *pQStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_8;
  
  QMutex::lock();
  lStack_40 = 0;
  cVar5 = FUN_005d5db0(param_1,param_2,&lStack_40,param_4);
  uVar8 = 0;
  if (cVar5 == '\0') goto LAB_005d7aec;
  lVar6 = *param_3;
  lVar1 = lVar6 + 0x10;
  puVar2 = (undefined8 *)(lVar1 + (long)*(int *)(lVar6 + 0xc) * 8);
  puVar11 = (undefined8 *)(lVar1 + (long)*(int *)(lVar6 + 8) * 8);
  if (puVar2 == puVar11) {
LAB_005d7b1c:
    if (param_4 != 0) {
      FUN_005c21b8(param_4);
    }
    uVar8 = 1;
    goto LAB_005d7aec;
  }
  pQVar10 = *(QVariant **)(lVar1 + (long)*(int *)(lVar6 + 8) * 8);
  if (0 < *(long *)(pQVar10 + 0x20)) {
    do {
      pQStack_38 = (QArrayData *)0x0;
      uStack_30 = 0x80000000;
      uStack_28 = 0;
      uStack_20 = 0x80000000;
      uStack_18 = 0;
      uStack_10 = 0x80000000;
      uStack_8 = 0x32;
      QVariant::operator=((QVariant *)&pQStack_38,pQVar10);
      QVariant::operator=((QVariant *)&uStack_28,pQVar10);
      QVariant::operator=((QVariant *)&uStack_18,pQVar10 + 0x10);
      uStack_8 = *(undefined8 *)(pQVar10 + 0x20);
      puVar7 = *(uint **)(lStack_40 + 0x58);
      if (puVar7[2] != puVar7[3]) {
        uVar9 = 0;
        do {
          lVar1 = lStack_40;
          iVar3 = (int)uVar9;
          if (1 < *puVar7) {
            FUN_005db8e8(lStack_40 + 0x58,*(undefined4 *)(*(long *)(lStack_40 + 0x58) + 4));
          }
          cVar5 = QVariant::cmp(*(QVariant **)
                                 (*(long *)(lVar1 + 0x58) +
                                  ((long)*(int *)(*(long *)(lVar1 + 0x58) + 8) + (long)iVar3) * 8 +
                                 0x10));
          lVar1 = lStack_40;
          if (cVar5 != '\0') {
            if (-1 < iVar3) {
              if (1 < **(uint **)(lStack_40 + 0x58)) {
                FUN_005db8e8(lStack_40 + 0x58,(*(uint **)(lStack_40 + 0x58))[1]);
              }
              pQVar10 = *(QVariant **)
                         (*(long *)(lVar1 + 0x58) +
                          ((long)*(int *)(*(long *)(lVar1 + 0x58) + 8) + (long)iVar3) * 8 + 0x10);
              QVariant::operator=(pQVar10,(QVariant *)&pQStack_38);
              QVariant::operator=(pQVar10 + 0x10,(QVariant *)&uStack_28);
              QVariant::operator=(pQVar10 + 0x20,(QVariant *)&uStack_18);
              *(undefined8 *)(pQVar10 + 0x30) = uStack_8;
              goto LAB_005d7a40;
            }
            break;
          }
          puVar7 = *(uint **)(lStack_40 + 0x58);
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulong)(long)(int)(puVar7[3] - puVar7[2]));
      }
      FUN_005d8b78(lStack_40 + 0x58,(QVariant *)&pQStack_38);
LAB_005d7a40:
      QVariant::~QVariant((QVariant *)&uStack_18);
      QVariant::~QVariant((QVariant *)&uStack_28);
      QVariant::~QVariant((QVariant *)&pQStack_38);
      puVar11 = puVar11 + 1;
      if (puVar2 == puVar11) goto LAB_005d7b1c;
      pQVar10 = (QVariant *)*puVar11;
    } while (0 < *(long *)(pQVar10 + 0x20));
  }
  if (param_4 != 0) {
    pQStack_38 = (QArrayData *)&DAT_006d7da8;
    FUN_005c2210(param_4,4,&pQStack_38);
    if (*(int *)pQStack_38 == 0) {
LAB_005d7ad4:
      QArrayData::deallocate(pQStack_38,2,8);
    }
    else if (*(int *)pQStack_38 != -1) {
      do {
        iVar3 = *(int *)pQStack_38;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar4) {
          *(int *)pQStack_38 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005d7ad4;
    }
  }
  uVar8 = 0;
LAB_005d7aec:
  QMutex::unlock();
  return uVar8;
}

