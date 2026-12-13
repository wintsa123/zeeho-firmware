// 功能：功能未能确认；可见对 QString::truncate、QString::resize 的调用。
// rea decompile_all
// name: FUN_002754f8
// address: 0x2754f8
// body: available
// range: 0x2754f8-0x275c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002754f8(QString *param_1,ushort *param_2,ushort *param_3,uint param_4,long param_5,
                  char param_6)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  uint extraout_w8;
  uint extraout_w8_00;
  uint extraout_w8_01;
  undefined8 uVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  ushort *puVar15;
  ushort *local_8;
  
  iVar1 = *(int *)(*(long *)param_1 + 4);
  cVar13 = '\x02';
  local_8 = (ushort *)0x0;
  puVar15 = param_2;
  do {
    if (param_3 == puVar15) {
LAB_00275624:
      if (local_8 == (ushort *)0x0) {
        uVar8 = 0;
      }
      else {
        iVar10 = (int)((long)local_8 - (*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10)) >> 1)
        ;
        QString::truncate(param_1,iVar10);
        uVar8 = (ulong)(uint)(iVar10 - iVar1);
      }
      return uVar8;
    }
    bVar2 = false;
    puVar7 = local_8;
    while( true ) {
      uVar4 = *puVar15;
      uVar12 = (uint)uVar4;
      if (uVar4 < 0x20) {
        cVar13 = '\x02';
      }
      uVar5 = (uint)uVar4;
      if ((0x5f < (ushort)(uVar4 - 0x20)) ||
         (cVar13 = *(char *)(param_5 + (ulong)uVar4 + -0x20), cVar13 == '\x02')) break;
      if (puVar7 != (ushort *)0x0) {
        *puVar7 = uVar4;
        puVar7 = puVar7 + 1;
        bVar2 = true;
      }
      puVar15 = puVar15 + 1;
      if (puVar15 == param_3) {
        if (bVar2) {
          local_8 = puVar7;
        }
        goto LAB_00275624;
      }
    }
    if (bVar2) {
      local_8 = puVar7;
    }
    bVar2 = uVar5 != 0x25;
    if (bVar2 || param_6 == '\0') {
      if (uVar12 == 0x25) {
        if (param_3 <= puVar15 + 2) {
LAB_00275684:
          QString::resize(param_1,iVar1);
          uVar8 = FUN_002754f8(param_1,param_2,param_3,param_4,param_5,1);
          return uVar8;
        }
        uVar5 = FUN_002753c8(puVar15);
        uVar12 = uVar5 & 0xffff;
        if (uVar12 == 0xffff) goto LAB_00275684;
        if (uVar12 < 0x80) {
          if (0x1f < uVar12) {
            cVar13 = *(char *)(param_5 + (ulong)(uVar12 - 0x20));
          }
          goto LAB_002758dc;
        }
        if (((param_4 >> 0x15 & 1) == 0) && (uVar6 = uVar5 & 0xff, 0xc1 < uVar6)) {
          if (uVar6 < 0xe0) {
            uVar5 = uVar5 & 0x1f;
            uVar11 = 0x80;
            iVar10 = 2;
          }
          else if (uVar6 < 0xf0) {
            uVar5 = uVar5 & 0xf;
            uVar11 = 0x800;
            iVar10 = 3;
          }
          else {
            if (0xf4 < uVar6) goto LAB_00275bc8;
            uVar5 = uVar5 & 7;
            uVar11 = 0x10000;
            iVar10 = 4;
          }
          if ((iVar10 + -1 <= (int)(((long)param_3 - (long)(puVar15 + 3) >> 1) / 3)) &&
             (uVar6 = FUN_00275424(uVar11,puVar15 + 3,0), (uVar6 & 0xc0) == 0x80)) {
            uVar5 = uVar6 & 0x3f | uVar5 << 6;
            uVar6 = extraout_w8;
            if (iVar10 != 2) {
              uVar6 = FUN_00275424(puVar15 + 3,1);
              if ((uVar6 & 0xc0) != 0x80) goto LAB_00275bc8;
              uVar5 = uVar6 & 0x3f | uVar5 << 6;
              uVar6 = extraout_w8_00;
              if (iVar10 == 4) {
                uVar6 = FUN_00275424(puVar15 + 3,2);
                if ((uVar6 & 0xc0) != 0x80) goto LAB_00275bc8;
                uVar5 = uVar6 & 0x3f | uVar5 << 6;
                uVar6 = extraout_w8_01;
              }
            }
            if ((((uVar6 <= uVar5) && (0x7ff < uVar5 - 0xd800)) && (uVar5 < 0x110000)) &&
               (cVar3 = FUN_00276044(uVar5), cVar3 == '\0')) {
              if (uVar5 < 0x10000) {
                FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,iVar10 * -3 + 1);
                *local_8 = (ushort)uVar5;
                local_8 = local_8 + 1;
              }
              else {
                FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,0xfffffff6);
                *local_8 = (short)(uVar5 >> 10) + 0xd7c0;
                local_8[1] = ((ushort)uVar5 & 0x3ff) + 0xdc00;
                local_8 = local_8 + 2;
              }
              puVar15 = puVar15 + (long)((iVar10 + -1) * 3) + 2;
              goto LAB_002755e4;
            }
          }
        }
LAB_00275bc8:
        cVar13 = '\x01';
      }
      else {
        uVar6 = (uint)uVar4;
        if (0x7f < uVar6) {
          if ((param_4 >> 0x15 & 1) == 0) {
            if (local_8 != (ushort *)0x0) {
              *local_8 = uVar4;
              local_8 = local_8 + 1;
            }
            goto LAB_002755e4;
          }
          if ((uVar5 & 0xfffffc00) == 0xd800) {
            iVar10 = 4;
          }
          else {
            iVar10 = (0x7ff < uVar6) + 2;
          }
          if (local_8 == (ushort *)0x0) {
            FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,(iVar10 + -1) * 3);
          }
          else {
            lVar9 = *(long *)param_1;
            iVar14 = (int)((long)local_8 - (lVar9 + *(long *)(lVar9 + 0x10)) >> 1);
            if (*(int *)(lVar9 + 4) - iVar14 <
                ((int)((long)param_3 - (long)puVar15 >> 1) + -1 + iVar10) * 3) {
              QString::resize(param_1,iVar10 * 3 + *(int *)(lVar9 + 4));
              local_8 = (ushort *)
                        (*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10) + (long)iVar14 * 2);
            }
          }
          puVar7 = puVar15 + 1;
          uVar12 = uVar5;
          if (uVar6 < 0x800) {
            FUN_00275350(&local_8,(int)uVar5 >> 6 | 0xffffffc0);
LAB_002759f0:
            FUN_00275350(&local_8,uVar12 & 0x3f | 0xffffff80);
            iVar10 = 0;
          }
          else if (uVar6 - 0xd800 < 0x800) {
            if (param_3 != puVar7) {
              if (((uVar5 & 0xfffffc00) == 0xd800) && ((puVar15[1] & 0xfffffc00) == 0xdc00)) {
                uVar6 = (uint)puVar15[1] + uVar6 * 0x400 + 0xfca02400;
                puVar7 = puVar15 + 2;
                cVar3 = FUN_00276044(uVar6);
                if (cVar3 == '\0') {
                  FUN_00275350(&local_8,uVar6 >> 0x12 | 0xfffffff0);
                  uVar12 = uVar6 & 0xffff;
                  FUN_00275350(&local_8,uVar6 >> 0xc & 0x3f | 0xffffff80);
                  goto LAB_00275b1c;
                }
              }
              goto LAB_00275bac;
            }
            iVar10 = -2;
          }
          else {
            cVar3 = FUN_00276044(uVar5);
            if (cVar3 == '\0') {
              FUN_00275350(&local_8,(int)uVar5 >> 0xc | 0xffffffe0);
LAB_00275b1c:
              FUN_00275350(&local_8,uVar12 >> 6 & 0x3f | 0xffffff80);
              goto LAB_002759f0;
            }
LAB_00275bac:
            iVar10 = -1;
          }
          puVar15 = puVar7 + -1;
          if (iVar10 != 0) {
            local_8[0] = 0x25;
            local_8[1] = 0x45;
            local_8[3] = 0x25;
            local_8[6] = 0x25;
            local_8[2] = (ushort)(byte)"0123456789ABCDEF"[uVar4 >> 0xc];
            local_8[5] = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar4 >> 6) & 0xf];
            local_8[4] = (ushort)(byte)"0123456789ABCDEF"[((ulong)(uVar4 >> 6) & 0xff) >> 4 & 3 | 8]
            ;
            local_8[7] = (ushort)(byte)"0123456789ABCDEF"[(ulong)((uVar5 & 0xff) >> 4) & 3 | 8];
            local_8[8] = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar5 & 0xff) & 0xf];
            local_8 = local_8 + 9;
          }
          goto LAB_002755e4;
        }
      }
LAB_002758dc:
      if (cVar13 == '\0' || bVar2) {
        if (cVar13 != '\0' || bVar2) {
          FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,0);
          *local_8 = 0x25;
          local_8[1] = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar4 >> 4) & 0xf];
          local_8[2] = (ushort)(byte)"0123456789ABCDEF"[(ulong)uVar4 & 0xf];
          local_8 = local_8 + 3;
        }
        else {
          FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,0);
          puVar15 = puVar15 + 2;
          cVar13 = '\0';
          *local_8 = (ushort)uVar12;
          local_8 = local_8 + 1;
        }
      }
      else if (((local_8 != (ushort *)0x0) || (0x5f < puVar15[1])) || (0x5f < puVar15[2])) {
        FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,0);
        *local_8 = 0x25;
        uVar4 = puVar15[1];
        if (0x5f < uVar4) {
          uVar4 = uVar4 - 0x20;
        }
        local_8[1] = uVar4;
        uVar4 = puVar15[2];
        if (0x5f < uVar4) {
          uVar4 = uVar4 - 0x20;
        }
        local_8[2] = uVar4;
        puVar15 = puVar15 + 2;
        local_8 = local_8 + 3;
      }
    }
    else {
      FUN_00275458(param_1,&local_8,param_2,puVar15,param_3,0);
      local_8[0] = 0x25;
      local_8[1] = 0x32;
      local_8[2] = 0x35;
      local_8 = local_8 + 3;
    }
LAB_002755e4:
    puVar15 = puVar15 + 1;
  } while( true );
}

