// 功能：功能未能确认；可见将 0xd 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00372e90
// address: 0x372e90
// body: available
// range: 0x372e90-0x37350f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00372e90(long param_1,long *param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 local_40;
  undefined8 local_38;
  char local_30;
  
  FUN_003706dc();
  iVar5 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar5) {
    uVar1 = 0xc;
LAB_00372ec4:
    *(undefined1 *)(param_1 + 0xc) = uVar1;
    return 0;
  }
  iVar4 = FUN_003706cc(param_1);
  if (iVar4 == 100) {
    FUN_003706dc(param_1);
    uVar12 = 0;
LAB_0037317c:
    uVar11 = 0;
LAB_00373180:
    FUN_003715e0(param_2,uVar11,uVar12);
    return 1;
  }
  if (100 < iVar4) {
    if (iVar4 == 0x73) {
      FUN_003706dc(param_1);
      uVar12 = 0;
LAB_0037319c:
      uVar11 = 1;
      goto LAB_00373180;
    }
    if (0x73 < iVar4) {
      if (iVar4 == 0x76) {
        FUN_003706dc(param_1);
        uVar6 = 0xb;
        goto LAB_00373248;
      }
      if (iVar4 < 0x77) {
        if (iVar4 == 0x74) {
          FUN_003706dc(param_1);
          uVar6 = 9;
          goto LAB_00373248;
        }
        if (iVar4 == 0x75) {
          FUN_003706dc(param_1);
          if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
            bVar3 = *(byte *)(param_1 + 0x20);
            if ((bVar3 != 0) && (iVar5 = FUN_003706cc(param_1), iVar5 == 0x7b)) {
              uVar7 = 0;
              FUN_003706dc(param_1);
              while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
                FUN_003706cc(param_1);
                cVar2 = FUN_003708f4();
                if (cVar2 == '\0') break;
                FUN_003706dc(param_1);
                uVar6 = FUN_0037091c();
                uVar7 = uVar7 << 4 | uVar6;
                if (0x10ffff < (int)uVar7) {
                  *(undefined1 *)(param_1 + 0xc) = 0xd;
                }
                if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
                   (iVar5 = FUN_003706cc(param_1), iVar5 == 0x7d)) goto LAB_003734ac;
              }
              *(undefined1 *)(param_1 + 0xc) = 0xd;
LAB_003734ac:
              if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
                 (iVar5 = FUN_003706cc(param_1), iVar5 != 0x7d)) {
                if (*(char *)(param_1 + 0xc) == '\0') {
                  *(undefined1 *)(param_1 + 0xc) = 0xd;
                }
              }
              else {
                FUN_003706dc(param_1);
              }
              if (*(char *)(param_1 + 0xc) != '\0') {
                return 0;
              }
LAB_003734dc:
              FUN_003719c8(param_2,uVar7);
              return (uint)bVar3;
            }
            uVar6 = FUN_003709e4(param_1,4);
            if (uVar6 != 0xffffffff) {
              if (((((uVar6 & 0xfffffc00) == 0xd800) && (*(char *)(param_1 + 0x20) != '\0')) &&
                  (iVar5 = *(int *)(param_1 + 0x1c), 5 < (uint)(*(int *)(param_1 + 0x18) - iVar5)))
                 && (iVar4 = FUN_003706cc(param_1), iVar4 == 0x5c)) {
                FUN_003706dc(param_1);
                bVar3 = FUN_00370838(param_1,0x75);
                if ((bVar3 != 0) &&
                   (uVar7 = FUN_003709e4(param_1,4), (uVar7 & 0xfffffc00) == 0xdc00)) {
                  uVar7 = uVar6 * 0x400 + -0x35fdc00 + uVar7;
                  goto LAB_003734dc;
                }
                *(int *)(param_1 + 0x1c) = iVar5;
              }
              goto LAB_00373248;
            }
          }
          cVar2 = FUN_00370934(param_1,0x75);
          if (cVar2 != '\0') {
            return 1;
          }
          uVar6 = 0x75;
          goto LAB_00373248;
        }
      }
      else {
        if (iVar4 == 0x77) {
          FUN_003706dc(param_1);
          uVar12 = 0;
          goto LAB_003731b0;
        }
        if (iVar4 == 0x78) {
          FUN_003706dc(param_1);
          uVar6 = FUN_003709e4(param_1,2);
          if (uVar6 == 0xffffffff) {
            cVar2 = FUN_00370934(param_1,0x78);
            if (cVar2 != '\0') {
              return 1;
            }
            uVar6 = 0x78;
          }
          goto LAB_00373248;
        }
      }
      goto LAB_00372f04;
    }
    if (iVar4 == 0x6e) {
      FUN_003706dc(param_1);
      uVar6 = 10;
      goto LAB_00373248;
    }
    if (0x6e < iVar4) {
      if (iVar4 == 0x70) goto LAB_003732dc;
      if (iVar4 == 0x72) {
        FUN_003706dc(param_1);
        uVar6 = 0xd;
        goto LAB_00373248;
      }
      goto LAB_00372f04;
    }
    if (iVar4 == 0x66) {
      FUN_003706dc(param_1);
      uVar6 = 0xc;
      goto LAB_00373248;
    }
    if (iVar4 != 0x6b) goto LAB_00372f04;
    FUN_003706dc(param_1);
    iVar5 = *(int *)(param_1 + 0x1c);
    if ((*(int *)(param_1 + 0x18) != iVar5) && (iVar4 = FUN_003706dc(param_1), iVar4 == 0x3c)) {
      FUN_00372440(&local_38,param_1);
      if (local_30 != '\0') {
        local_40 = local_38;
        FUN_001b9930();
        plVar8 = (long *)FUN_00372e28(param_1 + 0x28,&local_40,0);
        lVar13 = *(long *)(param_1 + 0x28);
        lVar14 = *plVar8;
        FUN_001be5ec(&local_40);
        if (lVar14 != lVar13) {
          local_40 = local_38;
          FUN_001b9930();
          lVar13 = *param_2;
          if (*(int *)(*(long *)(lVar13 + 0x60) + 0x14) == 0) {
LAB_00373068:
            uVar10 = 0;
          }
          else {
            plVar8 = (long *)FUN_0036f1d8(lVar13 + 0x60,&local_40,0);
            if (*plVar8 == *(long *)(lVar13 + 0x60)) goto LAB_00373068;
            uVar10 = *(undefined4 *)(*plVar8 + 0x18);
          }
          FUN_0036ffb0(param_2,uVar10);
          FUN_001be5ec(&local_40);
          goto LAB_0037307c;
        }
      }
      if (*(char *)(param_1 + 0x20) != '\0') {
        *(undefined1 *)(param_1 + 0xc) = 0xe;
LAB_0037307c:
        FUN_001be5ec(&local_38);
        return 1;
      }
      FUN_001be5ec(&local_38);
    }
    uVar6 = 0x6b;
    *(int *)(param_1 + 0x1c) = iVar5;
    goto LAB_00373248;
  }
  if (iVar4 == 0x44) {
    FUN_003706dc(param_1);
    uVar12 = 1;
    goto LAB_0037317c;
  }
  if (iVar4 < 0x45) {
    if (0x39 < iVar4) {
      if (iVar4 == 0x42) {
        FUN_003706dc(param_1);
        uVar12 = 1;
        lVar13 = param_2[1];
LAB_00373150:
        FUN_0036e4fc(&local_38,2,uVar12);
        FUN_0036ff60(lVar13,&local_38);
        return 0;
      }
      goto LAB_00372f04;
    }
    if (iVar4 < 0x31) {
      if (iVar4 == 0x30) {
LAB_0037322c:
        uVar6 = FUN_0037097c(param_1);
        goto LAB_00373248;
      }
      goto LAB_00372f04;
    }
    uVar6 = FUN_00370728(param_1);
    if (uVar6 <= *(uint *)(param_1 + 8)) {
      FUN_0036ffb0(param_2,uVar6);
      return 1;
    }
    *(int *)(param_1 + 0x1c) = iVar5;
    if (*(char *)(param_1 + 0x20) != '\0') {
      uVar1 = 0xe;
      goto LAB_00372ec4;
    }
    iVar5 = FUN_003706cc(param_1);
    if (iVar5 < 0x38) goto LAB_0037322c;
  }
  else {
    if (iVar4 == 0x57) {
      FUN_003706dc(param_1);
      uVar12 = 1;
LAB_003731b0:
      uVar11 = 2;
      goto LAB_00373180;
    }
    if (iVar4 < 0x58) {
      if (iVar4 == 0x50) {
LAB_003732dc:
        uVar6 = FUN_003706dc(param_1);
        bVar3 = *(byte *)(param_1 + 0x20);
        if (bVar3 != 0) {
          if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
             (iVar5 = FUN_003706cc(param_1), iVar5 != 0x7b)) {
            *(undefined1 *)(param_1 + 0xc) = 0x10;
            return (uint)bVar3;
          }
          FUN_003706dc(param_1);
          uVar9 = FUN_00370a60(param_1);
          if ((uVar9 >> 0x20 & 0xff) == 0) {
            return (uint)bVar3;
          }
          FUN_003715e0(param_2,uVar9 & 0xffffffff,uVar6 == 0x50);
          return (uint)(uVar9 >> 0x20) & 0xff;
        }
        cVar2 = FUN_00370934(param_1,uVar6);
        if (cVar2 != '\0') {
          return 1;
        }
        goto LAB_00373248;
      }
      if (iVar4 == 0x53) {
        FUN_003706dc(param_1);
        uVar12 = 1;
        goto LAB_0037319c;
      }
    }
    else {
      if (iVar4 == 0x62) {
        FUN_003706dc(param_1);
        lVar13 = param_2[1];
        uVar12 = 0;
        goto LAB_00373150;
      }
      if (iVar4 == 99) {
        FUN_003706dc(param_1);
        if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) ||
           (uVar6 = FUN_003706dc(param_1), 0x19 < (uVar6 | 0x20) - 0x61)) {
          uVar6 = 0x5c;
          *(int *)(param_1 + 0x1c) = iVar5;
        }
        else {
          uVar6 = uVar6 & 0x1f;
        }
        goto LAB_00373248;
      }
    }
LAB_00372f04:
    cVar2 = FUN_00370934(param_1,iVar4);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  uVar6 = FUN_003706dc(param_1);
LAB_00373248:
  FUN_003719c8(param_2,uVar6);
  return 1;
}

