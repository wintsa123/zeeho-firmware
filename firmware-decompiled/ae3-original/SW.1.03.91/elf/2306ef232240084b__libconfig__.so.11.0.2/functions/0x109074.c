// 功能：功能未能确认；可见对 memcpy、libconfig_yyerror 的调用。
// rea decompile_all
// name: libconfig_yyparse
// address: 0x109074
// body: available
// range: 0x109074-0x10975f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 libconfig_yyparse(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  short *__dest;
  void *__ptr;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  short *psVar16;
  short *__src;
  ulong uVar17;
  uint uVar18;
  void *local_818;
  undefined8 *local_7f8;
  int local_7e4;
  undefined8 local_7d8;
  short local_7d0 [200];
  undefined8 auStack_640 [200];
  
  local_7f8 = auStack_640;
  uVar17 = 200;
  uVar18 = 0;
  iVar5 = -2;
  local_7e4 = 0;
  puVar15 = local_7f8;
  psVar16 = local_7d0;
  __src = local_7d0;
  do {
    uVar7 = uVar17 * 2;
    *psVar16 = (short)uVar18;
    __dest = __src;
    if (__src + (uVar17 - 1) <= psVar16) {
      lVar13 = (long)psVar16 - (long)__src >> 1;
      if (uVar17 < 10000) {
        if (10000 < uVar7) {
          uVar7 = 10000;
        }
        __dest = malloc(uVar7 * 10 + 7);
        if (__dest != (short *)0x0) {
          memcpy(__dest,__src,(lVar13 + 1) * 2);
          local_7f8 = memcpy(__dest + uVar7,local_7f8,(lVar13 + 1) * 8);
          if (__src != local_7d0) {
            free(__src);
          }
          psVar16 = __dest + lVar13;
          puVar15 = local_7f8 + lVar13;
          if (psVar16 < __dest + (uVar7 - 1)) {
            uVar17 = uVar7;
            goto LAB_001091a8;
          }
          uVar9 = 1;
          goto LAB_00109754;
        }
      }
      uVar9 = 2;
      libconfig_yyerror(param_1,param_2,param_3,"memory exhausted");
      __dest = __src;
      goto LAB_00109714;
    }
LAB_001091a8:
    if (uVar18 == 6) {
      uVar9 = 0;
      goto LAB_00109714;
    }
    cVar3 = (&DAT_0010f7b6)[(int)uVar18];
    if (cVar3 != -0x1a) {
      if (iVar5 == -2) {
        iVar5 = libconfig_yylex(&local_7d8,param_1);
      }
      if (iVar5 < 1) {
        uVar6 = 0;
        iVar5 = 0;
      }
      else if (iVar5 < 0x116) {
        uVar6 = (uint)(byte)(&DAT_0010f7e5)[iVar5];
      }
      else {
        uVar6 = 2;
      }
      uVar1 = uVar6 + (int)cVar3;
      if ((0x23 < uVar1) || ((int)(char)(&DAT_0010f8fb)[(int)uVar1] != uVar6)) goto LAB_0010927c;
      uVar18 = (uint)(byte)(&DAT_0010f91f)[(int)uVar1];
      bVar2 = 0;
      if ((&DAT_0010f91f)[(int)uVar1] == 0) goto LAB_00109288;
      puVar14 = puVar15 + 1;
      iVar5 = -2;
      local_7e4 = local_7e4 - (uint)(local_7e4 != 0);
      *puVar14 = local_7d8;
      goto LAB_0010925c;
    }
LAB_0010927c:
    bVar2 = (&DAT_0010f943)[(int)uVar18];
    if (bVar2 == 0) {
      if (local_7e4 == 0) {
        libconfig_yyerror(param_1,param_2,param_3,"syntax error");
      }
      else if (local_7e4 == 3) {
        if (iVar5 < 1) {
          if (iVar5 == 0) goto LAB_001092f8;
        }
        else {
          iVar5 = -2;
        }
      }
      while (((((char)(&DAT_0010f7b6)[(int)uVar18] == -0x1a ||
               (uVar6 = (int)(char)(&DAT_0010f7b6)[(int)uVar18] + 1, 0x23 < uVar6)) ||
              ((&DAT_0010f8fb)[(int)uVar6] != '\x01')) ||
             (uVar18 = (uint)(byte)(&DAT_0010f91f)[(int)uVar6], (&DAT_0010f91f)[(int)uVar6] == 0)))
      {
        if (__dest == psVar16) goto LAB_001092f8;
        puVar15 = puVar15 + -1;
        psVar16 = psVar16 + -1;
        uVar18 = (uint)*psVar16;
      }
      puVar14 = puVar15 + 1;
      *puVar14 = local_7d8;
      local_7e4 = 3;
      goto LAB_0010925c;
    }
LAB_00109288:
    uVar18 = (uint)bVar2;
    uVar7 = (ulong)(byte)(&DAT_0010f972)[(int)uVar18];
    uVar9 = puVar15[(int)(1 - (uint)(byte)(&DAT_0010f972)[(int)uVar18])];
    switch(uVar18) {
    case 0xb:
      local_818 = (void *)config_setting_add(*(undefined8 *)(param_2 + 8),*puVar15,0);
      *(void **)(param_2 + 0x10) = local_818;
      if (local_818 != (void *)0x0) goto LAB_0010946c;
      pcVar12 = "duplicate setting name";
      goto LAB_001092e8;
    case 0xd:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 == 0) || (*(short *)(lVar13 + 8) != 8)) {
        lVar13 = *(long *)(param_2 + 0x10);
        uVar8 = 7;
        goto LAB_00109334;
      }
      lVar11 = 7;
LAB_00109318:
      local_818 = (void *)config_setting_add(lVar13,0,lVar11);
      *(void **)(param_2 + 8) = local_818;
      goto LAB_0010946c;
    case 0xe:
    case 0x10:
    case 0x29:
      if (*(long *)(param_2 + 8) != 0) {
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(*(long *)(param_2 + 8) + 0x18);
      }
      break;
    case 0xf:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 != 0) && (lVar11 = (long)*(short *)(lVar13 + 8), *(short *)(lVar13 + 8) == 8))
      goto LAB_00109318;
      uVar8 = 8;
      lVar13 = *(long *)(param_2 + 0x10);
      goto LAB_00109334;
    case 0x15:
    case 0x16:
      local_818 = (void *)*puVar15;
      strbuf_append_string(param_2 + 0x20,local_818);
LAB_00109374:
      free(local_818);
      break;
    case 0x17:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 8) - 7U) < 2)) {
        local_818 = (void *)config_setting_set_bool_elem(lVar13,0xffffffff,*(undefined4 *)puVar15);
LAB_001093b0:
        if (local_818 != (void *)0x0) goto LAB_0010946c;
        goto LAB_001093b4;
      }
      config_setting_set_bool(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)puVar15);
      break;
    case 0x18:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 8) - 7U) < 2)) {
        local_818 = (void *)config_setting_set_int_elem(lVar13,0xffffffff,*(undefined4 *)puVar15);
        goto LAB_00109454;
      }
      config_setting_set_int(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)puVar15);
LAB_00109484:
      uVar10 = 0;
LAB_00109488:
      config_setting_set_format(*(undefined8 *)(param_2 + 0x10),uVar10);
      break;
    case 0x19:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 == 0) || (1 < (ushort)(*(short *)(lVar13 + 8) - 7U))) {
        config_setting_set_int64(*(undefined8 *)(param_2 + 0x10),*puVar15);
        goto LAB_00109484;
      }
      local_818 = (void *)config_setting_set_int64_elem(lVar13,0xffffffff,*puVar15);
LAB_00109454:
      if (local_818 != (void *)0x0) {
        uVar10 = 0;
        goto LAB_00109464;
      }
LAB_001093b4:
      pcVar12 = "mismatched element type in array";
LAB_001092e8:
      libconfig_yyerror(param_1,param_2,param_3,pcVar12);
LAB_001092f8:
      uVar9 = 1;
LAB_00109714:
      if (__dest != local_7d0) {
LAB_00109754:
        free(__dest);
      }
      return uVar9;
    case 0x1a:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 == 0) || (1 < (ushort)(*(short *)(lVar13 + 8) - 7U))) {
        config_setting_set_int(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)puVar15);
LAB_00109514:
        uVar10 = 1;
        goto LAB_00109488;
      }
      local_818 = (void *)config_setting_set_int_elem(lVar13,0xffffffff,*(undefined4 *)puVar15);
      goto LAB_001094fc;
    case 0x1b:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 == 0) || (1 < (ushort)(*(short *)(lVar13 + 8) - 7U))) {
        config_setting_set_int64(*(undefined8 *)(param_2 + 0x10),*puVar15);
        goto LAB_00109514;
      }
      local_818 = (void *)config_setting_set_int64_elem(lVar13,0xffffffff,*puVar15);
LAB_001094fc:
      if (local_818 != (void *)0x0) {
        uVar10 = 1;
LAB_00109464:
        config_setting_set_format(local_818,uVar10);
        goto LAB_0010946c;
      }
      goto LAB_001093b4;
    case 0x1c:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 != 0) && ((ushort)(*(short *)(lVar13 + 8) - 7U) < 2)) {
        local_818 = (void *)config_setting_set_float_elem(lVar13,0xffffffff);
        goto LAB_001093b0;
      }
      config_setting_set_float(*puVar15,*(undefined8 *)(param_2 + 0x10));
      break;
    case 0x1d:
      if ((*(long *)(param_2 + 8) == 0) ||
         (1 < (ushort)(*(short *)(*(long *)(param_2 + 8) + 8) - 7U))) {
        local_818 = (void *)strbuf_release(param_2 + 0x20);
        config_setting_set_string(*(undefined8 *)(param_2 + 0x10),local_818);
        goto LAB_00109374;
      }
      __ptr = (void *)strbuf_release(param_2 + 0x20);
      local_818 = (void *)config_setting_set_string_elem
                                    (*(undefined8 *)(param_2 + 8),0xffffffff,__ptr);
      free(__ptr);
      if (local_818 == (void *)0x0) goto LAB_001093b4;
LAB_0010946c:
      FUN_00108ffc(param_1,param_3,local_818);
      break;
    case 0x28:
      lVar13 = *(long *)(param_2 + 8);
      if ((lVar13 != 0) && (*(short *)(lVar13 + 8) == 8)) {
        lVar11 = 1;
        goto LAB_00109318;
      }
      uVar8 = 1;
      lVar13 = *(long *)(param_2 + 0x10);
LAB_00109334:
      *(undefined2 *)(lVar13 + 8) = uVar8;
      *(long *)(param_2 + 8) = lVar13;
      *(undefined8 *)(param_2 + 0x10) = 0;
    }
    psVar16 = psVar16 + -uVar7;
    puVar14 = puVar15 + (1 - uVar7);
    sVar4 = *psVar16;
    puVar15[1 - uVar7] = uVar9;
    uVar6 = (int)(char)(&DAT_0010f9c6)[(int)((byte)(&DAT_0010f99c)[(int)uVar18] - 0x17)] +
            (int)sVar4;
    if ((uVar6 < 0x24) && ((int)(char)(&DAT_0010f8fb)[(int)uVar6] == (int)sVar4)) {
      uVar18 = (uint)(byte)(&DAT_0010f91f)[(int)uVar6];
    }
    else {
      uVar18 = (uint)(char)(&DAT_0010f9da)[(int)((byte)(&DAT_0010f99c)[(int)uVar18] - 0x17)];
    }
LAB_0010925c:
    psVar16 = psVar16 + 1;
    puVar15 = puVar14;
    __src = __dest;
  } while( true );
}

