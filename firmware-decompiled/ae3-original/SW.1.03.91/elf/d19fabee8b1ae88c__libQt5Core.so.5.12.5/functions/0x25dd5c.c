// 功能：功能未能确认；可见对 memcmp、QString::append 的调用。
// rea decompile_all
// name: QIPAddressUtils::toString
// address: 0x25dd5c
// body: available
// range: 0x25dd5c-0x25dfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25def4 to 0x189f90 QString::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25df3c to 0x1865a0 QIPAddressUtils::toString (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIPAddressUtils::toString(QString&, unsigned char*) */

void QIPAddressUtils::toString(QString *param_1,uchar *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0;
  uStack_8 = 0;
  iVar5 = memcmp(param_2,&local_10,10);
  if (iVar5 == 0) {
    if (param_2[10] == 0xff) {
      bVar4 = param_2[0xb] == 0xff;
      goto LAB_0025ddac;
    }
    if ((param_2[10] == '\0') && (param_2[0xb] == '\0')) {
      if ((param_2[0xc] != '\0') || ((param_2[0xd] != '\0' || (param_2[0xe] != '\0')))) {
        bVar4 = true;
        goto LAB_0025ddac;
      }
      if (param_2[0xf] == '\0') {
        QString::append(param_1,2,"::");
        return;
      }
    }
  }
  bVar4 = false;
LAB_0025ddac:
  iVar11 = 0;
  iVar10 = 0;
  iVar5 = 0x28;
  if (bVar4) {
    iVar5 = 0x17;
  }
  FUN_00205470(param_1,iVar5 + *(int *)(*(long *)param_1 + 4));
  iVar5 = 0;
  do {
    lVar6 = (long)iVar5;
    iVar8 = iVar5;
    if ((param_2[lVar6] == '\0') && (param_2[lVar6 + 1] == '\0')) {
      do {
        iVar9 = (int)lVar6;
        if ((param_2[lVar6] != '\0') || (param_2[lVar6 + 1] != '\0')) break;
        iVar9 = iVar9 + 2;
        lVar6 = lVar6 + 2;
      } while ((int)lVar6 < 0x10);
      if (iVar10 < iVar9 - iVar5) {
        iVar8 = iVar9;
        iVar10 = iVar9 - iVar5;
        iVar11 = iVar5;
      }
    }
    iVar5 = iVar8 + 2;
  } while (iVar5 < 0x10);
  if (iVar10 < 4) {
    iVar11 = -1;
  }
  else if (iVar11 == 0) {
    QString::append(param_1,0x3a);
  }
  iVar5 = 0;
  do {
    if (iVar11 == iVar5) {
      iVar5 = iVar11 + iVar10 + -2;
      QString::append(param_1,0x3a);
    }
    else {
      if (bVar4 && iVar5 == 0xc) {
        uVar3 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
        toString(param_1,uVar3 >> 0x10 | uVar3 << 0x10);
        return;
      }
      bVar1 = param_2[iVar5];
      if (bVar1 == 0) {
        bVar1 = param_2[(long)iVar5 + 1];
        if ((int)(uint)bVar1 >> 4 != 0) {
          cVar2 = "0123456789abcdef"[(uint)((int)(uint)bVar1 >> 4)];
          goto LAB_0025df84;
        }
LAB_0025df90:
        QString::append(param_1,"0123456789abcdef"[(ulong)bVar1 & 0xf]);
      }
      else {
        uVar3 = (int)(uint)bVar1 >> 4;
        if (uVar3 != 0) {
          QString::append(param_1,"0123456789abcdef"[uVar3]);
          uVar7 = (ulong)param_2[iVar5] & 0xf;
LAB_0025df68:
          QString::append(param_1,"0123456789abcdef"[uVar7]);
          cVar2 = "0123456789abcdef"[param_2[(long)iVar5 + 1] >> 4];
LAB_0025df84:
          QString::append(param_1,cVar2);
          bVar1 = param_2[(long)iVar5 + 1];
          goto LAB_0025df90;
        }
        if ((bVar1 & 0xf) != 0) {
          uVar7 = (ulong)(bVar1 & 0xf);
          goto LAB_0025df68;
        }
      }
      if (iVar5 != 0xe) {
        QString::append(param_1,0x3a);
      }
    }
    iVar5 = iVar5 + 2;
    if (0xf < iVar5) {
      return;
    }
  } while( true );
}

