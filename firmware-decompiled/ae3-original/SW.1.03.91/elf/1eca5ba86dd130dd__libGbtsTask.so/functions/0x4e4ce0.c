// 功能：功能未能确认；可见对 L2CA_DataReadInd、CsrMblkDestroy 的调用。
// rea decompile_all
// name: FUN_004e4ce0
// address: 0x4e4ce0
// body: available
// range: 0x4e4ce0-0x4e5137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004e4ce0(long param_1,long param_2,byte param_3,byte param_4,undefined8 param_5,ushort param_6)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  long *plVar10;
  byte bVar11;
  long lVar12;
  uint uVar13;
  ushort local_12;
  undefined8 local_10;
  long local_8;
  
  cVar7 = *(char *)(param_2 + 2);
  uVar13 = (uint)param_3;
  if (cVar7 == '\x04') {
    bVar2 = *(byte *)(param_2 + 0x6a);
    if (bVar2 != param_3) {
      bVar11 = param_3 - bVar2;
      if (param_3 <= bVar2) {
        bVar11 = bVar11 + 0x40;
      }
      if (bVar11 < 10) {
        if (bVar11 != 0) {
          do {
            bVar11 = bVar11 - 1;
            L2CA_DataReadInd(param_1,0,0x813,1,0);
          } while (bVar11 != 0);
          cVar7 = *(char *)(param_2 + 2);
        }
        *(byte *)(param_2 + 0x6a) = param_3;
      }
      else {
        L2CA_DataReadInd(param_1,0,0x814,bVar11,0);
        *(byte *)(param_2 + 0x6a) = param_3;
        cVar7 = *(char *)(param_2 + 2);
      }
      goto LAB_004e4da4;
    }
  }
  else {
    bVar2 = *(byte *)(param_2 + 0x6a);
    if (uVar13 != bVar2) {
      if (((cVar7 == '\x03') && (*(int *)(param_2 + 0x54) != 2)) && (*(int *)(param_2 + 0x54) != 9))
      {
        uVar9 = (uint)bVar2;
        if (((uVar13 < bVar2 || uVar13 == uVar9) ||
            ((int)(uVar13 - uVar9) <= (int)(uint)(*(byte *)(param_2 + 1) >> 2))) &&
           ((uVar9 <= uVar13 ||
            (((uVar13 - uVar9) + 0x40 & 0xffff) <= (uint)(*(byte *)(param_2 + 1) >> 2))))) {
          FUN_004e40f0(param_2,param_3,param_4,param_5);
          FUN_004e4410(param_2,4);
          FUN_004e435c(param_2);
          return 1;
        }
        *(undefined1 *)(param_2 + 0x69) = 0;
        *(undefined4 *)(param_2 + 0x54) = 9;
      }
      CsrMblkDestroy(param_5);
      return 1;
    }
LAB_004e4da4:
    if (cVar7 == '\x03') {
      uVar6 = (ushort)param_4;
      if (*(long *)(param_2 + 0x48) == 0) {
        if ((uVar6 != 0) && ((uVar6 != 1 || (param_6 < 2)))) goto LAB_004e4f54;
      }
      else if (1 < (ushort)(uVar6 - 2)) {
LAB_004e4f54:
        FUN_004e4acc(param_1,param_5,0x80d);
        return 0;
      }
    }
  }
  iVar1 = *(int *)(param_2 + 0x54);
  *(byte *)(param_2 + 0x6a) = param_3 + 1 & 0x3f;
  if ((iVar1 == 2) || (iVar1 == 9)) {
LAB_004e4edc:
    *(undefined4 *)(param_2 + 0x54) = 0;
    timer_cancel(param_2 + 0x5c);
    *(undefined1 *)(param_2 + 0x76) = 0;
    *(undefined1 *)(param_2 + 0x69) = 0;
  }
  else if ((iVar1 == 1) || (iVar1 == 4)) {
    plVar10 = *(long **)(param_2 + 0x40);
    if (plVar10 != (long *)0x0) {
      sVar8 = 0;
      do {
        if ((*(ushort *)(plVar10 + 2) & 3) != 0) {
          sVar8 = sVar8 + 1;
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
      if (sVar8 != 0) goto LAB_004e4ddc;
    }
    goto LAB_004e4edc;
  }
LAB_004e4ddc:
  local_10 = param_5;
  if (param_4 == 0) {
    if (*(long *)(param_2 + 0x48) == 0) {
      L2CA_DataReadInd(param_1,param_5,0,1,0);
      return 1;
    }
    CsrMblkGetLength(param_5);
    local_8 = *(long *)(param_2 + 0x48);
  }
  else {
    sVar8 = CsrMblkGetLength(param_5);
    lVar12 = *(long *)(param_2 + 0x48);
    local_8 = lVar12;
    if (param_4 == 1) {
      L2CA_FreePrimitive(lVar12);
      *(undefined2 *)(param_2 + 0x52) = 0;
      local_8 = 0;
      cVar7 = CsrBtMblkReadHead16(&local_10,&local_12);
      if (cVar7 != '\0') {
        if (*(ushort *)(param_1 + 0x14) < local_12) {
          FUN_004e4acc(param_1,local_10,0x80f);
          *(long *)(param_2 + 0x48) = local_8;
          return 0;
        }
        L2CA_DataReadInd(param_1,local_10,0x812,1,&local_8);
        *(ushort *)(local_8 + 10) = (local_12 + 2) - sVar8;
        *(undefined2 *)(param_2 + 0x52) = 1;
        *(long *)(param_2 + 0x48) = local_8;
LAB_004e5060:
        FLOW_DataReadAck(param_1,param_2,1);
        return 1;
      }
    }
    else if ((byte)(param_4 - 2) < 2) {
      if (*(long *)(lVar12 + 0x10) != 0) {
        local_10 = CsrMblkJoinChain(*(long *)(lVar12 + 0x10),local_10);
      }
      sVar3 = *(short *)(local_8 + 10);
      sVar4 = *(short *)(param_2 + 0x52);
      sVar5 = *(short *)(local_8 + 0x1c);
      *(undefined8 *)(lVar12 + 0x10) = local_10;
      sVar3 = sVar3 - sVar8;
      uVar6 = sVar4 + 1;
      *(short *)(local_8 + 0x1c) = sVar5 + 1;
      *(short *)(local_8 + 10) = sVar3;
      local_10 = 0;
      *(ushort *)(param_2 + 0x52) = uVar6;
      if (sVar3 != 0) {
        if (uVar6 < 0x14) {
          *(long *)(param_2 + 0x48) = local_8;
        }
        else {
          cVar7 = CsrMblkCoalesceToPmalloc(local_8 + 0x10);
          if (cVar7 == '\0') {
            *(long *)(param_2 + 0x48) = local_8;
          }
          else {
            *(long *)(param_2 + 0x48) = local_8;
            *(undefined2 *)(param_2 + 0x52) = 1;
          }
        }
        goto LAB_004e5060;
      }
      if (param_4 == 2) {
        *(undefined4 *)(local_8 + 0x18) = 0;
        L2CA_PutMessage(*(undefined2 *)(local_8 + 2),5);
        *(undefined2 *)(param_2 + 0x52) = 0;
        *(undefined8 *)(param_2 + 0x48) = 0;
        return 1;
      }
    }
  }
  L2CA_FreePrimitive(local_8);
  local_8 = 0;
  CsrMblkDestroy(local_10);
  *(undefined2 *)(param_2 + 0x52) = 0;
  *(long *)(param_2 + 0x48) = local_8;
  return 1;
}

