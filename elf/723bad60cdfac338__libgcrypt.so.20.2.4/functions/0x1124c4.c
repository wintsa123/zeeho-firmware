// 功能：功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001124c4
// address: 0x1124c4
// body: available
// range: 0x1124c4-0x1128d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001124c4(long param_1,char *param_2,byte *param_3,ulong *param_4)

{
  byte *__s;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  long *plVar6;
  char *pcVar7;
  undefined8 *puVar8;
  void *__src;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  undefined8 uVar15;
  byte bVar16;
  byte bVar17;
  long lVar18;
  ulong *puVar19;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  long local_a0 [20];
  
  iVar13 = 0;
  iVar4 = (int)param_4[3];
  uVar9 = param_4[1];
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  pbVar5 = param_3;
  plVar6 = (long *)*param_4;
  while( true ) {
    bVar17 = *pbVar5;
    uVar11 = (uint)bVar17;
    if (bVar17 == 0) break;
    if (0x13 < iVar13) {
      return 0xb7;
    }
    if (((0x3f < bVar17) || ((0x8000a84000000000U >> ((ulong)bVar17 & 0x3f) & 1) == 0)) &&
       (iVar3 = FUN_0010ff5c(bVar17), iVar3 == 0)) {
      if ((uVar11 == 0x27) &&
         (__s = pbVar5 + 1, pbVar5 = (byte *)strchr((char *)__s,0x27),
         pbVar5 == (byte *)0x0 || __s == pbVar5)) {
        return 0x1d;
      }
      plVar14 = plVar6;
      if (iVar4 < 0) {
        iVar3 = iVar4 + 8;
        if (iVar3 < 1) {
          plVar14 = (long *)(uVar9 + (long)iVar4);
          iVar4 = iVar3;
        }
        else {
          plVar6 = (long *)((long)plVar6 + 0xfU & 0xfffffffffffffff8);
          iVar4 = iVar3;
        }
      }
      else {
        plVar6 = (long *)((long)plVar6 + 0xfU & 0xfffffffffffffff8);
      }
      lVar12 = *plVar14;
      local_a0[iVar13] = lVar12;
      if (lVar12 == 0) {
        return 0x80;
      }
      iVar13 = iVar13 + 1;
    }
    pbVar5 = pbVar5 + 1;
  }
  if ((iVar4 < 0) && (iVar4 < -7)) {
    plVar6 = (long *)(uVar9 + (long)iVar4);
  }
  if (*plVar6 != 0) {
    return 0x2d;
  }
  lVar12 = 0;
  while ((param_2 != (char *)0x0 && (*param_2 != '\0'))) {
    pcVar7 = strchr(param_2,0x21);
    if (param_2 == pcVar7) {
LAB_0011285c:
      lVar10 = 0;
      uVar15 = 0x1b;
      goto LAB_0011279c;
    }
    lVar10 = (long)pcVar7 - (long)param_2;
    if (pcVar7 == (char *)0x0) {
      lVar10 = 0;
    }
    param_1 = FUN_00111610(param_1,param_2,lVar10);
    if (param_1 == 0) goto LAB_0011285c;
    FUN_00110200(lVar12);
    pcVar7 = (char *)0x0;
    if (lVar10 != 0) {
      pcVar7 = param_2 + lVar10 + 1;
    }
    lVar12 = param_1;
    param_2 = pcVar7;
  }
  iVar13 = 0;
  bVar17 = 0x2b;
LAB_001126f0:
  bVar16 = *param_3;
  uVar11 = (uint)bVar16;
  if (bVar16 == 0) {
    FUN_00110200(lVar12);
    return 0;
  }
  if ((0x2f < bVar16) || ((0xa84000000000U >> ((ulong)bVar16 & 0x3f) & 1) == 0)) {
    iVar4 = FUN_0010ff5c((ulong)bVar16);
    bVar16 = bVar17;
    if ((iVar4 == 0) && (uVar11 != 0x3f)) {
      if (uVar11 == 0x27) {
        param_3 = param_3 + 1;
        pbVar5 = (byte *)strchr((char *)param_3,0x27);
        if (pbVar5 == (byte *)0x0 || param_3 == pbVar5) {
          lVar10 = 0;
          uVar15 = 0x1d;
          goto LAB_0011279c;
        }
        lVar10 = (long)pbVar5 - (long)param_3;
      }
      else {
        lVar10 = 1;
        pbVar5 = param_3;
      }
      lVar18 = (long)iVar13;
      lVar10 = FUN_00111610(param_1,param_3,lVar10);
      if (lVar10 != 0) {
        puVar19 = (ulong *)local_a0[lVar18];
        if (bVar17 == 0x26) {
          if (puVar19[3] == 0) {
            uVar9 = FUN_0011199c(lVar10,1,puVar19);
            puVar19[3] = uVar9;
            if (uVar9 != 0) {
              puVar19[1] = 0;
              puVar19[2] = *puVar19;
              uVar2 = 2;
              goto LAB_00112778;
            }
          }
          else {
            __src = (void *)FUN_0010fcc4(lVar10,1,&local_c0);
            if ((__src != (void *)0x0) && (local_c0 != 0)) {
              if (local_c0 + puVar19[1] <= *puVar19) {
                memcpy((void *)(puVar19[3] + puVar19[1]),__src,local_c0);
                puVar19[2] = local_c0;
                uVar2 = 1;
LAB_00112778:
                *(undefined1 *)((long)local_a0 + lVar18 + -0x18) = uVar2;
                goto LAB_0011277c;
              }
              uVar15 = 200;
              goto LAB_0011279c;
            }
          }
        }
        else {
          if (bVar17 == 0x2f) {
            uVar15 = 8;
          }
          else if (bVar17 == 0x2d) {
            uVar15 = 1;
          }
          else {
            uVar15 = 5;
          }
          uVar9 = FUN_00111a78(lVar10,1,uVar15);
          *puVar19 = uVar9;
LAB_0011277c:
          FUN_00110200(lVar10);
          if (*puVar19 != 0) goto LAB_001126e8;
          lVar10 = 0;
        }
        uVar15 = 0x41;
LAB_0011279c:
        FUN_00110200(lVar12);
        FUN_00110200(lVar10);
        lVar12 = (long)iVar13;
        do {
          if ((int)lVar12 == 0) {
            return uVar15;
          }
          puVar8 = (undefined8 *)local_a0[(long)(iVar13 + -1) + (lVar12 - iVar13)];
          cVar1 = *(char *)((long)local_a0 + lVar12 + -0x19);
          if (cVar1 == '\0') {
            FUN_00168768(*puVar8);
LAB_001127e8:
            *puVar8 = 0;
          }
          else {
            if (cVar1 != '\x01') {
              FUN_0010f0e4(puVar8[3]);
              puVar8[1] = 0;
              puVar8[2] = 0;
              puVar8[3] = 0;
              goto LAB_001127e8;
            }
            puVar8[2] = 0;
          }
          lVar12 = lVar12 + -1;
        } while( true );
      }
      if (pbVar5[1] != 0x3f) {
        uVar15 = 0x44;
        goto LAB_0011279c;
      }
      puVar8 = (undefined8 *)local_a0[lVar18];
      if (bVar17 == 0x26) {
        if (puVar8[3] == 0) {
          *puVar8 = 0;
          puVar8[1] = 0;
        }
        puVar8[2] = 0;
      }
      else {
        *puVar8 = 0;
      }
LAB_001126e8:
      iVar13 = iVar13 + 1;
      param_3 = pbVar5;
    }
  }
  param_3 = param_3 + 1;
  bVar17 = bVar16;
  goto LAB_001126f0;
}

