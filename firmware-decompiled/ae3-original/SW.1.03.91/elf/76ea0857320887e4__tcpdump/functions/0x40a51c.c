// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_0040a51c
// address: 0x40a51c
// body: available
// range: 0x40a51c-0x40b03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a51c(long param_1,long param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  undefined1 auStack_100 [65];
  undefined1 local_bf;
  
  if (param_3 < 0x1c) {
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1," vldb");
  iVar2 = FUN_00407344(param_4);
  if (iVar2 != 0) {
    FUN_0040a35c(param_1,param_2,param_4);
    return;
  }
  pcVar7 = *(code **)(param_1 + 0x98);
  uVar3 = FUN_0046c6ac(&DAT_004a2040,"op#%d",param_4);
  (*pcVar7)(param_1," reply %s",uVar3);
  uVar9 = param_2 + 0x1c;
  if (*(char *)(param_2 + 0x14) == '\x01') {
    switch(param_4) {
    case 0x1f7:
    case 0x1f8:
switchD_0040a5f4_caseD_1f7:
      if ((0x103 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 0x104)) {
        lVar4 = 0;
        do {
          auStack_100[lVar4] = *(undefined1 *)(uVar9 + lVar4 * 4 + 3);
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0x41);
        local_bf = 0;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        FUN_0046bfb0(param_1,auStack_100,0);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 + 0x104 <= *(ulong *)(param_1 + 0x80) - 4)) {
          (**(code **)(param_1 + 0x98))(param_1," numservers");
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 + 0x108 <= *(ulong *)(param_1 + 0x80) - 4))
          {
            puVar6 = (uint *)(uVar9 + 0x10c);
            uVar5 = (*(uint *)(uVar9 + 0x108) & 0xff00ff00) >> 8 |
                    (*(uint *)(uVar9 + 0x108) & 0xff00ff) << 8;
            uVar8 = (ulong)(uVar5 >> 0x10 | uVar5 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8);
            uVar9 = 0;
            (**(code **)(param_1 + 0x98))(param_1," servers");
            do {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar6)) goto LAB_0040afb4;
              if (uVar9 < uVar8) {
                pcVar7 = *(code **)(param_1 + 0x98);
                uVar3 = FUN_0041013c(*puVar6);
                (*pcVar7)(param_1,&DAT_00475c00,uVar3);
              }
              uVar9 = uVar9 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar9 != 8);
            uVar9 = 0;
            (**(code **)(param_1 + 0x98))(param_1," partitions");
            while( true ) {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar6)) goto LAB_0040afb4;
              uVar5 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
              uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
              if (uVar9 < uVar8 && uVar5 < 0x1b) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de0,uVar5 + 0x61);
              }
              else if (uVar9 < uVar8) {
                (**(code **)(param_1 + 0x98))(param_1," %lu");
              }
              uVar9 = uVar9 + 1;
              if (uVar9 == 8) break;
              puVar6 = puVar6 + 1;
            }
            if ((0x1f < *(ulong *)(param_1 + 0x80)) &&
               (puVar6 + 1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x20))) {
              (**(code **)(param_1 + 0x98))(param_1," rwvol");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (puVar6 + 9 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                uVar5 = (puVar6[9] & 0xff00ff00) >> 8 | (puVar6[9] & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar5 >> 0x10 | uVar5 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1," rovol");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (puVar6 + 10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                  uVar5 = (puVar6[10] & 0xff00ff00) >> 8 | (puVar6[10] & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar5 >> 0x10 | uVar5 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," backup");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (pcVar7 = *(code **)(param_1 + 0x98),
                     puVar6 + 0xb <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                    uVar5 = puVar6[0xb];
                    goto LAB_0040a938;
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 0x1f9:
      (**(code **)(param_1 + 0x98))(param_1," newvol");
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (pcVar7 = *(code **)(param_1 + 0x98), uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar5 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
        uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
        goto LAB_0040a9a4;
      }
      break;
    default:
      goto switchD_0040a5f4_caseD_1fa;
    case 0x1fe:
      (**(code **)(param_1 + 0x98))(param_1," count");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar5 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar5 >> 0x10 | uVar5 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," nextindex");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x20U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar9 = param_2 + 0x24;
          uVar5 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %d",uVar5 >> 0x10 | uVar5 << 0x10);
          goto switchD_0040a5f4_caseD_1f7;
        }
      }
      break;
    case 0x206:
    case 0x207:
switchD_0040a5f4_caseD_206:
      if ((0x103 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 0x104)) {
        lVar4 = 0;
        do {
          auStack_100[lVar4] = *(undefined1 *)(uVar9 + lVar4 * 4 + 3);
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0x41);
        local_bf = 0;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        FUN_0046bfb0(param_1,auStack_100,0);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        (**(code **)(param_1 + 0x98))(param_1," numservers");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 + 0x104 <= *(ulong *)(param_1 + 0x80) - 4)) {
          puVar6 = (uint *)(uVar9 + 0x108);
          uVar5 = (*(uint *)(uVar9 + 0x104) & 0xff00ff00) >> 8 |
                  (*(uint *)(uVar9 + 0x104) & 0xff00ff) << 8;
          uVar8 = (ulong)(uVar5 >> 0x10 | uVar5 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8);
          uVar9 = 0;
          (**(code **)(param_1 + 0x98))(param_1," servers");
          do {
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar6)) goto LAB_0040afb4;
            if (uVar9 < uVar8) {
              pcVar7 = *(code **)(param_1 + 0x98);
              uVar3 = FUN_0041013c(*puVar6);
              (*pcVar7)(param_1,&DAT_00475c00,uVar3);
            }
            uVar9 = uVar9 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar9 != 0xd);
          uVar9 = 0;
          (**(code **)(param_1 + 0x98))(param_1," partitions");
          while( true ) {
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar6)) goto LAB_0040afb4;
            uVar5 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
            uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
            if (uVar9 < uVar8 && uVar5 < 0x1b) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de0,uVar5 + 0x61);
            }
            else if (uVar9 < uVar8) {
              (**(code **)(param_1 + 0x98))(param_1," %lu");
            }
            uVar9 = uVar9 + 1;
            puVar10 = puVar6 + 1;
            if (uVar9 == 0xd) break;
            puVar6 = puVar10;
          }
          if ((0x33 < *(ulong *)(param_1 + 0x80)) &&
             (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x34))) {
            (**(code **)(param_1 + 0x98))(param_1," rwvol");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (pcVar7 = *(code **)(param_1 + 0x98),
               puVar6 + 0xe <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) goto LAB_0040ac3c;
          }
        }
      }
      break;
    case 0x209:
    case 0x211:
      (**(code **)(param_1 + 0x98))(param_1," count");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar5 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar5 >> 0x10 | uVar5 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," nextindex");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x20U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar9 = param_2 + 0x24;
          uVar5 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %d",uVar5 >> 0x10 | uVar5 << 0x10);
          goto switchD_0040a5f4_caseD_206;
        }
      }
      break;
    case 0x20e:
    case 0x20f:
      if ((0x103 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 0x104)) {
        lVar4 = 0;
        do {
          auStack_100[lVar4] = *(undefined1 *)(param_2 + lVar4 * 4 + 0x1f);
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0x41);
        local_bf = 0;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        FUN_0046bfb0(param_1,auStack_100,0);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        (**(code **)(param_1 + 0x98))(param_1," numservers");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x120U <= *(ulong *)(param_1 + 0x80) - 4)
           ) {
          uVar5 = (*(uint *)(param_2 + 0x120) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x120) & 0xff00ff) << 8;
          uVar8 = (ulong)(uVar5 >> 0x10 | uVar5 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8);
          uVar9 = 0;
          (**(code **)(param_1 + 0x98))(param_1," servers");
          puVar6 = (uint *)(param_2 + 0x124);
          do {
            puVar10 = puVar6;
            if (uVar9 < uVar8) {
              (**(code **)(param_1 + 0x98))(param_1," afsuuid");
              if ((*(ulong *)(param_1 + 0x80) < 0x2c) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 0x2c) < puVar10)) goto LAB_0040afb4;
              uVar5 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %08x",uVar5 >> 0x10 | uVar5 << 0x10);
              uVar5 = (puVar10[1] & 0xff00ff00) >> 8 | (puVar10[1] & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad,uVar5 >> 0x10 | uVar5 << 0x10);
              lVar4 = 0;
              uVar5 = (puVar10[2] & 0xff00ff00) >> 8 | (puVar10[2] & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad,uVar5 >> 0x10 | uVar5 << 0x10);
              do {
                lVar1 = lVar4 + 0xc;
                lVar4 = lVar4 + 4;
                (**(code **)(param_1 + 0x98))
                          (param_1,&DAT_0048d033,*(uint *)((long)puVar10 + lVar1) >> 0x18);
              } while (lVar4 != 0x20);
            }
            else if ((*(ulong *)(param_1 + 0x80) < 0x2c) ||
                    ((uint *)(*(ulong *)(param_1 + 0x80) - 0x2c) < puVar10)) goto LAB_0040afb4;
            uVar9 = uVar9 + 1;
            puVar6 = puVar10 + 0xb;
          } while (uVar9 != 0xd);
          if ((0x33 < *(ulong *)(param_1 + 0x80)) &&
             (puVar10 + 0xb <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x34))) {
            uVar9 = 0;
            (**(code **)(param_1 + 0x98))(param_1," partitions");
            puVar6 = puVar10 + 0x18;
            while( true ) {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar6)) goto LAB_0040afb4;
              uVar5 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
              uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
              if (uVar9 < uVar8 && uVar5 < 0x1b) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de0,uVar5 + 0x61);
              }
              else if (uVar9 < uVar8) {
                (**(code **)(param_1 + 0x98))(param_1," %lu");
              }
              uVar9 = uVar9 + 1;
              puVar10 = puVar6 + 1;
              if (uVar9 == 0xd) break;
              puVar6 = puVar10;
            }
            if ((0x33 < *(ulong *)(param_1 + 0x80)) &&
               (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x34))) {
              (**(code **)(param_1 + 0x98))(param_1," rwvol");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (pcVar7 = *(code **)(param_1 + 0x98),
                 puVar6 + 0xe <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) goto LAB_0040ac3c;
            }
          }
        }
      }
    }
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1," errcode");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar5 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar5 >> 0x10 | uVar5 << 0x10);
      return;
    }
  }
LAB_0040afb4:
  (**(code **)(param_1 + 0x98))(param_1," [|vldb]");
switchD_0040a5f4_caseD_1fa:
  return;
LAB_0040ac3c:
  uVar5 = (puVar10[0xd] & 0xff00ff00) >> 8 | (puVar10[0xd] & 0xff00ff) << 8;
  (*pcVar7)(param_1," %lu",uVar5 >> 0x10 | uVar5 << 0x10);
  (**(code **)(param_1 + 0x98))(param_1," rovol");
  if ((3 < *(ulong *)(param_1 + 0x80)) && (puVar6 + 0xf <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))
     ) {
    uVar5 = (puVar10[0xe] & 0xff00ff00) >> 8 | (puVar10[0xe] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1," %lu",uVar5 >> 0x10 | uVar5 << 0x10);
    (**(code **)(param_1 + 0x98))(param_1," backup");
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (pcVar7 = *(code **)(param_1 + 0x98),
       puVar6 + 0x10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
      uVar5 = puVar10[0xf];
LAB_0040a938:
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
LAB_0040a9a4:
      (*pcVar7)(param_1," %lu",uVar5);
      return;
    }
  }
  goto LAB_0040afb4;
}

