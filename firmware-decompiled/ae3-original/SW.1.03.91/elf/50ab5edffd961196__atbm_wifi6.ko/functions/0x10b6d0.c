// 功能：功能未能确认；可见对 _mcount、SUB83 的调用。
// rea decompile_all
// name: FUN_0010b6d0
// address: 0x10b6d0
// body: available
// range: 0x10b6d0-0x10b97b inclusive
// range: 0x10b980-0x10b9bb inclusive
// range: 0x10b9c0-0x10bb77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010b6d0(long param_1,long param_2,long param_3,ulong param_4,byte *param_5)

{
  bool bVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  code *pcVar12;
  byte bVar13;
  short sVar14;
  ulong uVar15;
  byte bVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  byte bVar20;
  bool bVar21;
  long local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  if ((*(long *)(*(long *)(param_1 + 0x100) + 0xf8) == 0) ||
     (bVar1 = *(ushort *)(param_1 + 0x6c) < 4, bVar21 = (bVar1 || param_4 < 8) || param_3 == 0,
     (bVar1 || param_4 < 8) || param_3 == 0)) {
    bVar21 = false;
  }
  else if (*(char *)(param_3 + 5) == '\x01') {
    uVar15 = 0;
    if (((*(uint *)(param_2 + 0x58c) >> 7 & 1) != 0) && (uVar15 = 0, DAT_002d0d28 != 0)) {
      uVar15 = (ulong)*(byte *)(param_2 + 0xbfc);
    }
    uVar4 = *(byte *)(param_3 + 6) & 0xf;
    if (param_5 == (byte *)0x0) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = *param_5 & 0xf;
    }
    if ((uVar4 != *(uint *)(param_2 + 0x59c)) || (*(uint *)(param_2 + 0x5a0) != uVar11)) {
      *(uint *)(param_2 + 0x59c) = uVar4;
      param_4 = param_4 - 8;
      *(uint *)(param_2 + 0x5a0) = uVar11;
      *(undefined4 *)(param_2 + 0xbf8) = 0;
      pbVar17 = (byte *)(param_3 + 8);
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      if (param_4 < 4) {
        local_38._2_2_ = 0;
      }
      else {
        bVar16 = (byte)(uVar15 >> 1) & 1;
        do {
          uVar7 = local_8;
          uVar6 = local_30;
          bVar13 = *pbVar17 >> 5 & 3;
          bVar5 = *pbVar17 >> 4 & 1;
          if (bVar13 == 2) {
            if (bVar5 != 0) {
              *(uint *)(param_2 + 0xbf8) = *(uint *)(param_2 + 0xbf8) | 0x30;
            }
            local_28 = CONCAT17(param_5 != (byte *)0x0,(undefined7)local_28);
            bVar20 = bVar16;
            if (param_5 == (byte *)0x0) {
              iVar8 = 1;
            }
            else {
              local_20 = CONCAT53(local_20._3_5_,*(undefined3 *)(param_5 + 7));
              iVar8 = 1;
            }
          }
          else if (bVar13 == 3) {
            if (bVar5 != 0) {
              *(uint *)(param_2 + 0xbf8) = *(uint *)(param_2 + 0xbf8) | 0xc0;
            }
            bVar20 = (byte)uVar15 & 1;
            local_30._0_2_ = CONCAT11(param_5 != (byte *)0x0,(undefined1)local_30);
            if (param_5 == (byte *)0x0) {
              iVar8 = 0;
            }
            else {
              local_30._5_3_ = SUB83(uVar6,5);
              local_30._0_5_ =
                   CONCAT14(param_5[0xc],
                            CONCAT22(*(undefined2 *)(param_5 + 10),(undefined2)local_30));
              iVar8 = 0;
            }
          }
          else if (bVar13 == 1) {
            if (bVar5 != 0) {
              *(uint *)(param_2 + 0xbf8) = *(uint *)(param_2 + 0xbf8) | 6;
            }
            bVar20 = (byte)(uVar15 >> 2) & 1;
            local_8._0_4_ = CONCAT13(param_5 != (byte *)0x0,(undefined3)local_8);
            if (param_5 == (byte *)0x0) {
              iVar8 = 3;
            }
            else {
              local_8._7_1_ = SUB81(uVar7,7);
              local_8._0_7_ =
                   CONCAT16(param_5[6],CONCAT24(*(undefined2 *)(param_5 + 4),(undefined4)local_8));
              iVar8 = 3;
            }
          }
          else {
            if (bVar5 != 0) {
              *(uint *)(param_2 + 0xbf8) = *(uint *)(param_2 + 0xbf8) | 9;
            }
            bVar20 = (byte)(uVar15 >> 3) & 1;
            local_18._0_6_ = CONCAT15(param_5 != (byte *)0x0,(undefined5)local_18);
            if (param_5 == (byte *)0x0) {
              iVar8 = 2;
            }
            else {
              local_18 = CONCAT26(*(undefined2 *)(param_5 + 1),(undefined6)local_18);
              local_10 = CONCAT71(local_10._1_7_,param_5[3]);
              iVar8 = 2;
            }
          }
          bVar3 = *pbVar17 & 0xf;
          lVar2 = (long)iVar8 * 0xe;
          *(byte *)((long)&local_38 + lVar2 + 6) = bVar3;
          if (bVar3 < 2) {
            printk(&DAT_002b68c8,atbm_log,param_2 + 0x180,bVar3,bVar13);
            *(undefined1 *)((long)&local_38 + lVar2 + 6) = 2;
          }
          lVar2 = (long)iVar8 * 0xe;
          uVar4 = (1 << (ulong)(pbVar17[1] & 0xf)) - 1;
          uVar11 = (1 << (ulong)(pbVar17[1] >> 4)) - 1;
          *(undefined2 *)((long)&local_38 + lVar2) = *(undefined2 *)(pbVar17 + 2);
          *(byte *)((long)&local_38 + lVar2 + 7) = bVar5;
          *(short *)((long)&local_38 + lVar2 + 4) = (short)uVar11;
          *(short *)((long)&local_38 + lVar2 + 2) = (short)uVar4;
          *(byte *)((long)&local_30 + lVar2) = bVar20;
          if ((uVar11 & 0xffff) < (uVar4 & 0xffff) || uVar4 == 0) {
            printk(&DAT_002b6910,atbm_log,param_2 + 0x180,uVar4,uVar11,bVar13);
            return bVar21;
          }
          param_4 = param_4 - 4;
          pbVar17 = pbVar17 + 4;
        } while (3 < param_4);
      }
      local_48 = param_2 + 0x180;
      iVar8 = 0;
      psVar10 = (short *)&local_28;
      sVar14 = local_38._2_2_;
      while (sVar14 != 0) {
        iVar8 = iVar8 + 1;
        if (iVar8 == 4) {
          puVar19 = (undefined8 *)(param_2 + 0x3a8);
          iVar8 = 0;
          puVar18 = &local_38;
          sVar14 = local_38._2_2_;
          while( true ) {
            printk(&DAT_002b69a8,atbm_log,local_48,iVar8,*(undefined1 *)((long)puVar18 + 7),
                   *(undefined1 *)((long)puVar18 + 6),sVar14,*(undefined2 *)((long)puVar18 + 4),
                   *(undefined2 *)puVar18,*(undefined1 *)(puVar18 + 1));
            *puVar19 = *puVar18;
            *(undefined8 *)((long)puVar19 + 6) = *(undefined8 *)((long)puVar18 + 6);
            pcVar12 = *(code **)(*(long *)(param_1 + 0x100) + 0xf8);
            if ((pcVar12 == (code *)0x0) ||
               (iVar9 = (*pcVar12)(param_1,param_2 + 0xc70,iVar8,puVar18), iVar9 != 0)) {
              printk(&DAT_002b69f0,atbm_log,local_48,iVar8);
            }
            if (iVar8 == 3) break;
            iVar8 = iVar8 + 1;
            puVar19 = (undefined8 *)((long)puVar19 + 0xe);
            sVar14 = *(short *)(puVar18 + 2);
            puVar18 = (undefined8 *)((long)puVar18 + 0xe);
          }
          *(undefined1 *)(param_2 + 0xcee) = 1;
          *(bool *)(param_2 + 0xcf1) = DAT_002d0d28 != 0;
          return true;
        }
        sVar14 = *psVar10;
        psVar10 = psVar10 + 7;
      }
      printk(&DAT_002b6960,atbm_log,local_48);
    }
  }
  return bVar21;
}

