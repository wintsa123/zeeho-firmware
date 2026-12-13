// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044baec
// address: 0x44baec
// body: available
// range: 0x44baec-0x44c3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044baec(long param_1,void *param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  uint *puVar7;
  long lVar8;
  ulong *puVar9;
  char *pcVar10;
  ulong uVar11;
  size_t __n;
  uint uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  byte *pbVar16;
  code *pcVar17;
  undefined1 auStack_38 [56];
  
  (**(code **)(param_1 + 0x98))(param_1,"%d");
  DAT_00607348 = 0;
  if ((3 < *(ulong *)(param_1 + 0x80)) && ((long)param_2 + 0x14U <= *(ulong *)(param_1 + 0x80) - 4))
  {
    if (*param_4 >> 4 == 4) {
      pbVar16 = (byte *)0x0;
LAB_0044bbf0:
      iVar1 = DAT_00607f50 + 1;
      lVar8 = (long)DAT_00607f50;
      lVar13 = lVar8 * 0x30;
      if (0x3f < iVar1) {
        iVar1 = 0;
      }
      lVar15 = (long)DAT_00607f50;
      DAT_00607f50 = iVar1;
      memcpy(&DAT_00607350 + lVar8 * 0xc,param_2,4);
      if (param_4 == (byte *)0x0) {
        if (pbVar16 != (byte *)0x0) {
          (&DAT_00607354)[lVar15 * 0xc] = 6;
          memcpy((void *)(lVar13 + 0x607358),pbVar16 + 8,0x10);
          __n = 0x10;
          param_4 = pbVar16 + 0x18;
          goto LAB_0044bc5c;
        }
      }
      else {
        (&DAT_00607354)[lVar15 * 0xc] = 4;
        memcpy((void *)(lVar13 + 0x607358),param_4 + 0xc,4);
        param_4 = param_4 + 0x10;
        __n = 4;
LAB_0044bc5c:
        memcpy(&DAT_00607368 + lVar13,param_4,__n);
      }
      uVar14 = (*(uint *)((long)param_2 + 0x14) & 0xff00ff00) >> 8 |
               (*(uint *)((long)param_2 + 0x14) & 0xff00ff) << 8;
      (&DAT_00607378)[lVar15 * 0xc] = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar14 = (*(uint *)((long)param_2 + 0x10) & 0xff00ff00) >> 8 |
               (*(uint *)((long)param_2 + 0x10) & 0xff00ff) << 8;
      (&DAT_0060737c)[lVar15 * 0xc] = uVar14 >> 0x10 | uVar14 << 0x10;
    }
    else if (*param_4 >> 4 == 6) {
      pbVar16 = param_4;
      param_4 = (byte *)0x0;
      goto LAB_0044bbf0;
    }
    uVar14 = (*(uint *)((long)param_2 + 0x10) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_2 + 0x10) & 0xff00ff) << 8;
    uVar12 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar14 = (*(uint *)((long)param_2 + 0x14) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_2 + 0x14) & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    bVar5 = uVar12 == 3;
    if (!bVar5 && uVar14 < 0x1a) {
      uVar14 = *(uint *)(&DAT_00495370 + (ulong)uVar14 * 4);
    }
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar6 = FUN_0046c6ac(&DAT_004953d8,"proc-%u",uVar14);
    (*pcVar17)(param_1,&DAT_00475c00,uVar6);
    switch(uVar14) {
    case 1:
    case 2:
    case 5:
    case 0x12:
    case 0x13:
    case 0x14:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if (lVar8 != 0) {
        lVar8 = FUN_0044a3ec(param_1,lVar8,bVar5);
LAB_0044bcec:
        if (lVar8 != 0) {
          return;
        }
      }
      break;
    case 3:
    case 8:
    case 9:
    case 0xc:
    case 0xd:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if (lVar8 != 0) {
LAB_0044bd34:
        lVar8 = FUN_0044a6e4(param_1,lVar8,bVar5);
        goto LAB_0044bcec;
      }
      break;
    case 4:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((((lVar8 != 0) &&
           (puVar7 = (uint *)FUN_0044a3ec(param_1,lVar8,bVar5), puVar7 != (uint *)0x0)) &&
          (3 < *(ulong *)(param_1 + 0x80))) && (puVar7 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4)))
      {
        uVar3 = (*puVar7 & 0xff00ff00) >> 8;
        uVar12 = uVar3 | (*puVar7 & 0xff00ff) << 8;
        uVar4 = uVar12 >> 0x10;
        uVar12 = uVar12 << 0x10;
        uVar14 = uVar4 | uVar12;
        if ((uVar4 & 0xffffffc0) == 0 && uVar12 == 0) {
          if (uVar14 == 0x3f) {
            (**(code **)(param_1 + 0x98))(param_1," NFS_ACCESS_FULL");
            return;
          }
          if ((uVar3 & 0x10000) == 0) {
            uVar14 = 0x20;
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1," NFS_ACCESS_READ");
            uVar14 = 0x7c;
          }
          if ((uVar3 & 0x20000) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"%cNFS_ACCESS_LOOKUP",uVar14);
            uVar14 = 0x7c;
          }
          if ((uVar3 & 0x40000) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"%cNFS_ACCESS_MODIFY",uVar14);
            uVar14 = 0x7c;
          }
          if ((uVar3 & 0x80000) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"%cNFS_ACCESS_EXTEND",uVar14);
            uVar14 = 0x7c;
          }
          if ((uVar3 & 0x100000) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"%cNFS_ACCESS_DELETE",uVar14);
            uVar14 = 0x7c;
          }
          if ((uVar3 & 0x200000) == 0) {
            return;
          }
          pcVar10 = "%cNFS_ACCESS_EXECUTE";
          pcVar17 = *(code **)(param_1 + 0x98);
        }
        else {
          pcVar17 = *(code **)(param_1 + 0x98);
          pcVar10 = " %04x";
        }
        (*pcVar17)(param_1,pcVar10,uVar14);
        return;
      }
      break;
    case 6:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((lVar8 != 0) &&
         (puVar9 = (ulong *)FUN_0044a3ec(param_1,lVar8,bVar5), puVar9 != (ulong *)0x0)) {
        uVar11 = *(ulong *)(param_1 + 0x80);
        if (uVar12 == 3) goto LAB_0044beb8;
        if ((3 < uVar11) && ((uint *)((long)puVar9 + 4U) <= (uint *)(uVar11 - 4))) {
          pcVar10 = " %u bytes @ %u";
          pcVar17 = *(code **)(param_1 + 0x98);
          uVar14 = ((uint)*puVar9 & 0xff00ff00) >> 8 | ((uint)*puVar9 & 0xff00ff) << 8;
          uVar12 = uVar14 >> 0x10 | uVar14 << 0x10;
          uVar14 = (*(uint *)((long)puVar9 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)puVar9 + 4) & 0xff00ff) << 8;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          goto LAB_0044bf28;
        }
      }
      break;
    case 7:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((lVar8 != 0) &&
         (puVar9 = (ulong *)FUN_0044a3ec(param_1,lVar8,bVar5), puVar9 != (ulong *)0x0)) {
        uVar11 = *(ulong *)(param_1 + 0x80);
        if (uVar12 == 3) {
          if ((3 < uVar11) && (puVar9 + 2 <= (ulong *)(uVar11 - 4))) {
            uVar14 = ((uint)puVar9[1] & 0xff00ff00) >> 8 | ((uint)puVar9[1] & 0xff00ff) << 8;
            uVar12 = ((uint)puVar9[2] & 0xff00ff00) >> 8 | ((uint)puVar9[2] & 0xff00ff) << 8;
            uVar11 = (*puVar9 & 0xff00ff00ff00ff00) >> 8 | (*puVar9 & 0xff00ff00ff00ff) << 8;
            uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
            (**(code **)(param_1 + 0x98))
                      (param_1," %u (%u) bytes @ %lu",uVar12 >> 0x10 | uVar12 << 0x10,
                       uVar14 >> 0x10 | uVar14 << 0x10,uVar11 >> 0x20 | uVar11 << 0x20);
            if (*(int *)(param_1 + 0x28) == 0) {
              return;
            }
            pcVar17 = *(code **)(param_1 + 0x98);
            uVar14 = (*(uint *)((long)puVar9 + 0xc) & 0xff00ff00) >> 8 |
                     (*(uint *)((long)puVar9 + 0xc) & 0xff00ff) << 8;
            uVar6 = FUN_0046c6ac(&DAT_00495558,0,uVar14 >> 0x10 | uVar14 << 0x10);
            (*pcVar17)(param_1,&DAT_004957b7,uVar6);
            return;
          }
        }
        else if ((3 < uVar11) && ((uint *)((long)puVar9 + 0xcU) <= (uint *)(uVar11 - 4))) {
          uVar14 = ((uint)*puVar9 & 0xff00ff00) >> 8 | ((uint)*puVar9 & 0xff00ff) << 8;
          uVar12 = (*(uint *)((long)puVar9 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)puVar9 + 4) & 0xff00ff) << 8;
          uVar3 = ((uint)puVar9[1] & 0xff00ff00) >> 8 | ((uint)puVar9[1] & 0xff00ff) << 8;
          uVar4 = (*(uint *)((long)puVar9 + 0xc) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)puVar9 + 0xc) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," %u (%u) bytes @ %u (%u)",uVar4 >> 0x10 | uVar4 << 0x10,
                     uVar3 >> 0x10 | uVar3 << 0x10,uVar12 >> 0x10 | uVar12 << 0x10,
                     uVar14 >> 0x10 | uVar14 << 0x10);
          return;
        }
      }
      break;
    case 10:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((((lVar8 != 0) && (lVar8 = FUN_0044a6e4(param_1,lVar8,bVar5), lVar8 != 0)) &&
          (((**(code **)(param_1 + 0x98))(param_1,&DAT_0047e3db), uVar12 != 3 ||
           (lVar8 = FUN_0044a734(*(undefined8 *)(param_1 + 0x80),lVar8,auStack_38), lVar8 != 0))))
         && (lVar8 = FUN_0044a624(param_1,lVar8), lVar8 != 0)) {
        if (uVar12 != 3) {
          return;
        }
        goto LAB_0044c0a4;
      }
      break;
    case 0xb:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((((lVar8 != 0) &&
           (pbVar16 = (byte *)FUN_0044a6e4(param_1,lVar8,bVar5), pbVar16 != (byte *)0x0)) &&
          (uVar11 = *(ulong *)(param_1 + 0x80), 3 < uVar11)) && (pbVar16 <= (byte *)(uVar11 - 4))) {
        uVar12 = (uint)pbVar16[1];
        uVar14 = (uint)*(ushort *)(pbVar16 + 2);
        bVar2 = *pbVar16;
        puVar7 = (uint *)FUN_0044a734(uVar11,pbVar16 + 4,auStack_38);
        if (puVar7 != (uint *)0x0) {
          pcVar17 = *(code **)(param_1 + 0x98);
          uVar14 = uVar12 << 0x10 | (uint)bVar2 << 0x18 |
                   ((uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8) & 0xffff;
          uVar6 = FUN_0046c6ac(&DAT_00495060,"unk-ft %d",uVar14);
          (*pcVar17)(param_1,&DAT_00475c00,uVar6);
          if ((*(int *)(param_1 + 0x28) == 0) || (1 < uVar14 - 3)) {
LAB_0044c0a4:
            if (*(int *)(param_1 + 0x28) == 0) {
              return;
            }
            FUN_00449e48(param_1,auStack_38);
            return;
          }
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (puVar7 + 1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
            uVar14 = (puVar7[1] & 0xff00ff00) >> 8 | (puVar7[1] & 0xff00ff) << 8;
            uVar12 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," %u/%u",uVar12 >> 0x10 | uVar12 << 0x10,
                       uVar14 >> 0x10 | uVar14 << 0x10);
            goto LAB_0044c0a4;
          }
        }
      }
      break;
    case 0xe:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if (lVar8 != 0) {
        lVar8 = FUN_0044a6e4(param_1,lVar8,bVar5);
LAB_0044c1cc:
        if (lVar8 != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e3db);
          goto LAB_0044bd34;
        }
      }
      break;
    case 0xf:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if (lVar8 != 0) {
        lVar8 = FUN_0044a3ec(param_1,lVar8,bVar5);
        goto LAB_0044c1cc;
      }
      break;
    case 0x10:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((lVar8 != 0) &&
         (puVar9 = (ulong *)FUN_0044a3ec(param_1,lVar8,bVar5), puVar9 != (ulong *)0x0)) {
        uVar11 = *(ulong *)(param_1 + 0x80);
        if (uVar12 == 3) {
          if ((3 < uVar11) && (puVar9 + 2 <= (ulong *)(uVar11 - 4))) {
            uVar14 = ((uint)puVar9[2] & 0xff00ff00) >> 8 | ((uint)puVar9[2] & 0xff00ff) << 8;
            uVar11 = (*puVar9 & 0xff00ff00ff00ff00) >> 8 | (*puVar9 & 0xff00ff00ff00ff) << 8;
            uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
            (**(code **)(param_1 + 0x98))
                      (param_1," %u bytes @ %ld",uVar14 >> 0x10 | uVar14 << 0x10,
                       uVar11 >> 0x20 | uVar11 << 0x20);
            if (*(int *)(param_1 + 0x28) == 0) {
              return;
            }
            pcVar10 = " verf %08x%08x";
            uVar14 = (uint)puVar9[1];
            uVar12 = *(uint *)((long)puVar9 + 0xc);
            pcVar17 = *(code **)(param_1 + 0x98);
            goto LAB_0044bf28;
          }
        }
        else if ((3 < uVar11) && ((uint *)((long)puVar9 + 4U) <= (uint *)(uVar11 - 4))) {
          pcVar10 = " %u bytes @ %d";
          uVar14 = ((uint)*puVar9 & 0xff00ff00) >> 8 | ((uint)*puVar9 & 0xff00ff) << 8;
          uVar12 = uVar14 >> 0x10 | uVar14 << 0x10;
          uVar14 = (*(uint *)((long)puVar9 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)puVar9 + 4) & 0xff00ff) << 8;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          pcVar17 = *(code **)(param_1 + 0x98);
LAB_0044bf28:
          (*pcVar17)(param_1,pcVar10,uVar14,uVar12);
          return;
        }
      }
      break;
    case 0x11:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((((lVar8 != 0) &&
           (puVar9 = (ulong *)FUN_0044a3ec(param_1,lVar8,bVar5), puVar9 != (ulong *)0x0)) &&
          (3 < *(ulong *)(param_1 + 0x80))) &&
         (puVar9 + 2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
        uVar14 = ((uint)puVar9[2] & 0xff00ff00) >> 8 | ((uint)puVar9[2] & 0xff00ff) << 8;
        uVar11 = (*puVar9 & 0xff00ff00ff00ff00) >> 8 | (*puVar9 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1," %u bytes @ %ld",uVar14 >> 0x10 | uVar14 << 0x10,
                   uVar11 >> 0x20 | uVar11 << 0x20);
        if (*(int *)(param_1 + 0x28) == 0) {
          return;
        }
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           ((long)puVar9 + 0x14U <= *(ulong *)(param_1 + 0x80) - 4)) {
          uVar14 = (*(uint *)((long)puVar9 + 0x14) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)puVar9 + 0x14) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," max %u verf %08x%08x",uVar14 >> 0x10 | uVar14 << 0x10,(int)puVar9[1],
                     *(undefined4 *)((long)puVar9 + 0xc));
          return;
        }
      }
      break;
    case 0x15:
      lVar8 = FUN_0044a8b4(*(undefined8 *)(param_1 + 0x80),param_2,param_3);
      if ((lVar8 != 0) &&
         (puVar9 = (ulong *)FUN_0044a3ec(param_1,lVar8,bVar5), puVar9 != (ulong *)0x0)) {
        uVar11 = *(ulong *)(param_1 + 0x80);
LAB_0044beb8:
        if ((3 < uVar11) && (puVar9 + 1 <= (ulong *)(uVar11 - 4))) {
          uVar14 = ((uint)puVar9[1] & 0xff00ff00) >> 8 | ((uint)puVar9[1] & 0xff00ff) << 8;
          uVar11 = (*puVar9 & 0xff00ff00ff00ff00) >> 8 | (*puVar9 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          (**(code **)(param_1 + 0x98))
                    (param_1," %u bytes @ %lu",uVar14 >> 0x10 | uVar14 << 0x10,
                     uVar11 >> 0x20 | uVar11 << 0x20);
          return;
        }
      }
      break;
    default:
      goto switchD_0044bbe4_default;
    }
  }
  if (DAT_00607348 == 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|nfs]");
  }
switchD_0044bbe4_default:
  return;
}

