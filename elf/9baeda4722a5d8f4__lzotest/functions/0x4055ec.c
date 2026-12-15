// 功能：功能未能确认；可见对 fopen64、clock 的调用。
// rea decompile_all
// name: FUN_004055ec
// address: 0x4055ec
// body: available
// range: 0x4055ec-0x406123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405728 to 0x402b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_004055ec(long *param_1,code *param_2,char *param_3,byte *param_4,long param_5,long param_6)

{
  byte *pbVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  FILE *__s;
  clock_t cVar6;
  char *pcVar7;
  undefined8 uVar8;
  size_t sVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  byte *param2;
  ulong uVar13;
  ulong param4;
  long lVar14;
  long lVar15;
  double dVar16;
  double param3;
  double param3_00;
  double param2_00;
  double param2_01;
  undefined1 local_a4;
  long local_88;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  byte *local_58;
  ulong local_48;
  undefined1 auStack_40 [16];
  ulong local_30 [2];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (DAT_0041a830 == (char *)0x0) {
    __s = (FILE *)0x0;
  }
  else {
    __s = fopen64(DAT_0041a830,"wb");
  }
  param4 = 0;
  FUN_00404d50(&DAT_0041a808,auStack_40);
  local_30[0] = 0;
  param2_00 = 0.0;
  local_70 = DAT_0041a840;
  local_68 = 0;
  local_48 = 0;
  param2_01 = 0.0;
  lVar14 = DAT_0041a838;
  do {
    uVar12 = DAT_0041a840;
    cVar6 = clock();
    param4 = param4 + 1;
    uVar11 = (uint)cVar6 ^ (uint)uVar12;
    uVar12 = DAT_0041a800;
    if (local_70 < DAT_0041a800) {
      uVar12 = local_70;
    }
    iVar4 = (int)param_1[1];
    if (iVar4 == 999 || 0x1386 < iVar4) {
      lVar15 = 0;
    }
    else if (iVar4 == 0x3ae || iVar4 == 0x3b8) {
      lVar15 = (uVar12 >> 3) + 0x100;
    }
    else {
      lVar15 = (uVar12 >> 3) + 0x100;
      if (iVar4 - 1U < 0x3e5) {
        lVar15 = (uVar12 >> 4) + 0x43;
      }
    }
    DAT_0041a870 = uVar12 + lVar15;
    lVar15 = 0;
    if (DAT_0041a898 != 0) {
      lVar15 = 7;
    }
    DAT_0041a8a8 = uVar12 + lVar15;
    if (DAT_0041a890 < DAT_0041a870) {
      pcVar7 = "block_c.len <= block_c.saved_len";
      uVar11 = 0x414;
LAB_00405728:
                    /* WARNING: Subroutine does not return */
      __assert_fail(pcVar7,
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/lzo-2.10/lzotest/lzotest.c"
                    ,uVar11,"process_file");
    }
    if (DAT_0041a8c8 < DAT_0041a8a8) {
      pcVar7 = "block_d.len <= block_d.saved_len";
      uVar11 = 0x415;
      goto LAB_00405728;
    }
    FUN_00404458(&DAT_0041a868,DAT_0041a870,uVar11 & 0xff);
    FUN_00404458(&DAT_0041a8a0,DAT_0041a8a8,uVar11 & 0xff);
    local_48 = 0;
    FUN_00404d50(&DAT_0041a808,auStack_20);
    local_78 = 0;
    lVar15 = 0;
    while( true ) {
      pvVar2 = DAT_0041a868;
      uVar10 = uVar12;
      if (param_5 <= lVar15) break;
      local_48 = DAT_0041a870;
      if ((param_1[3] == 0) || (DAT_0041a8d8 < *(uint *)((long)param_1 + 0xc))) {
        iVar4 = -100;
        goto LAB_004057d8;
      }
      FUN_00404458(&DAT_0041a8d0,(ulong)*(uint *)((long)param_1 + 0xc),uVar12 & 0xff);
      if (DAT_0041a900 != 0) {
        lzo_memset(DAT_0041a8d0,0,*(undefined4 *)((long)param_1 + 0xc));
      }
      if ((DAT_0041a904 == 0) || ((code *)param_1[0xb] == (code *)0x0)) {
        iVar4 = (*(code *)param_1[3])(lVar14,uVar12,pvVar2,&local_48,DAT_0041a8d0);
      }
      else {
        iVar4 = (*(code *)param_1[0xb])
                          (lVar14,uVar12,pvVar2,&local_48,DAT_0041a8d0,DAT_0041a3c0,DAT_0041a3c8);
      }
      iVar3 = FUN_00404508(&DAT_0041a8d0,*(undefined4 *)((long)param_1 + 0xc),uVar12 & 0xff);
      if (iVar3 != 0) {
        puts("WARNING: wrkmem overwrite error (compress) !!!");
      }
      if (iVar4 != 0) goto LAB_004057d8;
      if (DAT_0041a908 != 0) {
        uVar8 = lzo_adler32(0,0,0);
        DAT_0041a90c = lzo_adler32(uVar8,lVar14,uVar12);
      }
      if (DAT_0041a910 != 0) {
        uVar8 = lzo_crc32(0,0,0);
        DAT_0041a914 = lzo_crc32(uVar8,lVar14,uVar12);
      }
      if (local_78 < local_48) {
        local_78 = local_48;
      }
      if (DAT_0041a870 < local_48) goto LAB_0040599c;
      lVar15 = lVar15 + 1;
    }
    iVar4 = 0;
LAB_004057d8:
    FUN_00404d50(&DAT_0041a808,auStack_10);
    dVar16 = (double)FUN_00404f68(&DAT_0041a808,auStack_20,auStack_10);
    param2_01 = param2_01 + dVar16;
    if (iVar4 != 0) {
      printf("  compression failed in block %lu (%d) (%lu %lu)\n",param4,iVar4,local_48,uVar12);
      return 5;
    }
    iVar4 = FUN_00404508(&DAT_0041a868,DAT_0041a870,uVar11 & 0xff);
    if (iVar4 != 0) {
LAB_0040599c:
      pcVar7 = "  compression overwrite error in block %lu (%lu %lu %lu %lu)\n";
      uVar12 = local_30[0];
      uVar13 = DAT_0041a870;
      goto LAB_004059bc;
    }
    if ((local_48 < uVar12) && (DAT_0041a918 != 0)) {
      local_30[0] = uVar12;
      if (((code *)param_1[4] == (code *)0x0) || (DAT_0041a8d8 < *(uint *)(param_1 + 2))) {
LAB_004059e0:
        uVar13 = DAT_0041a870;
        if (uVar12 == local_30[0]) {
          iVar4 = FUN_00404508(&DAT_0041a868,DAT_0041a870,uVar11 & 0xff);
          if ((iVar4 != 0) ||
             (iVar4 = FUN_00404508(&DAT_0041a8a0,DAT_0041a8a8,uVar11 & 0xff), iVar4 != 0)) {
            pcVar7 = "  optimize overwrite error in block %lu (%lu %lu %lu %lu)\n";
            goto LAB_004059bc;
          }
          goto LAB_00405a8c;
        }
        uVar5 = 0;
      }
      else {
        uVar5 = (*(code *)param_1[4])(DAT_0041a868,local_48,DAT_0041a8a0,local_30,DAT_0041a8d0);
        if (uVar5 == 0) goto LAB_004059e0;
      }
      pcVar7 = "  optimization failed in block %lu (%d) (%lu %lu %lu)\n";
LAB_00405a38:
      printf(pcVar7,param4,(ulong)uVar5,local_48,local_30[0],uVar12);
      return 5;
    }
LAB_00405a8c:
    if ((__s != (FILE *)0x0) &&
       ((sVar9 = fwrite(DAT_0041a868,1,local_48,__s), sVar9 != local_48 ||
        (iVar4 = fflush(__s), iVar4 != 0)))) {
      fclose(__s);
      __s = (FILE *)0x0;
    }
    FUN_00404d50(&DAT_0041a808,auStack_20);
    local_88 = 0;
    while( true ) {
      uVar10 = local_48;
      lVar15 = DAT_0041a8a0;
      pvVar2 = DAT_0041a868;
      if (param_6 <= local_88) break;
      if ((param_2 == (code *)0x0) || (DAT_0041a8d8 < *(uint *)(param_1 + 2))) {
        uVar5 = 0xffffff9c;
        local_30[0] = uVar12;
        goto LAB_00405aec;
      }
      local_a4 = (undefined1)local_48;
      local_30[0] = uVar12;
      FUN_00404458(&DAT_0041a8d0,(ulong)*(uint *)(param_1 + 2),local_a4);
      if (DAT_0041a900 != 0) {
        lzo_memset(DAT_0041a8d0,0,(int)param_1[2]);
      }
      if ((DAT_0041a904 == 0) || ((code *)param_1[0xc] == (code *)0x0)) {
        uVar5 = (*param_2)(pvVar2,uVar10,lVar15,local_30,DAT_0041a8d0);
      }
      else {
        uVar5 = (*(code *)param_1[0xc])
                          (pvVar2,uVar10,lVar15,local_30,DAT_0041a8d0,DAT_0041a3c0,DAT_0041a3c8);
      }
      iVar4 = FUN_00404508(&DAT_0041a8d0,(int)param_1[2],local_a4);
      if (iVar4 != 0) {
        puts("WARNING: wrkmem overwrite error (decompress) !!!");
      }
      if (uVar5 != 0) goto LAB_00405aec;
      if (DAT_0041a908 != 0) {
        DAT_0041a91c = lzo_adler32(1,lVar15,local_30[0]);
      }
      if (DAT_0041a910 != 0) {
        DAT_0041a920 = lzo_crc32(0,lVar15,local_30[0]);
      }
      if (uVar12 != local_30[0]) break;
      local_88 = local_88 + 1;
    }
    uVar5 = 0;
LAB_00405aec:
    FUN_00404d50(&DAT_0041a808,auStack_10);
    dVar16 = (double)FUN_00404f68(&DAT_0041a808,auStack_20,auStack_10);
    uVar10 = local_30[0];
    param2_00 = param2_00 + dVar16;
    if (uVar5 != 0) {
      pcVar7 = "  decompression failed in block %lu (%d) (%lu %lu %lu)\n";
      goto LAB_00405a38;
    }
    if (uVar12 != local_30[0]) {
      printf("  decompression size error in block %lu (%lu %lu %lu)\n",param4,local_48,local_30[0],
             uVar12);
      return 5;
    }
    if (0x1270 < (int)param_1[1] - 5000U) {
      iVar4 = lzo_memcmp(lVar14,DAT_0041a8a0,local_30[0]);
      if (iVar4 != 0) {
        for (uVar12 = 0;
            (uVar10 != uVar12 && (*(char *)(DAT_0041a8a0 + uVar12) == *(char *)(lVar14 + uVar12)));
            uVar12 = uVar12 + 1) {
        }
        printf("  decompression data error in block %lu at offset %lu (%lu %lu)\n",param4,uVar12,
               local_48,local_30[0]);
        if (DAT_0041a908 != 0) {
          pcVar7 = "      checksum: 0x%08lx 0x%08lx\n";
          uVar11 = DAT_0041a90c;
          uVar5 = DAT_0041a91c;
LAB_00405d10:
          printf(pcVar7,(ulong)uVar11,(ulong)uVar5);
        }
        return 5;
      }
      if (((DAT_0041a908 != 0) && (DAT_0041a90c != DAT_0041a91c)) ||
         ((DAT_0041a910 != 0 && (DAT_0041a914 != DAT_0041a920)))) {
        printf("  checksum error in block %lu (%lu %lu)\n",param4,local_48,local_30[0]);
        printf("      adler32: 0x%08lx 0x%08lx\n",(ulong)DAT_0041a90c,(ulong)DAT_0041a91c);
        pcVar7 = "      crc32: 0x%08lx 0x%08lx\n";
        uVar11 = DAT_0041a914;
        uVar5 = DAT_0041a920;
        goto LAB_00405d10;
      }
    }
    uVar13 = DAT_0041a8a8;
    iVar4 = FUN_00404508(&DAT_0041a8a0,DAT_0041a8a8,uVar11 & 0xff);
    if (iVar4 != 0) {
      pcVar7 = "  decompression overwrite error in block %lu (%lu %lu %lu %lu)\n";
      uVar12 = local_30[0];
LAB_004059bc:
      printf(pcVar7,param4,local_48,uVar12,uVar10,uVar13);
      return 5;
    }
    lVar14 = lVar14 + uVar12;
    local_68 = local_68 + local_78;
    local_70 = local_70 - uVar12;
    if (local_70 == 0) {
      FUN_00404d50(&DAT_0041a808,local_30);
      FUN_00404f68(&DAT_0041a808,auStack_40,local_30);
      if (__s != (FILE *)0x0) {
        fclose(__s);
      }
      uVar12 = DAT_0041a840;
      DAT_0041a830 = (char *)0x0;
      if (DAT_0041a840 == 0) {
        dVar16 = 0.0;
      }
      else {
        dVar16 = (double)NEON_ucvtf(local_68);
        dVar16 = (dVar16 * 100.0) / (double)DAT_0041a840;
      }
      dVar16 = (double)FUN_00404788(dVar16,&local_48);
      if (DAT_0041a388 == 0) {
        param2_00 = 0.0;
        param2_01 = 0.0;
        param3 = 0.0;
        param3_00 = 0.0;
      }
      else {
        if (param2_01 <= 0.001) {
          param3 = 0.0;
        }
        else {
          param3 = ((double)(param_5 * uVar12) / param2_01) / 1000000.0;
        }
        if (param2_00 <= 0.001) {
          param3_00 = 0.0;
        }
        else {
          param3_00 = ((double)(param_6 * uVar12) / param2_00) / 1000000.0;
        }
      }
      DAT_0041a928 = DAT_0041a928 + 1;
      DAT_0041a948 = DAT_0041a948 + dVar16;
      DAT_0041a930 = DAT_0041a930 + local_68;
      DAT_0041a938 = DAT_0041a938 + uVar12;
      DAT_0041a940 = DAT_0041a940 + param4;
      if (0.0 < param3) {
        DAT_0041a950 = DAT_0041a950 + 1;
        DAT_0041a958 = 1.0 / param3 + DAT_0041a958;
        DAT_0041a960 = DAT_0041a960 + param3;
      }
      if (0.0 < param3_00) {
        DAT_0041a968 = DAT_0041a968 + 1;
        DAT_0041a970 = 1.0 / param3_00 + DAT_0041a970;
        DAT_0041a978 = DAT_0041a978 + param3_00;
      }
      if (1 < DAT_0041a38c) {
        printf("  compressed into %lu bytes,  %s%%  (%s%.3f bits/byte)\n",local_68,(char *)&local_48
               ,"",dVar16 * 0.08);
        printf("%-15s %5ld: ","compress",param_5);
        printf("%10lu bytes, %8.2f secs, %8.3f MB/sec\n",param_5 * uVar12,param2_01,param3);
        printf("%-15s %5ld: ","decompress",param_6);
        printf("%10lu bytes, %8.2f secs, %8.3f MB/sec\n",param_6 * uVar12,param2_00,param3_00);
        putchar(10);
      }
      if (0 < DAT_0041a38c) {
        param2 = param_4;
        local_58 = param_4;
        while (*local_58 != 0) {
          uVar11 = *local_58 - 0x2f & 0xff;
          local_58 = local_58 + 1;
          if (uVar11 < 0x2e) {
            uVar10 = ~(0x200000000801U >> ((ulong)uVar11 & 0x3f));
            if ((uVar10 & 1) != 0) {
              param2 = param_4;
            }
            pbVar1 = local_58;
            if ((uVar10 & 1) != 0) {
              pbVar1 = param_4;
            }
            param_4 = pbVar1;
          }
          else {
            param2 = param_4;
          }
        }
        printf("%-13s| %-14s %8lu %4lu %9lu %4s %s%8.3f %8.3f |\n",param_3,(char *)param2,uVar12,
               param4,local_68,(char *)&local_48,"",param3,param3_00);
      }
      if (1 < DAT_0041a38c) {
        putchar(10);
      }
      if (*param_1 != DAT_0041a980) {
        DAT_0041a988 = DAT_0041a988 + 1;
        DAT_0041a980 = *param_1;
      }
      return 0;
    }
  } while( true );
}

