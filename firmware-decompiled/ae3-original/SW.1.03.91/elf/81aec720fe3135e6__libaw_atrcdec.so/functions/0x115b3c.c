// 功能：功能未能确认；可见对 memcmp、AudioATRCav_new_stream 的调用。
// rea decompile_all
// name: FUN_00115b3c
// address: 0x115b3c
// body: available
// range: 0x115b3c-0x115b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00115b3c(long param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *__ptr;
  undefined1 *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  plVar13 = *(long **)(param_1 + 0xff0);
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  uStack_68 = 0x3336165;
  uStack_64 = 0;
  lVar9 = *plVar13;
  uStack_70 = 0x4145;
  uStack_6e = 0x33;
  if (*(char *)(plVar13[2] + 0x5c) != '\x01') {
    iVar3 = (**(code **)(lVar9 + 0x60))();
    if (iVar3 != 10) {
      return -2;
    }
    iVar3 = memcmp(&uStack_60,&uStack_68,5);
    if (iVar3 == 0) {
      uVar8 = (uStack_60._6_1_ & 0x7f) << 0x15 | (uStack_60._7_1_ & 0x7f) << 0xe |
              ((byte)uStack_58 & 0x7f) << 7 | uStack_58._1_1_ & 0x7f;
      iVar3 = uVar8 + 0x14;
      if ((uStack_60 & 0x100000000000) == 0) {
        iVar3 = uVar8 + 10;
      }
      (**(code **)(*plVar13 + 0x70))(iVar3,*plVar13,0);
      iVar4 = (**(code **)(*plVar13 + 0x60))(&uStack_60,0x60,*plVar13);
      if (iVar4 != 0x60) {
        (**(code **)(*plVar13 + 0x70))(0,*plVar13,0);
        return -2;
      }
      iVar4 = memcmp(&uStack_60,&uStack_70,3);
      if (((iVar4 == 0) && (uStack_60._4_1_ == '\0')) && (uStack_60._5_1_ == '`')) {
        if (CONCAT11(uStack_60._6_1_,uStack_60._7_1_) == -1 ||
            CONCAT11(uStack_60._6_1_,uStack_60._7_1_) == -0x80) {
          bVar2 = uStack_40._1_1_;
          uVar10 = (uint)uStack_40._2_1_;
          uVar8 = (uint)uStack_40._3_1_;
          uVar1 = *(ushort *)(&DAT_00117d00 + (ulong)(uStack_40._2_1_ >> 5) * 2);
          lVar9 = AudioATRCav_new_stream(param_1,0);
          if (lVar9 == 0) {
            return -0xc;
          }
          if ((byte)uStack_40 != '\0') {
            return -3;
          }
          iVar4 = ((uVar10 & 3) << 8 | uVar8) * 8;
          bVar2 = bVar2 >> 1 & 1;
          *(undefined4 *)(*(long *)(lVar9 + 8) + 0x28) = 0xe;
          puVar7 = (undefined1 *)AudioATRCav_mallocz(0x16);
          if (puVar7 == (undefined1 *)0x0) {
            return -0xc;
          }
          iVar5 = (uint)uVar1 * 100;
          *(undefined1 **)(*(long *)(lVar9 + 8) + 0x20) = puVar7;
          puVar7[2] = (char)iVar5;
          *puVar7 = 1;
          puVar7[3] = (char)((uint)iVar5 >> 8);
          puVar7[10] = 1;
          puVar7[4] = (char)((uint)iVar5 >> 0x10);
          puVar7[1] = 0;
          puVar7[5] = 0;
          puVar7[6] = bVar2;
          puVar7[7] = 0;
          puVar7[8] = bVar2;
          puVar7[9] = 0;
          puVar7[0xb] = 0;
          lVar12 = *(long *)(lVar9 + 8);
          *(uint *)(lVar12 + 0x110) = (uint)(byte)uStack_40;
          *(undefined4 *)(lVar12 + 0x108) = 1;
          uVar6 = AudioATRCcodec_get_id(&DAT_00117d10,uStack_40 & 0xff);
          lVar11 = *(long *)(lVar9 + 8);
          *(undefined4 *)(lVar12 + 0x10c) = uVar6;
          *(int *)(lVar11 + 0x50) = iVar5;
          *(undefined4 *)(lVar11 + 0x54) = 2;
          *(int *)(lVar11 + 8) = iVar5 * iVar4 >> 7;
          *(int *)(lVar11 + 0x144) = iVar4;
          *(undefined8 *)(lVar9 + 0x58) = 0;
          AudioATRCav_set_pts_info(lVar9,0x40,1,iVar5);
          (**(code **)(*plVar13 + 0x70))(iVar3 + 0x60,*plVar13,0);
          return iVar3 + 0x60;
        }
      }
    }
    return -1;
  }
  iVar3 = (**(code **)(lVar9 + 0x50))(&uStack_60,10,lVar9);
  if (iVar3 != 10) {
    return -2;
  }
  iVar3 = memcmp(&uStack_60,&uStack_68,5);
  if (iVar3 != 0) {
    return -1;
  }
  uVar8 = (uStack_60._6_1_ & 0x7f) << 0x15 | (uStack_60._7_1_ & 0x7f) << 0xe |
          ((byte)uStack_58 & 0x7f) << 7 | uStack_58._1_1_ & 0x7f;
  iVar3 = uVar8 + 0x14;
  if ((uStack_60 & 0x100000000000) == 0) {
    iVar3 = uVar8 + 10;
  }
  iVar4 = iVar3 + 0x60;
  __ptr = malloc((long)iVar4);
  if (__ptr == (void *)0x0) {
    return -2;
  }
  iVar5 = (**(code **)(*plVar13 + 0x50))(__ptr,iVar4);
  if (((iVar4 == iVar5) &&
      (iVar5 = (**(code **)(*plVar13 + 0x60))(__ptr,iVar3,*plVar13), iVar3 == iVar5)) &&
     (iVar3 = (**(code **)(*plVar13 + 0x60))(&uStack_60,0x60,*plVar13), iVar3 == 0x60)) {
    iVar3 = memcmp(&uStack_60,&uStack_70,3);
    if (((iVar3 == 0) && (uStack_60._4_1_ == '\0')) && (uStack_60._5_1_ == '`')) {
      if (CONCAT11(uStack_60._6_1_,uStack_60._7_1_) == -1 ||
          CONCAT11(uStack_60._6_1_,uStack_60._7_1_) == -0x80) {
        bVar2 = uStack_40._1_1_;
        uVar10 = (uint)uStack_40._2_1_;
        uVar8 = (uint)uStack_40._3_1_;
        iVar3 = (uint)*(ushort *)(&DAT_00117d00 + (ulong)(uStack_40._2_1_ >> 5) * 2) * 100;
        lVar9 = AudioATRCav_new_stream(param_1,0);
        if (lVar9 == 0) {
          return -0xc;
        }
        if ((byte)uStack_40 == '\0') {
          iVar5 = ((uVar10 & 3) << 8 | uVar8) * 8;
          bVar2 = bVar2 >> 1 & 1;
          *(undefined4 *)(*(long *)(lVar9 + 8) + 0x28) = 0xe;
          puVar7 = (undefined1 *)AudioATRCav_mallocz(0x16);
          if (puVar7 == (undefined1 *)0x0) {
            return -0xc;
          }
          *(undefined1 **)(*(long *)(lVar9 + 8) + 0x20) = puVar7;
          *puVar7 = 1;
          puVar7[10] = 1;
          puVar7[6] = bVar2;
          puVar7[8] = bVar2;
          puVar7[2] = (char)iVar3;
          puVar7[3] = (char)((uint)iVar3 >> 8);
          puVar7[1] = 0;
          puVar7[5] = 0;
          puVar7[7] = 0;
          puVar7[9] = 0;
          puVar7[0xb] = 0;
          puVar7[4] = (char)((uint)iVar3 >> 0x10);
          lVar12 = *(long *)(lVar9 + 8);
          *(uint *)(lVar12 + 0x110) = (uint)(byte)uStack_40;
          *(undefined4 *)(lVar12 + 0x108) = 1;
          uVar6 = AudioATRCcodec_get_id(&DAT_00117d10,uStack_40 & 0xff);
          lVar11 = *(long *)(lVar9 + 8);
          *(undefined4 *)(lVar12 + 0x10c) = uVar6;
          *(int *)(lVar11 + 0x50) = iVar3;
          *(undefined4 *)(lVar11 + 0x54) = 2;
          *(int *)(lVar11 + 8) = iVar3 * iVar5 >> 7;
          *(int *)(lVar11 + 0x144) = iVar5;
          *(undefined8 *)(lVar9 + 0x58) = 0;
          AudioATRCav_set_pts_info(lVar9,0x40,1,iVar3);
        }
        else if ((byte)uStack_40 == '\x01') {
          iVar4 = -3;
          printf("(%s),line(%d) : Atrac3 plus does not support yet...\n","Oma Parser",0x153);
        }
        else {
          iVar4 = -3;
        }
        goto LAB_00115d34;
      }
    }
    iVar4 = -1;
  }
  else {
    iVar4 = -2;
  }
LAB_00115d34:
  free(__ptr);
  return iVar4;
}

