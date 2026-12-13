// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00423300
// address: 0x423300
// body: available
// range: 0x423300-0x423c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423300(long param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;
  uint *puVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
  undefined8 uVar15;
  long lVar16;
  undefined *puVar17;
  ulong uVar18;
  code *pcVar19;
  undefined *puVar20;
  undefined4 *puVar21;
  char local_30 [24];
  char local_18 [24];
  
  pcVar19 = *(code **)(param_1 + 0x98);
  uVar18 = *(ulong *)(param_1 + 0x80);
  if ((uVar18 < 2) || ((undefined1 *)(uVar18 - 2) < param_2)) {
    (*pcVar19)(param_1,"[|cnfp]");
    return;
  }
  sVar14 = CONCAT11(*param_2,param_2[1]);
  if (sVar14 == 5) {
    if ((0x17 < uVar18) && (param_2 <= (undefined1 *)(uVar18 - 0x18))) {
      puVar21 = (undefined4 *)(param_2 + 0x18);
      uVar10 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8
      ;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar11 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar12 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8
      ;
      uVar13 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 2) & 0xff00ff) << 8
      ;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      (*pcVar19)(param_1,"NetFlow v%x, %u.%03u uptime, %u.%09u, ",5,uVar10 / 1000,uVar10 % 1000,
                 uVar12 >> 0x10 | uVar12 << 0x10,uVar11 >> 0x10 | uVar11 << 0x10);
      uVar10 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"#%u, ",uVar10 >> 0x10 | uVar10 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1,"%2u recs",uVar13);
      while( true ) {
        if (puVar21 == (undefined4 *)(param_2 + (ulong)uVar13 * 0x34 + 0x18)) {
          return;
        }
        if ((*(ulong *)(param_1 + 0x80) < 0x34) ||
           ((undefined4 *)(*(ulong *)(param_1 + 0x80) - 0x34) < puVar21)) break;
        uVar10 = (puVar21[6] & 0xff00ff00) >> 8 | (puVar21[6] & 0xff00ff) << 8;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar11 = (puVar21[7] & 0xff00ff00) >> 8 | (puVar21[7] & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n  started %u.%03u, last %u.%03u",uVar10 / 1000,uVar10 % 1000,
                   uVar11 / 1000,uVar11 % 1000);
        local_30[0] = '\0';
        local_18[0] = '\0';
        snprintf(local_30,0x14,"/%u",(ulong)*(byte *)(puVar21 + 0xb));
        snprintf(local_18,0x14,":%u",
                 (uint)CONCAT11(*(undefined1 *)(puVar21 + 10),*(undefined1 *)((long)puVar21 + 0x29))
                );
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(*puVar21);
        (*pcVar19)(param_1,"\n    %s%s%s:%u ",uVar15,local_30,local_18,
                   CONCAT11(*(undefined1 *)(puVar21 + 8),*(undefined1 *)((long)puVar21 + 0x21)));
        snprintf(local_30,0x14,"/%d",(uint)*(byte *)((long)puVar21 + 0x2d));
        snprintf(local_18,0x14,":%u",
                 (uint)CONCAT11(*(undefined1 *)((long)puVar21 + 0x2a),
                                *(undefined1 *)((long)puVar21 + 0x2b)));
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(puVar21[1]);
        (*pcVar19)(param_1,"> %s%s%s:%u ",uVar15,local_30,local_18,
                   CONCAT11(*(undefined1 *)((long)puVar21 + 0x22),
                            *(undefined1 *)((long)puVar21 + 0x23)));
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(puVar21[2]);
        (*pcVar19)(param_1,">> %s\n    ",uVar15);
        if ((*(int *)(param_1 + 0x10) == 0) &&
           (lVar16 = FUN_00411b10(*(undefined1 *)((long)puVar21 + 0x26)), lVar16 != 0)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00490479,lVar16);
        }
        else {
          (**(code **)(param_1 + 0x98))(param_1,"%u ",*(undefined1 *)((long)puVar21 + 0x26));
        }
        if (*(char *)((long)puVar21 + 0x26) == '\x06') {
          bVar9 = *(byte *)((long)puVar21 + 0x25);
          puVar3 = &DAT_004a83e6;
          if ((bVar9 & 1) != 0) {
            puVar3 = &DAT_0049e5d9;
          }
          puVar4 = &DAT_004a83e6;
          if ((bVar9 & 2) != 0) {
            puVar4 = &DAT_0047f677;
          }
          puVar5 = &DAT_004a83e6;
          if ((bVar9 & 4) != 0) {
            puVar5 = &DAT_00487fbf;
          }
          pcVar6 = "";
          if ((bVar9 & 8) != 0) {
            pcVar6 = "P";
          }
          pcVar7 = "";
          if ((bVar9 & 0x10) != 0) {
            pcVar7 = "A";
          }
          if ((bVar9 >> 5 & 1) == 0) {
            puVar20 = &DAT_004a83e6;
            if (bVar9 != 0) goto LAB_0042388c;
            puVar17 = &DAT_004a83e6;
          }
          else {
            puVar20 = &DAT_004947fb;
LAB_0042388c:
            puVar17 = &DAT_004809a6;
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s%s%s%s%s%s%s",puVar3,puVar4,puVar5,pcVar6,pcVar7,puVar20,puVar17);
        }
        puVar1 = (undefined1 *)((long)puVar21 + 0x27);
        puVar2 = puVar21 + 4;
        puVar8 = puVar21 + 5;
        local_30[0] = '\0';
        puVar21 = puVar21 + 0xd;
        uVar10 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        uVar11 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"tos %u, %u (%u octets) %s",*puVar1,uVar11 >> 0x10 | uVar11 << 0x10,
                   uVar10 >> 0x10 | uVar10 << 0x10,local_30);
      }
    }
  }
  else if (sVar14 == 6) {
    if ((0x17 < uVar18) && (param_2 <= (undefined1 *)(uVar18 - 0x18))) {
      puVar21 = (undefined4 *)(param_2 + 0x18);
      uVar10 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8
      ;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar11 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar12 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8
      ;
      uVar13 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 2) & 0xff00ff) << 8
      ;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      (*pcVar19)(param_1,"NetFlow v%x, %u.%03u uptime, %u.%09u, ",6,uVar10 / 1000,uVar10 % 1000,
                 uVar12 >> 0x10 | uVar12 << 0x10,uVar11 >> 0x10 | uVar11 << 0x10);
      uVar10 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"#%u, ",uVar10 >> 0x10 | uVar10 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1,"%2u recs",uVar13);
      while( true ) {
        if ((undefined4 *)(param_2 + (ulong)uVar13 * 0x34 + 0x18) == puVar21) {
          return;
        }
        if ((*(ulong *)(param_1 + 0x80) < 0x34) ||
           ((undefined4 *)(*(ulong *)(param_1 + 0x80) - 0x34) < puVar21)) break;
        uVar10 = (puVar21[6] & 0xff00ff00) >> 8 | (puVar21[6] & 0xff00ff) << 8;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar11 = (puVar21[7] & 0xff00ff00) >> 8 | (puVar21[7] & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n  started %u.%03u, last %u.%03u",uVar10 / 1000,uVar10 % 1000,
                   uVar11 / 1000,uVar11 % 1000);
        local_30[0] = '\0';
        local_18[0] = '\0';
        snprintf(local_30,0x14,"/%u",(ulong)*(byte *)(puVar21 + 0xb));
        snprintf(local_18,0x14,":%u",
                 (uint)CONCAT11(*(undefined1 *)(puVar21 + 10),*(undefined1 *)((long)puVar21 + 0x29))
                );
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(*puVar21);
        (*pcVar19)(param_1,"\n    %s%s%s:%u ",uVar15,local_30,local_18,
                   CONCAT11(*(undefined1 *)(puVar21 + 8),*(undefined1 *)((long)puVar21 + 0x21)));
        snprintf(local_30,0x14,"/%d",(uint)*(byte *)((long)puVar21 + 0x2d));
        snprintf(local_18,0x14,":%u",
                 (uint)CONCAT11(*(undefined1 *)((long)puVar21 + 0x2a),
                                *(undefined1 *)((long)puVar21 + 0x2b)));
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(puVar21[1]);
        (*pcVar19)(param_1,"> %s%s%s:%u ",uVar15,local_30,local_18,
                   CONCAT11(*(undefined1 *)((long)puVar21 + 0x22),
                            *(undefined1 *)((long)puVar21 + 0x23)));
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(puVar21[2]);
        (*pcVar19)(param_1,">> %s\n    ",uVar15);
        if ((*(int *)(param_1 + 0x10) == 0) &&
           (lVar16 = FUN_00411b10(*(undefined1 *)((long)puVar21 + 0x26)), lVar16 != 0)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00490479,lVar16);
        }
        else {
          (**(code **)(param_1 + 0x98))(param_1,"%u ",*(undefined1 *)((long)puVar21 + 0x26));
        }
        if (*(char *)((long)puVar21 + 0x26) == '\x06') {
          bVar9 = *(byte *)((long)puVar21 + 0x25);
          puVar3 = &DAT_004a83e6;
          if ((bVar9 & 1) != 0) {
            puVar3 = &DAT_0049e5d9;
          }
          puVar4 = &DAT_004a83e6;
          if ((bVar9 & 2) != 0) {
            puVar4 = &DAT_0047f677;
          }
          puVar5 = &DAT_004a83e6;
          if ((bVar9 & 4) != 0) {
            puVar5 = &DAT_00487fbf;
          }
          pcVar6 = "";
          if ((bVar9 & 8) != 0) {
            pcVar6 = "P";
          }
          pcVar7 = "";
          if ((bVar9 & 0x10) != 0) {
            pcVar7 = "A";
          }
          if ((bVar9 >> 5 & 1) == 0) {
            puVar20 = &DAT_004a83e6;
            if (bVar9 != 0) goto LAB_00423b98;
            puVar17 = &DAT_004a83e6;
          }
          else {
            puVar20 = &DAT_004947fb;
LAB_00423b98:
            puVar17 = &DAT_004809a6;
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s%s%s%s%s%s%s",puVar3,puVar4,puVar5,pcVar6,pcVar7,puVar20,puVar17);
        }
        local_30[0] = '\0';
        snprintf(local_30,0x14,"(%u<>%u encaps)",(uint)*(byte *)((long)puVar21 + 0x2e),
                 CONCAT11(*(byte *)((long)puVar21 + 0x2e),*(undefined1 *)((long)puVar21 + 0x2f)) &
                 0xff);
        puVar1 = (undefined1 *)((long)puVar21 + 0x27);
        puVar2 = puVar21 + 4;
        puVar8 = puVar21 + 5;
        puVar21 = puVar21 + 0xd;
        uVar10 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        uVar11 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"tos %u, %u (%u octets) %s",*puVar1,uVar11 >> 0x10 | uVar11 << 0x10,
                   uVar10 >> 0x10 | uVar10 << 0x10,local_30);
      }
    }
  }
  else {
    if (sVar14 != 1) {
      (*pcVar19)(param_1,"NetFlow v%x");
      return;
    }
    if ((0xf < uVar18) && (param_2 <= (undefined1 *)(uVar18 - 0x10))) {
      puVar21 = (undefined4 *)(param_2 + 0x10);
      uVar10 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8
      ;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar11 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar12 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8
      ;
      uVar13 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 2) & 0xff00ff) << 8
      ;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      (*pcVar19)(param_1,"NetFlow v%x, %u.%03u uptime, %u.%09u, ",1,uVar10 / 1000,uVar10 % 1000,
                 uVar12 >> 0x10 | uVar12 << 0x10,uVar11 >> 0x10 | uVar11 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1,"%2u recs",uVar13);
      while( true ) {
        if (puVar21 == (undefined4 *)(param_2 + (ulong)uVar13 * 0x30 + 0x10)) {
          return;
        }
        if ((*(ulong *)(param_1 + 0x80) < 0x30) ||
           ((undefined4 *)(*(ulong *)(param_1 + 0x80) - 0x30) < puVar21)) break;
        uVar10 = (puVar21[6] & 0xff00ff00) >> 8 | (puVar21[6] & 0xff00ff) << 8;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar11 = (puVar21[7] & 0xff00ff00) >> 8 | (puVar21[7] & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n  started %u.%03u, last %u.%03u",uVar10 / 1000,uVar10 % 1000,
                   uVar11 / 1000,uVar11 % 1000);
        local_18[0] = '\0';
        pcVar19 = *(code **)(param_1 + 0x98);
        local_30[0] = '\0';
        uVar15 = FUN_0041013c(*puVar21);
        (*pcVar19)(param_1,"\n    %s%s%s:%u ",uVar15,local_30,local_18,
                   CONCAT11(*(undefined1 *)(puVar21 + 8),*(undefined1 *)((long)puVar21 + 0x21)));
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(puVar21[1]);
        (*pcVar19)(param_1,"> %s%s%s:%u ",uVar15,local_30,local_18,
                   CONCAT11(*(undefined1 *)((long)puVar21 + 0x22),
                            *(undefined1 *)((long)puVar21 + 0x23)));
        pcVar19 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_0041013c(puVar21[2]);
        (*pcVar19)(param_1,">> %s\n    ",uVar15);
        if ((*(int *)(param_1 + 0x10) == 0) &&
           (lVar16 = FUN_00411b10(*(undefined1 *)((long)puVar21 + 0x26)), lVar16 != 0)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00490479,lVar16);
        }
        else {
          (**(code **)(param_1 + 0x98))(param_1,"%u ",*(undefined1 *)((long)puVar21 + 0x26));
        }
        if (*(char *)((long)puVar21 + 0x26) == '\x06') {
          bVar9 = *(byte *)(puVar21 + 10);
          puVar3 = &DAT_004a83e6;
          if ((bVar9 & 1) != 0) {
            puVar3 = &DAT_0049e5d9;
          }
          puVar4 = &DAT_004a83e6;
          if ((bVar9 & 2) != 0) {
            puVar4 = &DAT_0047f677;
          }
          puVar5 = &DAT_004a83e6;
          if ((bVar9 & 4) != 0) {
            puVar5 = &DAT_00487fbf;
          }
          pcVar6 = "";
          if ((bVar9 & 8) != 0) {
            pcVar6 = "P";
          }
          pcVar7 = "";
          if ((bVar9 & 0x10) != 0) {
            pcVar7 = "A";
          }
          if ((bVar9 >> 5 & 1) == 0) {
            puVar20 = &DAT_004a83e6;
            if (bVar9 != 0) goto LAB_00423584;
            puVar17 = &DAT_004a83e6;
          }
          else {
            puVar20 = &DAT_004947fb;
LAB_00423584:
            puVar17 = &DAT_004809a6;
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s%s%s%s%s%s%s",puVar3,puVar4,puVar5,pcVar6,pcVar7,puVar20,puVar17);
        }
        puVar1 = (undefined1 *)((long)puVar21 + 0x27);
        puVar2 = puVar21 + 4;
        puVar8 = puVar21 + 5;
        local_30[0] = '\0';
        puVar21 = puVar21 + 0xc;
        uVar10 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        uVar11 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"tos %u, %u (%u octets) %s",*puVar1,uVar11 >> 0x10 | uVar11 << 0x10,
                   uVar10 >> 0x10 | uVar10 << 0x10,local_30);
      }
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,"[|cnfp]");
  return;
}

