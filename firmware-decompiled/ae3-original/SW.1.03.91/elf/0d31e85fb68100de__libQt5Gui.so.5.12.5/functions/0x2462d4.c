// 功能：功能未能确认；可见对 QIODevice::isOpen、QCoreApplication::translate 的调用。
// rea decompile_all
// name: FUN_002462d4
// address: 0x2462d4
// body: available
// range: 0x2462d4-0x2466c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002462d4(QByteArray *param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined1 **ppuVar5;
  QImageReader *this;
  long lVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  QString *pQVar10;
  uint *puVar11;
  undefined1 uVar12;
  undefined1 local_50 [8];
  uint *local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 *local_30;
  undefined1 *puStack_28;
  undefined4 local_20 [2];
  char *local_18;
  undefined1 **local_10;
  undefined4 *local_8;
  
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (((param_1[0x18] == (QByteArray)0x0 && (cVar3 = QIODevice::isOpen(), cVar3 == '\0')) &&
      (cVar3 = (**(code **)(**(long **)(param_1 + 0x10) + 0x68))(*(long **)(param_1 + 0x10),1),
      cVar3 == '\0')))) {
    pcVar8 = "Invalid device";
    *(undefined4 *)(param_1 + 100) = 2;
LAB_0024631c:
    QCoreApplication::translate("QImageReader",pcVar8,(char *)0x0,-1);
    uVar12 = 0;
    ppuVar5 = *(undefined1 ***)(param_1 + 0x68);
    *(undefined1 ***)(param_1 + 0x68) = local_10;
    local_10 = ppuVar5;
    FUN_001f37ac(&local_10);
  }
  else {
    if ((param_1[0x18] != (QByteArray)0x0) && (cVar3 = QIODevice::isOpen(), cVar3 == '\0')) {
      cVar3 = (**(code **)(**(long **)(param_1 + 0x10) + 0x68))(*(long **)(param_1 + 0x10),1);
      if ((cVar3 == '\0') && (param_1[8] != (QByteArray)0x0)) {
        pQVar10 = *(QString **)(param_1 + 0x10);
        this = (QImageReader *)QFileDevice::error();
        if ((int)this == 4) {
          *(undefined4 *)(param_1 + 100) = 2;
          QIODevice::errorString();
          ppuVar5 = *(undefined1 ***)(param_1 + 0x68);
          *(undefined1 ***)(param_1 + 0x68) = local_10;
          local_10 = ppuVar5;
          FUN_001f37ac(&local_10);
          return 0;
        }
        QImageReader::supportedImageFormats(this);
        if (*(int *)(*(long *)param_1 + 4) != 0) {
          QByteArray::toLower_helper(param_1);
          ppuVar5 = local_10;
          if ((int)(local_48[3] - local_48[2]) < 1) {
LAB_00246658:
            iVar4 = -1;
          }
          else {
            puVar1 = local_48 + (long)(int)local_48[3] * 2 + 4;
            puVar11 = local_48 + (long)(int)local_48[2] * 2 + 2;
            do {
              puVar11 = puVar11 + 2;
              if (puVar11 == puVar1) goto LAB_00246658;
              lVar6 = *(long *)puVar11;
            } while ((*(int *)(lVar6 + 4) != *(int *)((long)ppuVar5 + 4)) ||
                    (iVar4 = memcmp((void *)(lVar6 + *(long *)(lVar6 + 0x10)),
                                    (undefined1 *)((long)ppuVar5 + (long)ppuVar5[2]),
                                    (long)*(int *)(lVar6 + 4)), iVar4 != 0));
            lVar6 = FUN_001f3330(&local_48);
            iVar4 = (int)((ulong)((long)puVar11 - lVar6) >> 3);
          }
          FUN_002016dc(&local_10);
          if (0 < iVar4) {
            if (1 < *local_48) {
              FUN_00247c70(&local_48,local_48[1]);
            }
            uVar2 = local_48[2];
            uVar9 = *(undefined8 *)(local_48 + (long)(int)uVar2 * 2 + 4);
            *(undefined8 *)(local_48 + (long)(int)uVar2 * 2 + 4) =
                 *(undefined8 *)(local_48 + (long)(int)(iVar4 + uVar2) * 2 + 4);
            *(undefined8 *)(local_48 + (long)(int)(iVar4 + uVar2) * 2 + 4) = uVar9;
          }
        }
        lVar6 = 0;
        (**(code **)(*(long *)pQVar10 + 0xe0))(auStack_40,pQVar10);
        do {
          local_50[0] = 0x2e;
          iVar4 = (int)lVar6;
          pcVar8 = (char *)(*(long *)(local_48 + ((int)local_48[2] + lVar6) * 2 + 4) +
                           *(long *)(*(long *)(local_48 + ((int)local_48[2] + lVar6) * 2 + 4) + 0x10
                                    ));
          local_30 = auStack_40;
          puStack_28 = local_50;
          if (pcVar8 == (char *)0x0) {
            local_20[0] = 0;
          }
          else {
            sVar7 = strlen(pcVar8);
            local_20[0] = (undefined4)sVar7;
          }
          local_18 = pcVar8;
          local_10 = &local_30;
          local_8 = local_20;
          FUN_00247bc0(auStack_38,&local_10);
          QFile::setFileName(pQVar10);
          FUN_001f37ac(auStack_38);
          (**(code **)(*(long *)pQVar10 + 0x68))(pQVar10,1);
          cVar3 = QIODevice::isOpen();
        } while ((cVar3 == '\0') &&
                (lVar6 = lVar6 + 1, iVar4 + 1 < (int)(local_48[3] - local_48[2])));
        cVar3 = QIODevice::isOpen();
        if (cVar3 == '\0') {
          *(undefined4 *)(param_1 + 100) = 1;
          QCoreApplication::translate("QImageReader","File not found",(char *)0x0,-1);
          ppuVar5 = *(undefined1 ***)(param_1 + 0x68);
          *(undefined1 ***)(param_1 + 0x68) = local_10;
          local_10 = ppuVar5;
          FUN_001f37ac(&local_10);
          QFile::setFileName(pQVar10);
          FUN_001f37ac(auStack_40);
          FUN_0020df48(&local_48);
          return 0;
        }
        FUN_001f37ac(auStack_40);
        FUN_0020df48(&local_48);
      }
    }
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar6 = FUN_0024570c(*(undefined8 *)(param_1 + 0x10),param_1,param_1[8],param_1[9]);
      *(long *)(param_1 + 0x20) = lVar6;
      if (lVar6 == 0) {
        pcVar8 = "Unsupported image format";
        *(undefined4 *)(param_1 + 100) = 3;
        goto LAB_0024631c;
      }
    }
    uVar12 = 1;
  }
  return uVar12;
}

