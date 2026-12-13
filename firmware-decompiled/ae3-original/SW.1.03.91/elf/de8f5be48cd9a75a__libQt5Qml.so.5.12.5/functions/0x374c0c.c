// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00374c0c
// address: 0x374c0c
// body: available
// range: 0x374c0c-0x37508f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00374c0c(long param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 local_18;
  undefined8 local_10;
  char local_8;
  
  FUN_00373d34();
  iVar8 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar8) {
    uVar2 = 0xc;
LAB_00374c38:
    *(undefined1 *)(param_1 + 0xc) = uVar2;
    return false;
  }
  iVar5 = FUN_00373d24(param_1);
  if (iVar5 == 100) goto LAB_00374cdc;
  if (iVar5 < 0x65) {
    if (iVar5 == 0x44) goto LAB_00374cdc;
    if (iVar5 < 0x45) {
      if (iVar5 < 0x3a) {
        if (0x30 < iVar5) {
          uVar7 = FUN_00373d80(param_1);
          if (uVar7 <= *(uint *)(param_1 + 8)) {
            return true;
          }
          *(int *)(param_1 + 0x1c) = iVar8;
          if (*(char *)(param_1 + 0x20) != '\0') {
            uVar2 = 0xe;
            goto LAB_00374c38;
          }
          iVar8 = FUN_00373d24(param_1);
          if (0x37 < iVar8) goto LAB_00374cdc;
LAB_00374e00:
          FUN_00373ffc(param_1);
          return true;
        }
        if (iVar5 == 0x30) goto LAB_00374e00;
      }
      else if (iVar5 == 0x42) {
LAB_00374c9c:
        FUN_00373d34(param_1);
        return false;
      }
    }
    else {
      if (iVar5 == 0x57) goto LAB_00374cdc;
      if (iVar5 < 0x58) {
        if (iVar5 == 0x50) {
LAB_00374d48:
          uVar6 = FUN_00373d34(param_1);
          cVar3 = *(char *)(param_1 + 0x20);
          if (cVar3 != '\0') {
            if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
               (iVar8 = FUN_00373d24(param_1), iVar8 != 0x7b)) {
              *(undefined1 *)(param_1 + 0xc) = 0x10;
              return (bool)cVar3;
            }
            FUN_00373d34(param_1);
            FUN_003740e0(param_1);
            return (bool)cVar3;
          }
LAB_00374db4:
          FUN_00373fb4(param_1,uVar6);
          return true;
        }
        bVar1 = iVar5 == 0x53;
        goto LAB_00374cd8;
      }
      if (iVar5 == 0x62) goto LAB_00374c9c;
      if (iVar5 == 99) {
        FUN_00373d34(param_1);
        if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
           (uVar7 = FUN_00373d34(param_1), 0x19 < (uVar7 | 0x20) - 0x61)) {
          *(int *)(param_1 + 0x1c) = iVar8;
          return true;
        }
        return true;
      }
    }
  }
  else if (iVar5 < 0x75) {
    if (0x71 < iVar5) goto LAB_00374cdc;
    if (iVar5 == 0x6b) {
      FUN_00373d34(param_1);
      iVar8 = *(int *)(param_1 + 0x1c);
      if ((*(int *)(param_1 + 0x18) != iVar8) && (iVar5 = FUN_00373d34(param_1), iVar5 == 0x3c)) {
        FUN_00374a88(&local_10,param_1);
        if (local_8 != '\0') {
          local_18 = local_10;
          FUN_001b9930();
          plVar10 = (long *)FUN_00372e28(param_1 + 0x28,&local_18,0);
          lVar11 = *(long *)(param_1 + 0x28);
          lVar12 = *plVar10;
          FUN_001be5ec(&local_18);
          if (lVar12 != lVar11) {
            local_18 = local_10;
            FUN_001b9930();
            FUN_001be5ec(&local_18);
            goto LAB_00374eb0;
          }
        }
        if (*(char *)(param_1 + 0x20) != '\0') {
          *(undefined1 *)(param_1 + 0xc) = 0xe;
LAB_00374eb0:
          FUN_001be5ec(&local_10);
          return true;
        }
        FUN_001be5ec(&local_10);
      }
      *(int *)(param_1 + 0x1c) = iVar8;
      return true;
    }
    if (iVar5 < 0x6c) {
      bVar1 = iVar5 == 0x66;
LAB_00374cd8:
      if (bVar1) goto LAB_00374cdc;
    }
    else {
      if (iVar5 == 0x6e) goto LAB_00374cdc;
      if (iVar5 == 0x70) goto LAB_00374d48;
    }
  }
  else {
    if (iVar5 < 0x78) {
      if (0x75 < iVar5) goto LAB_00374cdc;
      FUN_00373d34(param_1);
      if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
        if ((*(char *)(param_1 + 0x20) != '\0') && (iVar8 = FUN_00373d24(param_1), iVar8 == 0x7b)) {
          uVar7 = 0;
          FUN_00373d34(param_1);
          while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
            FUN_00373d24(param_1);
            cVar3 = FUN_003708f4();
            if (cVar3 == '\0') break;
            FUN_00373d34(param_1);
            uVar9 = FUN_0037091c();
            uVar7 = uVar7 << 4 | uVar9;
            if (0x10ffff < (int)uVar7) {
              *(undefined1 *)(param_1 + 0xc) = 0xd;
            }
            if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
               (iVar8 = FUN_00373d24(param_1), iVar8 == 0x7d)) goto LAB_0037501c;
          }
          *(undefined1 *)(param_1 + 0xc) = 0xd;
LAB_0037501c:
          if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
             (iVar8 = FUN_00373d24(param_1), iVar8 != 0x7d)) {
            if (*(char *)(param_1 + 0xc) == '\0') {
              *(undefined1 *)(param_1 + 0xc) = 0xd;
            }
          }
          else {
            FUN_00373d34(param_1);
          }
          return *(char *)(param_1 + 0xc) == '\0';
        }
        uVar7 = FUN_00374064(param_1,4);
        if (uVar7 != 0xffffffff) {
          if ((uVar7 & 0xfffffc00) != 0xd800) {
            return true;
          }
          cVar3 = *(char *)(param_1 + 0x20);
          if (cVar3 == '\0') {
            return true;
          }
          iVar8 = *(int *)(param_1 + 0x1c);
          if ((uint)(*(int *)(param_1 + 0x18) - iVar8) < 6) {
            return true;
          }
          iVar5 = FUN_00373d24(param_1);
          if (iVar5 != 0x5c) {
            return true;
          }
          FUN_00373d34(param_1);
          cVar4 = FUN_00373e6c(param_1,0x75);
          if ((cVar4 == '\0') || (uVar7 = FUN_00374064(param_1,4), (uVar7 & 0xfffffc00) != 0xdc00))
          {
            *(int *)(param_1 + 0x1c) = iVar8;
            return (bool)cVar3;
          }
          return true;
        }
      }
      uVar6 = 0x75;
      goto LAB_00374db4;
    }
    if (iVar5 == 0x78) {
      FUN_00373d34(param_1);
      iVar8 = FUN_00374064(param_1,2);
      if (iVar8 != -1) {
        return true;
      }
      uVar6 = 0x78;
      goto LAB_00374db4;
    }
  }
  cVar3 = FUN_00373fb4(param_1,iVar5);
  if (cVar3 != '\0') {
    return true;
  }
LAB_00374cdc:
  FUN_00373d34(param_1);
  return true;
}

