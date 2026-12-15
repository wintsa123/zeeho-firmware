// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044fad4
// address: 0x44fad4
// body: available
// range: 0x44fad4-0x45016f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_0044fad4(long param_1,undefined8 param_2,undefined1 *param_3,undefined1 *param_4,uint param_5)

{
  char *__format;
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  code *pcVar15;
  undefined1 *puVar16;
  
  uVar12 = (ulong)param_5;
  uVar14 = uVar12;
  puVar16 = param_3;
  do {
    uVar13 = (uint)uVar14;
    if (uVar13 == 0) {
      return puVar16;
    }
    pcVar15 = *(code **)(param_1 + 0x98);
    if (uVar13 < 8) {
LAB_00450134:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
      if ((uVar12 <= *(ulong *)(param_1 + 0x80)) &&
         (param_3 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar12))) {
        return param_3 + uVar12;
      }
      goto LAB_0044ff5c;
    }
    if ((*(ulong *)(param_1 + 0x80) < 2) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar16)) goto LAB_0044ff5c;
    uVar6 = CONCAT11(*puVar16,puVar16[1]);
    uVar9 = FUN_0046c6ac(&DAT_00496eb0,"invalid (0x%04x)",uVar6);
    (*pcVar15)(param_1,"%saction type %s",param_2,uVar9);
    if ((*(ulong *)(param_1 + 0x80) < 2) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar16 + 2)) goto LAB_0044ff5c;
    bVar1 = puVar16[3];
    puVar10 = puVar16 + 4;
    uVar4 = (uint)CONCAT11(puVar16[2],bVar1);
    (**(code **)(param_1 + 0x98))(param_1,", len %u",(ulong)uVar4);
    if ((uVar4 < 8) || (uVar13 < uVar4)) goto LAB_00450134;
    if (uVar6 < 6) {
      if (3 < uVar6) goto LAB_0044fbe8;
LAB_0044fc38:
      bVar8 = uVar4 == 8;
LAB_0044fc3c:
      if (!bVar8) {
LAB_0044fc44:
        (**(code **)(param_1 + 0x98))(param_1," (bogus)");
        goto LAB_0044fc08;
      }
      if (uVar6 < 8) {
        if (uVar6 < 6) {
          if (uVar6 == 2) {
            pcVar15 = *(code **)(param_1 + 0x98);
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < puVar10)) goto LAB_0044ff5c;
            __format = "%u (bogus)";
            if ((byte)puVar16[4] < 8) {
              __format = "%u";
            }
            snprintf(&DAT_00607f62,0xc,__format);
            (*pcVar15)(param_1,", vlan_pcp %s",&DAT_00607f62);
            goto LAB_0044ff40;
          }
          if (2 < uVar6) {
            uVar14 = *(ulong *)(param_1 + 0x80);
            if (uVar6 != 3) {
              pcVar15 = *(code **)(param_1 + 0x98);
              if ((uVar14 < 6) || ((undefined1 *)(uVar14 - 6) < puVar10)) goto LAB_0044ff5c;
              uVar9 = FUN_004101c0(param_1,puVar10);
              (*pcVar15)(param_1,", dl_addr %s",uVar9);
              if ((*(ulong *)(param_1 + 0x80) < 6) ||
                 ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 6) < puVar16 + 10)) goto LAB_0044ff5c;
              goto LAB_0044ffd4;
            }
            if (uVar14 < 4) goto LAB_0044ff5c;
            bVar7 = (undefined1 *)(uVar14 - 4) <= puVar10;
            bVar8 = puVar10 == (undefined1 *)(uVar14 - 4);
            goto LAB_0044ff58;
          }
          if (uVar6 != 0) {
            if (uVar6 == 1) {
              pcVar15 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar10)) goto LAB_0044ff5c;
              uVar9 = FUN_0044f45c(CONCAT11(puVar16[4],puVar16[5]));
              (*pcVar15)(param_1,", vlan_vid %s",uVar9);
              goto LAB_0044fec8;
            }
            goto LAB_0044fd48;
          }
          pcVar15 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar10)) goto LAB_0044ff5c;
          uVar2 = puVar16[4];
          uVar3 = puVar16[5];
          uVar9 = FUN_0046c6ac(&DAT_004968b0,"%u",CONCAT11(uVar2,uVar3));
          (*pcVar15)(param_1,", port %s",uVar9);
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar16 + 6)) goto LAB_0044ff5c;
          if (CONCAT11(uVar2,uVar3) == -3) {
            (**(code **)(param_1 + 0x98))(param_1,", max_len %u",CONCAT11(puVar16[6],puVar16[7]));
          }
        }
        else {
          pcVar15 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar10)) goto LAB_0044ff5c;
          uVar9 = FUN_00410814(param_1,puVar10);
          (*pcVar15)(param_1,", nw_addr %s",uVar9);
        }
LAB_0044fe80:
        puVar10 = puVar16 + 8;
      }
      else {
        if (uVar6 < 0xb) {
          uVar14 = *(ulong *)(param_1 + 0x80);
          if (uVar6 < 9) {
            if ((uVar14 == 0) || ((undefined1 *)(uVar14 - 1) < puVar10)) goto LAB_0044ff5c;
            (**(code **)(param_1 + 0x98))(param_1,", nw_tos 0x%02x",puVar16[4]);
LAB_0044ff40:
            puVar10 = puVar16 + 5;
            if (*(ulong *)(param_1 + 0x80) < 3) goto LAB_0044ff5c;
            puVar11 = (undefined1 *)(*(ulong *)(param_1 + 0x80) - 3);
          }
          else {
            if ((uVar14 < 2) || ((undefined1 *)(uVar14 - 2) < puVar10)) goto LAB_0044ff5c;
            (**(code **)(param_1 + 0x98))(param_1,", tp_port %u",CONCAT11(puVar16[4],puVar16[5]));
LAB_0044fec8:
            puVar10 = puVar16 + 6;
            if (*(ulong *)(param_1 + 0x80) < 2) goto LAB_0044ff5c;
            puVar11 = (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2);
          }
          bVar7 = puVar11 <= puVar10;
          bVar8 = puVar10 == puVar11;
LAB_0044ff58:
          if (bVar7 && !bVar8) goto LAB_0044ff5c;
          goto LAB_0044fe80;
        }
        if (uVar6 == 0xb) {
          pcVar15 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar10)) goto LAB_0044ff5c;
          uVar9 = FUN_0046c6ac(&DAT_004968b0,"%u",CONCAT11(puVar16[4],puVar16[5]));
          (*pcVar15)(param_1,", port %s",uVar9);
          uVar14 = *(ulong *)(param_1 + 0x80);
          if ((uVar14 < 6) ||
             ((pcVar15 = *(code **)(param_1 + 0x98), (undefined1 *)(uVar14 - 6) < puVar16 + 6 ||
              ((undefined1 *)(uVar14 - 4) < puVar16 + 0xc)))) goto LAB_0044ff5c;
          uVar5 = (*(uint *)(puVar16 + 0xc) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar16 + 0xc) & 0xff00ff) << 8;
          uVar9 = FUN_0046c6ac(&DAT_00496f90,"%u",uVar5 >> 0x10 | uVar5 << 0x10);
          (*pcVar15)(param_1,", queue_id %s",uVar9);
LAB_0044ffd4:
          puVar10 = puVar16 + 0x10;
        }
        else if (uVar6 == 0xffff) goto LAB_0044fc64;
      }
    }
    else {
      if (uVar6 == 0xb) {
LAB_0044fbe8:
        bVar8 = uVar4 == 0x10;
        goto LAB_0044fc3c;
      }
      if (uVar6 < 0xb) goto LAB_0044fc38;
      if (uVar6 == 0xffff) {
        if ((bVar1 & 7) == 0) {
LAB_0044fc64:
          pcVar15 = *(code **)(param_1 + 0x98);
          if (uVar4 - 4 < 4) {
            (*pcVar15)(param_1,&DAT_00494094," (invalid)");
            uVar14 = (ulong)(uVar4 - 4);
            if ((*(ulong *)(param_1 + 0x80) < uVar14) ||
               ((undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar14) < puVar10)) goto LAB_0044ff5c;
            puVar10 = puVar10 + uVar14;
          }
          else {
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar10)) goto LAB_0044ff5c;
            uVar5 = (*(uint *)(puVar16 + 4) & 0xff00ff00) >> 8 |
                    (*(uint *)(puVar16 + 4) & 0xff00ff) << 8;
            uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
            uVar9 = FUN_00451ee4(uVar5);
            (*pcVar15)(param_1,", vendor 0x%08x (%s)",uVar5,uVar9);
            pcVar15 = FUN_0044e62c;
            if (uVar5 == 0x5c16c7) {
              pcVar15 = FUN_0044eae4;
            }
            puVar10 = (undefined1 *)(*pcVar15)(param_1,puVar16 + 8,param_4,uVar4 - 8);
          }
          if (param_4 == puVar10) {
            return puVar10;
          }
          goto LAB_0044fd48;
        }
        goto LAB_0044fc44;
      }
LAB_0044fc08:
      if ((*(ulong *)(param_1 + 0x80) < (ulong)(long)(int)(uVar4 - 4)) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - (long)(int)(uVar4 - 4)) < puVar10)) {
LAB_0044ff5c:
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
        return param_4;
      }
      puVar10 = puVar10 + ((ulong)uVar4 - 4);
    }
LAB_0044fd48:
    uVar14 = (ulong)(uVar13 - uVar4);
    puVar16 = puVar10;
  } while( true );
}

