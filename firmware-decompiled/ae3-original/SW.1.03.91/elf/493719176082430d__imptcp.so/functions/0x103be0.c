// 功能：功能未能确认；可见对 multiSubmitFlush、statsRecordSender 的调用。
// rea decompile_all
// name: FUN_00103be0
// address: 0x103be0
// body: available
// range: 0x103be0-0x103f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00103be0(undefined8 *param_1,byte *param_2,long param_3,undefined8 param_4,long param_5)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  ushort **ppuVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long local_2018;
  undefined4 local_2010 [2];
  undefined1 *local_2008;
  undefined1 auStack_2000 [8192];
  
  local_2018 = param_5;
  if (param_5 == 0) {
    (*DAT_001185e0)(param_4,&local_2018,0);
  }
  local_2008 = auStack_2000;
  pbVar1 = param_2 + param_3;
  iVar11 = 0;
  local_2010[0] = 0x400;
  do {
    lVar5 = local_2018;
    if (pbVar1 <= param_2) {
      uVar4 = multiSubmitFlush(local_2010);
      if (_glblSenderKeepTrack != 0) {
        lVar5 = param_1[0x19];
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          lVar5 = lVar5 + 0x18;
        }
        else {
          lVar5 = *(long *)(lVar5 + 0x18);
        }
        statsRecordSender(lVar5,iVar11,local_2018);
      }
      return uVar4;
    }
    bVar3 = *param_2;
    uVar10 = (ulong)bVar3;
    uVar8 = (uint)bVar3;
    if (*(int *)(param_1 + 0x16) == 0) {
      if ((*(char *)((long)param_1 + 0xac) != '\0') &&
         (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[uVar10] >> 0xb & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x16) = 1;
        *(undefined4 *)((long)param_1 + 0xb4) = 0;
        *(undefined4 *)(param_1 + 0x17) = 1;
        goto LAB_00103d00;
      }
      if ((*(char *)((long)param_1 + 0xad) == '\0') || (uVar8 != 0x20)) {
        *(undefined4 *)(param_1 + 0x16) = 2;
        *(undefined4 *)(param_1 + 0x17) = 0;
        goto LAB_00103d00;
      }
    }
    else {
LAB_00103d00:
      if (*(int *)(param_1 + 0x16) == 1) {
        ppuVar6 = __ctype_b_loc();
        if (((*ppuVar6)[uVar10] >> 0xb & 1) == 0) {
          if (_Debug != 0) {
            dbgprintf("TCP Message with octet-counter, size %d.\n",
                      *(undefined4 *)((long)param_1 + 0xb4));
          }
          if (uVar8 != 0x20) {
            (*DAT_001182b0)(0,0xffffffff,
                            "Framing Error in received TCP message: delimiter is not SP but has ASCII value %d."
                            ,uVar10);
          }
          if (*(int *)((long)param_1 + 0xb4) < 1) {
            if (_Debug != 0) {
              dbgprintf("Framing Error: invalid octet count\n");
            }
            (*DAT_001182b0)(0,0xffffffff,
                            "Framing Error in received TCP message: invalid octet count %d.",
                            *(undefined4 *)((long)param_1 + 0xb4));
          }
          else if (DAT_001189d0 < *(int *)((long)param_1 + 0xb4)) {
            if (_Debug != 0) {
              dbgprintf("truncating message with %d octets - max msg size is %d\n");
            }
            (*DAT_001182b0)(0,0xffffffff,
                            "received oversize message: size is %d bytes, max msg size is %d, truncating..."
                            ,*(undefined4 *)((long)param_1 + 0xb4),DAT_001189d0);
          }
          *(undefined4 *)(param_1 + 0x16) = 2;
        }
        else {
          *(uint *)((long)param_1 + 0xb4) =
               (uint)bVar3 + *(int *)((long)param_1 + 0xb4) * 10 + -0x30;
        }
      }
      else {
        iVar2 = *(int *)((long)param_1 + 0xa4);
        if (*(int *)(param_1 + 0x17) == 0) {
          if (DAT_001189d0 <= iVar2) {
            if (_Debug != 0) {
              dbgprintf("error: message received is larger than max msg size, we split it\n");
            }
            iVar11 = iVar11 + 1;
            FUN_00103ab4(param_1,param_4,lVar5,local_2010);
          }
          if ((uVar8 == 10) ||
             ((*(uint *)(*(long *)*param_1 + 0x24) != 0xffffffff &&
              (*(uint *)(*(long *)*param_1 + 0x24) == uVar8)))) {
LAB_00103eb0:
            iVar11 = iVar11 + 1;
            FUN_00103ab4(param_1,param_4,lVar5,local_2010);
            *(undefined4 *)(param_1 + 0x16) = 0;
          }
          else {
            iVar2 = *(int *)((long)param_1 + 0xa4);
            if (iVar2 < DAT_001189d0) {
              *(int *)((long)param_1 + 0xa4) = iVar2 + 1;
              *(byte *)(param_1[0x18] + (long)iVar2) = bVar3;
            }
          }
        }
        else {
          iVar7 = (int)pbVar1 - (int)param_2;
          iVar9 = *(int *)((long)param_1 + 0xb4);
          if (iVar7 <= *(int *)((long)param_1 + 0xb4)) {
            iVar9 = iVar7;
          }
          if (DAT_001189d0 < iVar9 + iVar2) {
            iVar7 = iVar9 - (DAT_001189d0 - iVar2);
            iVar9 = DAT_001189d0 - iVar2;
          }
          else {
            iVar7 = 0;
          }
          memcpy((void *)(param_1[0x18] + (long)iVar2),param_2,(long)iVar9);
          *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + iVar9;
          iVar2 = *(int *)((long)param_1 + 0xb4) - (iVar9 + iVar7);
          *(int *)((long)param_1 + 0xb4) = iVar2;
          param_2 = param_2 + (long)(iVar9 + iVar7) + -1;
          if (iVar2 == 0) goto LAB_00103eb0;
        }
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}

