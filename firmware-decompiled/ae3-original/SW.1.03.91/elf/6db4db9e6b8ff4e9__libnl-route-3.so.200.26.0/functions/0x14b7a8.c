// 功能：功能未能确认；可见对 memcpy、strdup 的调用。
// rea decompile_all
// name: FUN_0014b7a8
// address: 0x14b7a8
// body: available
// range: 0x14b7a8-0x14c45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14bbb4 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0014b7a8(undefined8 param_1,char **param_2,long *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  short *__dest;
  long lVar9;
  void *__src;
  undefined8 *puVar10;
  char *pcVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 uVar14;
  uint *puVar15;
  uint *puVar16;
  long lVar17;
  undefined8 uVar18;
  short *psVar19;
  short *psVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  ulong __size;
  uint *local_1550;
  ulong local_1528;
  char *local_1518;
  size_t local_1510;
  undefined8 *local_1508;
  undefined8 local_1500;
  undefined8 uStack_14f8;
  undefined8 local_14f0;
  undefined8 local_14e8;
  undefined8 local_14e0;
  undefined8 local_14d8;
  char acStack_14d0 [128];
  short local_1450 [200];
  uint auStack_12c0 [1200];
  
  local_1510 = 0x80;
  local_1528 = 200;
  uVar4 = 0xfffffffe;
  local_1550 = auStack_12c0;
  iVar24 = 0;
  iVar7 = 0;
  puVar16 = local_1550;
  psVar19 = local_1450;
  psVar20 = local_1450;
  local_1518 = acStack_14d0;
  do {
    *psVar19 = (short)iVar24;
    uVar8 = local_1528 * 2;
    __dest = psVar20;
    if (psVar20 + (local_1528 - 1) <= psVar19) {
      lVar17 = (long)psVar19 - (long)psVar20 >> 1;
      lVar9 = lVar17 + 1;
      if (local_1528 < 10000) {
        if (10000 < uVar8) {
          uVar8 = 10000;
        }
        __dest = malloc(uVar8 * 0x1a + 0x17);
        if (__dest != (short *)0x0) {
          memcpy(__dest,psVar20,lVar9 * 2);
          puVar15 = (uint *)(__dest + ((uVar8 * 2 + 0x17) / 0x18) * 0xc);
          memcpy(puVar15,local_1550,lVar9 * 0x18);
          if (psVar20 != local_1450) {
            free(psVar20);
          }
          psVar19 = __dest + lVar17;
          puVar16 = puVar15 + lVar9 * 6 + -6;
          if (psVar19 < __dest + (uVar8 - 1)) {
            local_1550 = puVar15;
            local_1528 = uVar8;
            goto LAB_0014b908;
          }
          uVar21 = 0;
          goto LAB_0014c09c;
        }
      }
LAB_0014c234:
      __dest = psVar20;
      uVar21 = 0;
      pcVar11 = strdup("memory exhausted");
      uVar18 = 2;
      *param_2 = pcVar11;
      goto LAB_0014c24c;
    }
LAB_0014b908:
    if (iVar24 == 0x1a) {
      uVar21 = 0;
      uVar18 = 0;
      goto LAB_0014c24c;
    }
    cVar1 = (&DAT_00154bec)[iVar24];
    psVar20 = __dest;
    if (cVar1 != -0x3f) {
      if (uVar4 == 0xfffffffe) {
        uVar4 = FUN_0014a740(&local_1500,param_1);
      }
      if ((int)uVar4 < 1) {
        uVar21 = 0;
        uVar4 = 0;
      }
      else if ((int)uVar4 < 0x149) {
        uVar21 = (uint)(byte)(&DAT_00154cf8)[(int)uVar4];
      }
      else {
        uVar21 = 2;
      }
      uVar23 = uVar21 + (int)cVar1;
      if ((0x8a < uVar23) || ((int)(char)(&DAT_00154c62)[(int)uVar23] != uVar21)) goto LAB_0014ba3c;
      iVar24 = (int)(char)(&DAT_00154e41)[(int)uVar23];
      if (iVar24 < 1) {
        uVar23 = -iVar24;
        goto LAB_0014b998;
      }
      *(undefined8 *)(puVar16 + 10) = local_14f0;
      iVar7 = iVar7 - (uint)(iVar7 != 0);
      puVar15 = puVar16 + 6;
      *(undefined8 *)(puVar16 + 6) = local_1500;
      *(undefined8 *)(puVar16 + 8) = uStack_14f8;
      uVar4 = 0xfffffffe;
      goto LAB_0014ba34;
    }
LAB_0014ba3c:
    uVar21 = (uint)(byte)(&DAT_00154ecc)[iVar24];
    uVar23 = (uint)(byte)(&DAT_00154ecc)[iVar24];
    if (uVar23 == 0) {
      if (uVar4 == 0xfffffffe) {
        uVar8 = 0xfffffffe;
      }
      else if (uVar4 < 0x149) {
        uVar8 = (ulong)(byte)(&DAT_00154cf8)[(int)uVar4];
      }
      else {
        uVar8 = 2;
      }
      if (iVar7 == 0) {
        iVar7 = FUN_0014b3ec(&local_1510,&local_1518,psVar19,uVar8);
        if (iVar7 == 0) {
LAB_0014c214:
          pcVar11 = local_1518;
          if (local_1518 != (char *)0x0) goto LAB_0014c21c;
          *param_2 = (char *)0x0;
        }
        else {
          if (iVar7 == 1) {
            if (local_1518 != acStack_14d0) {
              free(local_1518);
            }
            local_1518 = malloc(local_1510);
            if (local_1518 != (char *)0x0) {
              iVar7 = FUN_0014b3ec(&local_1510,&local_1518,psVar19,uVar8);
              goto LAB_0014c214;
            }
            iVar7 = 2;
            local_1510 = 0x80;
            local_1518 = acStack_14d0;
          }
          pcVar11 = "syntax error";
LAB_0014c21c:
          pcVar11 = strdup(pcVar11);
          *param_2 = pcVar11;
        }
        if (iVar7 == 2) goto LAB_0014c234;
      }
      else if (iVar7 == 3) {
        if ((int)uVar4 < 1) {
          if (uVar4 == 0) {
            uVar21 = 0;
            uVar18 = 1;
            goto LAB_0014c360;
          }
        }
        else {
          uVar4 = 0xfffffffe;
          FUN_0014b638(uVar8,&local_1500);
        }
      }
      while (((((char)(&DAT_00154bec)[iVar24] == -0x3f ||
               (uVar23 = (int)(char)(&DAT_00154bec)[iVar24] + 1, 0x8a < uVar23)) ||
              ((&DAT_00154c62)[(int)uVar23] != '\x01')) ||
             (cVar1 = (&DAT_00154e41)[(int)uVar23], cVar1 < 1))) {
        if (__dest == psVar19) {
          psVar19 = __dest;
          goto LAB_0014c09c;
        }
        FUN_0014b638((&DAT_0015501d)[iVar24],puVar16);
        psVar19 = psVar19 + -1;
        iVar24 = (int)*psVar19;
        puVar16 = puVar16 + -6;
      }
      puVar15 = puVar16 + 6;
      *(undefined8 *)(puVar16 + 6) = local_1500;
      *(undefined8 *)(puVar16 + 8) = uStack_14f8;
      *(undefined8 *)(puVar16 + 10) = local_14f0;
      iVar7 = 3;
      iVar24 = (int)cVar1;
      goto LAB_0014ba34;
    }
LAB_0014b998:
    uVar21 = (uint)(byte)(&DAT_00154f42)[(int)uVar23];
    uVar22 = (uint)(byte)(&DAT_00154f42)[(int)uVar23];
    puVar15 = puVar16 + (long)(int)(1 - uVar22) * 6;
    puVar10 = *(undefined8 **)puVar15;
    local_14e0 = *(ulong *)(puVar15 + 2);
    local_14d8 = *(undefined8 *)(puVar15 + 4);
    local_14e8._4_4_ = (uint)((ulong)puVar10 >> 0x20);
    local_14e8 = puVar10;
    switch(uVar23) {
    case 3:
      lVar9 = *(long *)puVar16;
      puVar12 = *(undefined8 **)(lVar9 + 0x28);
      *puVar12 = param_3;
      param_3[1] = (long)puVar12;
      *(long **)(lVar9 + 0x28) = param_3;
      *param_3 = lVar9 + 0x20;
      goto switchD_0014b9f4_default;
    case 4:
    case 7:
    case 0x11:
    case 0x13:
      goto switchD_0014b9f4_caseD_4;
    case 5:
      rtnl_ematch_set_flags(*(undefined8 *)(puVar16 + -0xc),(short)puVar16[-6]);
      lVar9 = *(long *)puVar16;
      puVar10 = *(undefined8 **)(puVar16 + -0xc);
      plVar13 = *(long **)(lVar9 + 0x28);
      *plVar13 = (long)(puVar10 + 4);
      puVar10[5] = plVar13;
      *(undefined8 **)(lVar9 + 0x28) = puVar10 + 4;
      puVar10[4] = lVar9 + 0x20;
      goto switchD_0014b9f4_default;
    case 6:
      rtnl_ematch_set_flags(*(undefined8 *)puVar16,4);
switchD_0014b9f4_caseD_4:
      puVar10 = *(undefined8 **)puVar16;
      goto LAB_0014bb38;
    case 8:
      puVar10 = (undefined8 *)rtnl_ematch_alloc();
      if (puVar10 == (undefined8 *)0x0) {
LAB_0014bb4c:
        pcVar11 = "Unable to allocate ematch object";
        goto LAB_0014bb54;
      }
      iVar24 = rtnl_ematch_set_kind(puVar10,1);
      if (iVar24 < 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0xc6,
                "ematch_parse");
        uVar4 = 0xc6;
LAB_0014bba8:
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","lib/route/cls/ematch_syntax.y",uVar4,"ematch_parse");
      }
      rtnl_ematch_cmp_set(puVar10,puVar16);
      goto LAB_0014bbc4;
    case 9:
      puVar10 = (undefined8 *)rtnl_ematch_alloc();
      if (puVar10 == (undefined8 *)0x0) goto LAB_0014bb4c;
      iVar24 = rtnl_ematch_set_kind(puVar10,2);
      if (iVar24 < 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0xd5,
                "ematch_parse");
        uVar4 = 0xd5;
        goto LAB_0014bba8;
      }
      rtnl_ematch_nbyte_set_offset
                (puVar10,*(undefined1 *)(*(long *)(puVar16 + -0x12) + 8),
                 *(undefined2 *)(*(long *)(puVar16 + -0x12) + 10));
      rtnl_pktloc_put(*(undefined8 *)(puVar16 + -0x12));
      rtnl_ematch_nbyte_set_pattern(puVar10,*(undefined8 *)(puVar16 + -6),(long)(int)puVar16[-2]);
      goto LAB_0014bbc4;
    case 10:
      puVar10 = (undefined8 *)rtnl_ematch_alloc();
      if (puVar10 == (undefined8 *)0x0) goto LAB_0014bb4c;
      iVar24 = rtnl_ematch_set_kind(puVar10,5);
      if (iVar24 < 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0xe7,
                "ematch_parse");
        uVar4 = 0xe7;
        goto LAB_0014bba8;
      }
      rtnl_ematch_text_set_algo(puVar10,*(undefined8 *)(puVar16 + -0x18));
      rtnl_ematch_text_set_pattern
                (puVar10,*(undefined8 *)(puVar16 + -0x12),(long)(int)puVar16[-0xe]);
      lVar9 = *(long *)(puVar16 + -0xc);
      if (lVar9 != 0) {
        rtnl_ematch_text_set_from(puVar10,*(undefined1 *)(lVar9 + 8),*(undefined2 *)(lVar9 + 10));
        rtnl_pktloc_put(*(undefined8 *)(puVar16 + -0xc));
      }
      lVar9 = *(long *)(puVar16 + -6);
      if (lVar9 != 0) {
        rtnl_ematch_text_set_to(puVar10,*(undefined1 *)(lVar9 + 8),*(undefined2 *)(lVar9 + 10));
        rtnl_pktloc_put(*(undefined8 *)(puVar16 + -6));
      }
      goto LAB_0014bbc4;
    case 0xb:
      puVar10 = (undefined8 *)rtnl_ematch_alloc();
      if (puVar10 == (undefined8 *)0x0) goto LAB_0014bb4c;
      iVar24 = rtnl_ematch_set_kind(puVar10,4);
      if (iVar24 < 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0x102,
                "ematch_parse");
        uVar4 = 0x102;
        goto LAB_0014bba8;
      }
      rtnl_ematch_meta_set_lvalue(puVar10,*(undefined8 *)(puVar16 + -0x12));
      rtnl_ematch_meta_set_rvalue(puVar10,*(undefined8 *)(puVar16 + -6));
      rtnl_ematch_meta_set_operand(puVar10,(char)puVar16[-0xc]);
      goto LAB_0014bbc4;
    case 0xc:
      puVar10 = (undefined8 *)rtnl_ematch_alloc();
      if (puVar10 == (undefined8 *)0x0) goto LAB_0014bb4c;
      iVar24 = rtnl_ematch_set_kind(puVar10,0);
      if (iVar24 < 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0x115,
                "ematch_parse");
        uVar4 = 0x115;
        goto LAB_0014bba8;
      }
      lVar9 = *(long *)(puVar16 + -6);
      plVar13 = *(long **)(lVar9 + 0x28);
      *plVar13 = (long)(puVar10 + 2);
      puVar10[3] = plVar13;
      *(undefined8 **)(lVar9 + 0x28) = puVar10 + 2;
      puVar10[2] = lVar9 + 0x20;
LAB_0014bbc4:
      goto switchD_0014b9f4_default;
    case 0xd:
      local_14e8 = *(undefined8 **)(puVar16 + -6);
      uVar21 = puVar16[-4];
      goto LAB_0014be14;
    case 0xe:
      local_14e8 = *(undefined8 **)puVar16;
      uVar21 = puVar16[2];
LAB_0014be14:
      local_14e0._4_4_ = (undefined4)(local_14e0 >> 0x20);
      local_14e0 = CONCAT44(local_14e0._4_4_,uVar21);
      puVar10 = local_14e8;
      goto switchD_0014b9f4_default;
    case 0xf:
      lVar9 = *(long *)(puVar16 + -0xc);
      local_14e0._3_5_ = (undefined5)(local_14e0 >> 0x18);
      local_14e0 = CONCAT53(local_14e0._3_5_,*(undefined3 *)(lVar9 + 10)) & 0xffffffffff0fffff;
      local_14e0._0_4_ =
           CONCAT13(*(byte *)(lVar9 + 8) & 0xf | (byte)((puVar16[-6] & 0xf) << 4),
                    (undefined3)local_14e0);
      local_14e8 = (undefined8 *)CONCAT44(*(undefined4 *)(lVar9 + 0x10),*puVar16);
      rtnl_pktloc_put();
      puVar10 = local_14e8;
      goto switchD_0014b9f4_default;
    case 0x10:
    case 0x12:
    case 0x4e:
      local_14e8 = (undefined8 *)0x0;
      puVar10 = local_14e8;
      goto switchD_0014b9f4_default;
    case 0x14:
      puVar10 = (undefined8 *)
                rtnl_meta_value_alloc_var(*(undefined8 *)puVar16,*(undefined8 *)(puVar16 + 2));
      goto LAB_0014bb38;
    case 0x15:
      puVar10 = (undefined8 *)rtnl_meta_value_alloc_int(*puVar16);
      goto LAB_0014bb38;
    case 0x16:
      uVar3 = (undefined1)puVar16[-6];
      uVar18 = 1;
      uVar2 = (undefined2)puVar16[-0xc];
      uVar14 = *(undefined8 *)puVar16;
      goto LAB_0014bea4;
    case 0x17:
      uVar14 = 0;
      uVar3 = (undefined1)*puVar16;
      uVar2 = (undefined2)puVar16[-6];
      uVar18 = 0;
LAB_0014bea4:
      puVar10 = (undefined8 *)rtnl_meta_value_alloc_id(uVar18,uVar2,uVar3,uVar14);
      goto LAB_0014bb38;
    case 0x18:
    case 0x53:
      local_14e8 = (undefined8 *)CONCAT44(local_14e8._4_4_,1);
      puVar10 = local_14e8;
      goto switchD_0014b9f4_default;
    case 0x19:
    case 0x54:
      uVar21 = 2;
      break;
    case 0x1a:
      uVar21 = 3;
      break;
    case 0x1b:
      uVar21 = 4;
      break;
    case 0x1c:
    case 0x45:
      uVar21 = 5;
      break;
    case 0x1d:
      uVar21 = 6;
      break;
    case 0x1e:
      uVar21 = 7;
      break;
    case 0x1f:
      uVar21 = 8;
      break;
    case 0x20:
      uVar21 = 9;
      break;
    case 0x21:
      uVar21 = 10;
      break;
    case 0x22:
      uVar21 = 0xb;
      break;
    case 0x23:
      uVar21 = 0xc;
      break;
    case 0x24:
      uVar21 = 0xd;
      break;
    case 0x25:
      uVar21 = 0xe;
      break;
    case 0x26:
      uVar21 = 0xf;
      break;
    case 0x27:
      uVar21 = 0x10;
      break;
    case 0x28:
      uVar21 = 0x11;
      break;
    case 0x29:
      uVar21 = 0x12;
      break;
    case 0x2a:
      uVar21 = 0x14;
      break;
    case 0x2b:
      local_14e8 = (undefined8 *)CONCAT44(local_14e8._4_4_,0x18);
      puVar10 = local_14e8;
      goto switchD_0014b9f4_default;
    case 0x2c:
      uVar21 = 0x21;
      break;
    case 0x2d:
      uVar21 = 0x15;
      break;
    case 0x2e:
      uVar21 = 0x16;
      break;
    case 0x2f:
      uVar21 = 0x17;
      break;
    case 0x30:
      uVar21 = 0x19;
      break;
    case 0x31:
      uVar21 = 0x1a;
      break;
    case 0x32:
      uVar21 = 0x1c;
      break;
    case 0x33:
      uVar21 = 0x1d;
      break;
    case 0x34:
      uVar21 = 0x1e;
      break;
    case 0x35:
      uVar21 = 0x1f;
      break;
    case 0x36:
      uVar21 = 0x20;
      break;
    case 0x37:
      uVar21 = 0x22;
      break;
    case 0x38:
      uVar21 = 0x23;
      break;
    case 0x39:
      uVar21 = 0x24;
      break;
    case 0x3a:
      uVar21 = 0x25;
      break;
    case 0x3b:
      uVar21 = 0x26;
      break;
    case 0x3c:
      uVar21 = 0x27;
      break;
    case 0x3d:
      uVar21 = 0x28;
      break;
    case 0x3e:
      uVar21 = 0x29;
      break;
    case 0x3f:
      uVar21 = 0x2a;
      break;
    case 0x40:
      uVar21 = 0x2b;
      break;
    case 0x41:
      uVar21 = 0x2c;
      break;
    case 0x42:
      uVar21 = 0x2d;
      break;
    case 0x43:
      uVar21 = 0x2e;
      break;
    case 0x44:
      uVar21 = 0x2f;
      break;
    case 0x46:
      uVar21 = 0x13;
      break;
    case 0x47:
      local_14e0 = *(ulong *)(puVar16 + 2);
      local_14d8 = *(undefined8 *)(puVar16 + 4);
      puVar10 = *(undefined8 **)puVar16;
      goto switchD_0014b9f4_default;
    case 0x48:
      iVar24 = nl_addr_parse(*(undefined8 *)puVar16,0,&local_1508);
      if (iVar24 == 0) {
        uVar5 = nl_addr_get_len(local_1508);
        __size = (ulong)uVar5;
        local_14e0 = __size;
        uVar8 = nl_addr_get_prefixlen(local_1508);
        uVar6 = (uint)(uVar8 >> 3) & 0x1fffffff;
        if ((int)uVar5 < (int)uVar6) {
          uVar6 = uVar5;
        }
        local_14d8 = CONCAT44(local_14d8._4_4_,uVar6);
        puVar10 = calloc(1,__size);
        local_14e8 = puVar10;
        if (puVar10 != (undefined8 *)0x0) {
          __src = (void *)nl_addr_get_binary_addr(local_1508);
          memcpy(puVar10,__src,__size);
          nl_addr_put(local_1508);
          puVar10 = local_14e8;
          goto switchD_0014b9f4_default;
        }
        nl_addr_put(local_1508);
      }
      else {
        uVar18 = *(undefined8 *)puVar16;
        pcVar11 = "invalid pattern \"%s\"";
LAB_0014c0dc:
        iVar7 = asprintf(param_2,pcVar11,uVar18);
        if (iVar7 == -1) {
          *param_2 = (char *)0x0;
        }
      }
      goto LAB_0014c09c;
    case 0x49:
      iVar24 = rtnl_pktloc_lookup(*(undefined8 *)puVar16,&local_1508);
      if (iVar24 < 0) {
        pcVar11 = "Packet location \"%s\" not found";
        uVar18 = *(undefined8 *)puVar16;
        goto LAB_0014c0dc;
      }
      puVar10 = local_1508;
      goto LAB_0014bb38;
    case 0x4a:
      if ((*(long *)puVar16 == 0) || (puVar16[-0x18] - 1 < 4)) {
        puVar10 = (undefined8 *)rtnl_pktloc_alloc();
        if (puVar10 != (undefined8 *)0x0) {
          pcVar11 = strdup("<USER-DEFINED>");
          *puVar10 = pcVar11;
          *(short *)((long)puVar10 + 0xc) = (short)puVar16[-0x18];
          *(char *)(puVar10 + 1) = (char)puVar16[-0x12];
          *(short *)((long)puVar10 + 10) = (short)puVar16[-6];
          *(int *)(puVar10 + 2) = (int)*(undefined8 *)puVar16;
          goto LAB_0014bbc4;
        }
        pcVar11 = "Unable to allocate packet location object";
      }
      else {
        pcVar11 = "mask only allowed for alignments u8|u16|u32";
      }
LAB_0014bb54:
      pcVar11 = strdup(pcVar11);
      *param_2 = pcVar11;
LAB_0014c09c:
      uVar18 = 1;
LAB_0014c24c:
      if (uVar4 != 0xfffffffe) {
        if (uVar4 < 0x149) {
LAB_0014c360:
          uVar3 = (&DAT_00154cf8)[(int)uVar4];
        }
        else {
          uVar3 = 2;
        }
        FUN_0014b638(uVar3,&local_1500);
      }
      puVar16 = puVar16 + (long)(int)uVar21 * -6;
      for (psVar19 = psVar19 + -(long)(int)uVar21; psVar19 != __dest; psVar19 = psVar19 + -1) {
        FUN_0014b638((&DAT_0015501d)[*psVar19],puVar16);
        puVar16 = puVar16 + -6;
      }
      if (psVar19 != local_1450) {
        free(psVar19);
      }
      if (local_1518 != acStack_14d0) {
        free(local_1518);
      }
      return uVar18;
    case 0x4b:
    case 0x50:
    case 0x52:
      local_14e8 = (undefined8 *)((ulong)local_14e8._4_4_ << 0x20);
      puVar10 = local_14e8;
      goto switchD_0014b9f4_default;
    case 0x4c:
    case 0x4d:
      uVar21 = puVar16[-6];
      break;
    case 0x4f:
      puVar10 = (undefined8 *)(ulong)*puVar16;
LAB_0014bb38:
      goto switchD_0014b9f4_default;
    case 0x51:
      uVar21 = *puVar16;
      break;
    default:
      goto switchD_0014b9f4_default;
    }
    local_14e8 = (undefined8 *)CONCAT44(local_14e8._4_4_,uVar21);
    puVar10 = local_14e8;
switchD_0014b9f4_default:
    local_14e8 = puVar10;
    puVar15 = puVar16 + (ulong)uVar22 * -6 + 6;
    psVar19 = psVar19 + -(ulong)uVar22;
    *(undefined8 **)(puVar16 + (ulong)uVar22 * -6 + 6) = local_14e8;
    *(ulong *)(puVar16 + (ulong)uVar22 * -6 + 8) = local_14e0;
    *(undefined8 *)(puVar16 + (ulong)uVar22 * -6 + 10) = local_14d8;
    uVar21 = (int)(char)(&DAT_00154ff9)[(int)((byte)(&DAT_00154fa4)[(int)uVar23] - 0x4a)] +
             (int)*psVar19;
    if ((uVar21 < 0x8b) && ((int)(char)(&DAT_00154c62)[(int)uVar21] == (int)*psVar19)) {
      iVar24 = (int)(char)(&DAT_00154e41)[(int)uVar21];
    }
    else {
      iVar24 = (int)(char)(&DAT_0015500b)[(int)((byte)(&DAT_00154fa4)[(int)uVar23] - 0x4a)];
    }
LAB_0014ba34:
    psVar19 = psVar19 + 1;
    puVar16 = puVar15;
  } while( true );
}

