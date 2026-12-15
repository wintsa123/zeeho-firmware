// 功能：功能未能确认；可见将 0 写入 DAT_00527bb0 的操作。
// rea decompile_all
// name: FUN_0043c934
// address: 0x43c934
// body: available
// range: 0x43c934-0x43c937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c934(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  undefined1 auStack_f0 [128];
  ushort uStack_12;
  ushort uStack_10;
  ushort uStack_e;
  int iStack_c;
  byte *pbStack_8;
  
  DAT_00527bb0 = 0;
  DAT_00527b80 = 0;
  DAT_00527ba8 = "";
  DAT_00527b88 = 0;
  DAT_00527b90 = 0;
  DAT_00527b98 = 0;
  DAT_00527ba0 = 0;
  DAT_00527bb8 = 0;
  DAT_00527bc0 = 0;
  DAT_00527bc8 = 0;
  DAT_00527bd0 = 0;
  DAT_00527b78 = "";
  lVar4 = FUN_00401240();
  puVar5 = (undefined1 *)
           FUN_00401d00(auStack_f0 + (0x80 - (lVar4 + 0x1fU & 0xfffffffffffffff0)),param_1,lVar4 + 1
                       );
  iVar2 = FUN_00429850(param_1,"%[A-Za-z]%n",puVar5,&iStack_c);
  if (iVar2 == 1) {
    if (iStack_c < 3) goto LAB_0043c9d4;
    pbVar10 = (byte *)(param_1 + iStack_c);
  }
  else {
    if (*param_1 != '<') goto LAB_0043c9d4;
    lVar4 = tpidr_el0;
    bVar1 = param_1[1];
    uVar7 = (ulong)bVar1;
    pbVar10 = (byte *)(param_1 + 1);
    lVar4 = *(long *)((undefined *)0x60 + lVar4);
    uVar6 = uVar7;
    puVar9 = puVar5;
    puVar8 = puVar5;
    if ((*(ushort *)(lVar4 + (ulong)(uint)bVar1 * 2) & 8) != 0 || (bVar1 - 0x2b & 0xfd) == 0) {
      do {
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
        uVar7 = (ulong)bVar1;
        puVar8 = puVar9 + 1;
        *puVar9 = (char)uVar6;
        uVar6 = uVar7;
        puVar9 = puVar8;
      } while ((*(ushort *)(lVar4 + uVar7 * 2) & 8) != 0 || (bVar1 - 0x2b & 0xfd) == 0);
    }
    if (((int)uVar7 != 0x3e) || ((long)puVar8 - (long)puVar5 < 3)) goto LAB_0043c9d4;
    pbVar10 = pbVar10 + 1;
    *puVar8 = 0;
  }
  DAT_00527b78 = (char *)FUN_0043c838(puVar5);
  bVar1 = *pbVar10;
  if (bVar1 == 0) goto LAB_0043c9d4;
  if ((bVar1 - 0x2b & 0xfd) == 0) {
    pbVar10 = pbVar10 + 1;
    DAT_00527b90 = -(ulong)(bVar1 != 0x2d) | 1;
  }
  else {
    if (9 < bVar1 - 0x30) goto LAB_0043c9d4;
    DAT_00527b90 = 0xffffffffffffffff;
  }
  iVar2 = FUN_00429850(pbVar10,"%hu%n:%hu%n:%hu%n",&uStack_12,&iStack_c,&uStack_10,&iStack_c,
                       &uStack_e);
  if (iVar2 == 2) {
LAB_0043cb40:
    uStack_e = 0;
  }
  else if (iVar2 != 3) {
    if (iVar2 != 1) {
      DAT_00527b90 = 0;
      goto LAB_0043c9d4;
    }
    uStack_10 = 0;
    goto LAB_0043cb40;
  }
  uVar6 = FUN_0043c460(uStack_e,uStack_10,uStack_12);
  pbVar13 = pbVar10 + iStack_c;
  DAT_00527b90 = (uVar6 & 0xffffffff) * DAT_00527b90;
  if (pbVar10[iStack_c] == 0) {
    DAT_00527ba8 = DAT_00527b78;
    DAT_00527bc0 = DAT_00527b90;
LAB_0043c9d4:
    FUN_0043c7a8();
    return;
  }
  iVar2 = FUN_00429850(pbVar13,"%[A-Za-z]%n",puVar5,&iStack_c);
  if (iVar2 == 1) {
    if (2 < iStack_c) {
      pbVar13 = pbVar13 + iStack_c;
      goto LAB_0043cd7c;
    }
  }
  else {
    bVar1 = *pbVar13;
    if (bVar1 != 0x3c) goto LAB_0043cbc0;
    lVar4 = tpidr_el0;
    uVar7 = (ulong)pbVar13[1];
    pbVar10 = pbVar13 + 1;
    lVar4 = *(long *)((undefined *)0x60 + lVar4);
    uVar6 = uVar7;
    puVar9 = puVar5;
    puVar8 = puVar5;
    if ((*(ushort *)(lVar4 + uVar7 * 2) & 8) != 0 || (pbVar13[1] - 0x2b & 0xfd) == 0) {
      do {
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
        uVar7 = (ulong)bVar1;
        puVar8 = puVar9 + 1;
        *puVar9 = (char)uVar6;
        uVar6 = uVar7;
        puVar9 = puVar8;
      } while ((*(ushort *)(lVar4 + uVar7 * 2) & 8) != 0 || (bVar1 - 0x2b & 0xfd) == 0);
    }
    bVar1 = 0x3c;
    if (((int)uVar7 != 0x3e) || ((long)puVar8 - (long)puVar5 < 3)) goto LAB_0043cbc0;
    pbVar13 = pbVar10 + 1;
    *puVar8 = 0;
LAB_0043cd7c:
    DAT_00527ba8 = (char *)FUN_0043c838(puVar5);
    bVar1 = *pbVar13;
    if ((bVar1 - 0x2b & 0xfd) == 0) {
      pbVar13 = pbVar13 + 1;
      DAT_00527bc0 = -(ulong)(bVar1 != 0x2d) | 1;
    }
    else {
      DAT_00527bc0 = 0xffffffffffffffff;
    }
    iVar2 = FUN_00429850(pbVar13,"%hu%n:%hu%n:%hu%n",&uStack_12,&iStack_c,&uStack_10,&iStack_c,
                         &uStack_e);
    if (iVar2 == 2) {
LAB_0043cfc4:
      uStack_e = 0;
LAB_0043cfcc:
      uVar6 = FUN_0043c460(uStack_e,uStack_10,uStack_12);
      DAT_00527bc0 = DAT_00527bc0 * (uVar6 & 0xffffffff);
      pbVar13 = pbVar13 + iStack_c;
    }
    else {
      if (iVar2 == 3) goto LAB_0043cfcc;
      if (iVar2 == 1) {
        uStack_10 = 0;
        goto LAB_0043cfc4;
      }
      DAT_00527bc0 = DAT_00527b90 + 0xe10;
    }
    bVar1 = *pbVar13;
    if ((bVar1 != 0) && ((bVar1 != 0x2c || (pbVar13[1] != 0)))) goto LAB_0043cbc0;
    FUN_0043e190(DAT_00527b78,DAT_00527ba8,DAT_00527b90,DAT_00527bc0);
    if (DAT_00529f14 != 0) {
      FUN_00437fd0(DAT_00527bf0);
      DAT_00527bf0 = 0;
      return;
    }
  }
  bVar1 = *pbVar13;
LAB_0043cbc0:
  puVar11 = &DAT_00527b78;
  if (bVar1 == 0x2c) {
    pbVar13 = pbVar13 + 1;
  }
  bVar1 = *pbVar13;
  if (bVar1 == 0x4a) goto LAB_0043cc8c;
LAB_0043cbe8:
  uVar3 = (uint)bVar1;
  if (uVar3 - 0x30 < 10) {
    *(undefined4 *)(puVar11 + 1) = 0;
    pbVar10 = pbVar13;
    goto LAB_0043cbfc;
  }
  puVar12 = puVar11;
  if (uVar3 == 0x4d) {
    *(undefined4 *)(puVar11 + 1) = 2;
    iVar2 = FUN_00429850(pbVar13,"M%hu.%hu.%hu%n",(long)puVar11 + 0xc,(long)puVar11 + 0xe,
                         puVar11 + 2,&iStack_c);
    if ((((iVar2 != 3) || (0xb < (ushort)(*(short *)((long)puVar11 + 0xc) - 1U))) ||
        (4 < (ushort)(*(short *)((long)puVar11 + 0xe) - 1U))) || (6 < *(ushort *)(puVar11 + 2)))
    goto LAB_0043c9d4;
    pbVar13 = pbVar13 + iStack_c;
  }
  else {
    if (uVar3 != 0) goto LAB_0043c9d4;
    *(undefined4 *)(puVar11 + 1) = 2;
    if ((char **)puVar11 == &DAT_00527b78) {
      DAT_00527b88 = DAT_00527b88 & 0xffffffffffff0000;
      DAT_00527b80 = 0x2000000030000;
    }
    else {
      *(undefined2 *)(puVar11 + 2) = 0;
      *(undefined2 *)((long)puVar11 + 0xc) = 0xb;
      *(undefined2 *)((long)puVar11 + 0xe) = 1;
    }
  }
  do {
    bVar1 = *pbVar13;
    if ((bVar1 != 0 && bVar1 != 0x2f) && bVar1 != 0x2c) goto LAB_0043c9d4;
    if (bVar1 == 0x2f) {
      bVar1 = pbVar13[1];
      if (bVar1 == 0) goto LAB_0043c9d4;
      iStack_c = 0;
      iVar2 = FUN_00429850(pbVar13 + (ulong)(bVar1 == 0x2d) + 1,"%hu%n:%hu%n:%hu%n",&uStack_12,
                           &iStack_c,&uStack_10,&iStack_c,&uStack_e);
      if (iVar2 == 2) {
        iVar2 = (uint)uStack_12 * 0xe10 + (uint)uStack_10 * 0x3c;
LAB_0043cd48:
        uStack_e = 0;
      }
      else {
        if (iVar2 != 3) {
          if (iVar2 == 1) {
            uStack_10 = 0;
            iVar2 = (uint)uStack_12 * 0xe10;
          }
          else {
            uStack_10 = 0;
            uStack_12 = 2;
            iVar2 = 0x1c20;
          }
          goto LAB_0043cd48;
        }
        iVar2 = (uint)uStack_12 * 0xe10 + (uint)uStack_10 * 0x3c + (uint)uStack_e;
      }
      pbVar13 = pbVar13 + (ulong)(bVar1 == 0x2d) + 1 + iStack_c;
      *(uint *)((long)puVar12 + 0x14) = (-(uint)(bVar1 == 0x2d) | 1) * iVar2;
    }
    else {
      *(undefined4 *)((long)puVar12 + 0x14) = 0x1c20;
    }
    puVar11 = puVar12 + 6;
    *(undefined4 *)(puVar12 + 5) = 0xffffffff;
    if (puVar11 == (undefined8 *)&DAT_00527bd8) goto LAB_0043c9d4;
    if (*pbVar13 == 0x2c) {
      pbVar13 = pbVar13 + 1;
    }
    bVar1 = *pbVar13;
    if (bVar1 != 0x4a) goto LAB_0043cbe8;
LAB_0043cc8c:
    *(undefined4 *)(puVar11 + 1) = 1;
    pbVar10 = pbVar13 + 1;
    if (9 < pbVar13[1] - 0x30) goto LAB_0043c9d4;
LAB_0043cbfc:
    uVar6 = FUN_0041bab8(pbVar10,&pbStack_8,10);
    if ((pbVar10 == pbStack_8 || 0x16d < uVar6) || (*(int *)(puVar11 + 1) == 1 && uVar6 == 0))
    goto LAB_0043c9d4;
    *(short *)(puVar11 + 2) = (short)uVar6;
    puVar12 = puVar11;
    pbVar13 = pbStack_8;
  } while( true );
}

