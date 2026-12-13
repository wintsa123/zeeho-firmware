// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011fb94
// address: 0x11fb94
// body: available
// range: 0x11fb94-0x120f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x120078 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1209c4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011fb94(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong *__dest;
  undefined **ppuVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  uint uVar18;
  long lVar19;
  void *pvVar20;
  long local_14c0;
  ulong *local_14a0;
  undefined *local_1498;
  ulong *local_1490;
  ulong local_1488;
  ulong local_1480;
  ulong uStack_1478;
  ulong local_1470;
  undefined8 local_1468;
  ulong local_1460;
  ulong local_1458;
  ulong local_1450 [50];
  ulong auStack_12c0 [600];
  
  local_1488 = 200;
  local_14a0 = auStack_12c0;
  lVar19 = 0;
  iVar5 = -2;
  puVar14 = local_1450;
  puVar15 = local_1450;
  puVar16 = local_14a0;
  do {
    *(short *)puVar14 = (short)lVar19;
    uVar7 = local_1488 * 2;
    __dest = puVar15;
    if ((ulong *)((long)puVar15 + (uVar7 - 2)) <= puVar14) {
      uVar12 = ((long)puVar14 - (long)puVar15 >> 1) + 1;
      if (local_1488 < 10000) {
        puVar16 = (ulong *)0x2710;
        if (10000 < uVar7) {
          uVar7 = 10000;
        }
        __dest = malloc(uVar7 * 0x1a + 0x17);
        local_1490 = __dest;
        local_1488 = uVar7;
        if (__dest != (ulong *)0x0) {
          memcpy(__dest,puVar15,uVar12 * 2);
          local_14a0 = memcpy(__dest + ((uVar7 * 2 + 0x17) / 0x18) * 3,local_14a0,uVar12 * 0x18);
          if (puVar15 != local_1450) {
            free(puVar15);
            local_1490 = local_14a0;
          }
          puVar14 = (ulong *)((long)__dest + (uVar12 * 2 - 2));
          puVar16 = local_14a0 + uVar12 * 3 + -3;
          if ((ulong *)((long)__dest + uVar7 * 2 + -2) <= puVar14) {
            uVar11 = 1;
            goto LAB_00120f14;
          }
          goto LAB_0011fce4;
        }
      }
      pcVar9 = "memory exhausted";
LAB_0011fe30:
      FUN_0010f4cc(param_2,pcVar9);
      __dest = puVar15;
      uVar7 = local_1468;
switchD_0011fdd8_caseD_ce:
      local_1468 = uVar7;
      uVar13 = 1;
      uVar7 = local_1468;
      goto switchD_0011fdd8_caseD_3;
    }
LAB_0011fce4:
    if ((int)lVar19 == 3) {
      uVar11 = 0;
      if (__dest == local_1450) {
        return 0;
      }
LAB_00120f14:
      free(__dest);
      return uVar11;
    }
    local_1498 = &DAT_00131000;
    sVar2 = (&DAT_00131ba2)[lVar19];
    uVar12 = (ulong)sVar2;
    if (sVar2 != -0xd8) {
      if (iVar5 == -2) {
        iVar5 = FUN_0011e628(&local_1480,param_1);
      }
      if (iVar5 < 1) {
        uVar18 = 0;
        iVar5 = 0;
      }
      else if (iVar5 < 0x179) {
        uVar18 = (uint)(byte)(&DAT_00131dee)[iVar5];
      }
      else {
        uVar18 = 2;
      }
      uVar13 = uVar18 + (int)sVar2;
      uVar12 = (ulong)uVar13;
      if ((0x314 < uVar13) ||
         (uVar12 = (ulong)(int)uVar13, (int)*(short *)(&DAT_00131f68 + uVar12 * 2) != uVar18))
      goto LAB_0011fe14;
      sVar2 = *(short *)(&DAT_00132592 + uVar12 * 2);
      lVar19 = (long)sVar2;
      if (sVar2 < 1) {
        uVar18 = -(int)sVar2;
        goto LAB_0011fd78;
      }
      puVar17 = puVar16 + 3;
      puVar16[3] = local_1480;
      puVar16[4] = uStack_1478;
      puVar16[5] = local_1470;
      iVar5 = -2;
      goto LAB_0011fe0c;
    }
LAB_0011fe14:
    uVar18 = (uint)(byte)(&DAT_00132bbc)[lVar19];
    if (uVar18 == 0) {
      pcVar9 = "syntax error";
      puVar15 = __dest;
      goto LAB_0011fe30;
    }
LAB_0011fd78:
    local_14c0 = (long)(int)uVar18;
    local_1490 = (ulong *)(ulong)(uint)(byte)(&DAT_00132ce2)[local_14c0];
    puVar15 = puVar16 + (long)(int)(1 - (uint)(byte)(&DAT_00132ce2)[local_14c0]) * 3;
    uVar7 = *puVar15;
    local_1460 = puVar15[1];
    uVar12 = puVar15[2];
    uVar13 = (uint)puVar15[1];
    local_1468._0_4_ = (undefined4)uVar7;
    uVar3 = (undefined4)local_1468;
    local_1468._4_4_ = (uint)(uVar7 >> 0x20);
    uVar4 = local_1468._4_4_;
    local_1468._3_5_ = (undefined5)(uVar7 >> 0x18);
    local_1458 = uVar12;
    local_1468 = uVar7;
    switch(uVar18) {
    case 2:
      FUN_00110354(param_2,puVar16[2]);
      uVar7 = local_1468;
      break;
    case 4:
      local_1468 = CONCAT44(uVar4,0xffffffff);
      uVar7 = local_1468;
      break;
    case 6:
      uVar12 = puVar16[2];
      FUN_00110134(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 7:
      uVar12 = puVar16[2];
      FUN_00110134(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 8:
      uVar12 = puVar16[2];
      FUN_001101b4(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 9:
      uVar12 = puVar16[2];
      FUN_001101b4(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 10:
      local_1460 = puVar16[-2];
      uVar13 = (uint)puVar16[-2];
      uVar12 = puVar16[-1];
      uVar7 = puVar16[-3];
      break;
    case 0xb:
      local_1460 = puVar16[-2];
      uVar13 = (uint)puVar16[-2];
      uVar12 = puVar16[-1];
      uVar7 = puVar16[-3];
      break;
    case 0xd:
    case 0x1d:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar12 = FUN_00115f14(param_2,0,(uint)*puVar16);
      uVar7 = local_1468;
      break;
    case 0xe:
      local_1460 = puVar16[-2];
      uVar13 = (uint)puVar16[-2];
      uVar12 = puVar16[-1];
      uVar7 = puVar16[-3];
      break;
    case 0xf:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar12 = FUN_0011720c(param_2,*puVar16);
      uVar7 = local_1468;
      break;
    case 0x10:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-9]);
      uVar12 = FUN_0011543c(param_2,puVar16[-6],0,(uint)*puVar16);
      uVar7 = local_1468;
      break;
    case 0x11:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-9]);
      uVar12 = FUN_0011543c(param_2,puVar16[-6],*puVar16,0);
      uVar7 = local_1468;
      break;
    case 0x12:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar18 = (uint)puVar16[-3] & 0xff;
      if (uVar18 == 3) {
        pcVar9 = "\'port\' modifier applied to ip host";
        goto LAB_00120074;
      }
      if (uVar18 == 7) {
        pcVar9 = "\'portrange\' modifier applied to ip host";
        goto LAB_00120074;
      }
      if (uVar18 == 5) {
        pcVar9 = "\'proto\' modifier applied to ip host";
        goto LAB_00120074;
      }
      if (uVar18 == 6) {
        pcVar9 = "\'protochain\' modifier applied to ip host";
        goto LAB_00120074;
      }
      uVar12 = FUN_00115f14(param_2,*puVar16,0);
      uVar7 = local_1468;
      break;
    case 0x13:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-9]);
      uVar12 = FUN_00117054(param_2,puVar16[-6],0,(uint)*puVar16);
      uVar7 = local_1468;
      break;
    case 0x14:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar12 = FUN_00117054(param_2,*puVar16,0,0x80);
      uVar7 = local_1468;
      break;
    case 0x15:
      pvVar20 = (void *)*puVar16;
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar12 = FUN_00112570(param_2,pvVar20);
      free(pvVar20);
      uVar7 = local_1468;
      break;
    case 0x16:
      pvVar20 = (void *)*puVar16;
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar12 = FUN_00112de8(param_2,pvVar20);
      free(pvVar20);
      uVar7 = local_1468;
      break;
    case 0x17:
      uVar12 = puVar16[2];
      FUN_00110228(uVar12);
      local_1460 = puVar16[1];
      uVar13 = (uint)puVar16[1];
      uVar7 = *puVar16;
      break;
    case 0x18:
      local_1460 = puVar16[-2];
      uVar13 = (uint)puVar16[-2];
      uVar12 = puVar16[-1];
      uVar7 = puVar16[-3];
      break;
    case 0x19:
      local_1460 = puVar16[-2];
      uVar13 = (uint)puVar16[-2];
      uVar12 = puVar16[-1];
      uVar7 = puVar16[-3];
      break;
    case 0x1b:
      uVar12 = puVar16[2];
      FUN_00110134(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 0x1c:
      uVar12 = puVar16[2];
      FUN_001101b4(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 0x20:
      uVar12 = puVar16[2];
      FUN_00110228(uVar12);
      local_1460 = puVar16[1];
      uVar13 = (uint)puVar16[1];
      uVar7 = *puVar16;
      break;
    case 0x21:
      local_1468 = CONCAT71(CONCAT52(local_1468._3_5_,CONCAT11((char)puVar16[-3],(char)puVar16[-6]))
                            ,(char)*puVar16);
      uVar7 = local_1468;
      break;
    case 0x22:
      local_1468 = (ulong)CONCAT52(local_1468._3_5_,CONCAT11((char)*puVar16,(char)puVar16[-3])) << 8
      ;
      uVar7 = local_1468;
      break;
    case 0x23:
    case 0x26:
      local_1468._0_3_ = (uint3)CONCAT11((char)puVar16[-3],(char)*puVar16);
      uVar7 = local_1468;
      break;
    case 0x24:
      local_1468._0_3_ = (uint3)(byte)puVar16[-3] << 8;
      local_1468 = CONCAT71(local_1468._1_7_,5);
      uVar7 = local_1468;
      break;
    case 0x25:
      local_1468._0_3_ = (uint3)(byte)puVar16[-3] << 8;
      local_1468 = CONCAT71(local_1468._1_7_,6);
      uVar7 = local_1468;
      break;
    case 0x27:
      local_1460 = puVar16[1];
      uVar13 = (uint)puVar16[1];
      uVar12 = puVar16[2];
      uVar7 = *puVar16;
      break;
    case 0x28:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-6]);
      uVar12 = puVar16[-1];
      uVar7 = local_1468;
      break;
    case 0x29:
      uVar12 = FUN_00114298(param_2,(uint)*puVar16);
      local_1468 = CONCAT44(local_1468._4_4_,0xffffffff);
      uVar7 = local_1468;
      break;
    case 0x2a:
      uVar12 = FUN_00112770(param_2,(uint)puVar16[-3],puVar16[-6],*puVar16,0);
      local_1468 = CONCAT44(local_1468._4_4_,0xffffffff);
      uVar7 = local_1468;
      break;
    case 0x2b:
      uVar12 = FUN_00112770(param_2,(uint)puVar16[-3],puVar16[-6],*puVar16,1);
      local_1468 = CONCAT44(local_1468._4_4_,0xffffffff);
      uVar7 = local_1468;
      break;
    case 0x2c:
      local_1468 = CONCAT44(uVar4,0xffffffff);
      uVar12 = *puVar16;
      uVar7 = local_1468;
      break;
    case 0x2d:
      uVar12 = FUN_00117900(param_2,(uint)*puVar16);
      local_1468 = CONCAT44(local_1468._4_4_,0xffffffff);
      uVar7 = local_1468;
      break;
    case 0x2e:
      uVar12 = FUN_00118250(param_2,(uint)*puVar16);
      local_1468 = CONCAT44(local_1468._4_4_,0xffffffff);
      uVar7 = local_1468;
      break;
    case 0x2f:
    case 0x31:
      local_1468 = CONCAT44(uVar4,0xffffffff);
      uVar12 = puVar16[2];
      uVar7 = local_1468;
      break;
    case 0x30:
      uVar12 = FUN_00117eb8(param_2,(uint)*puVar16);
      local_1468 = CONCAT44(local_1468._4_4_,0xffffffff);
      uVar7 = local_1468;
      break;
    case 0x33:
      local_1468 = (ulong)uVar4 << 0x20;
      uVar7 = local_1468;
      break;
    case 0x34:
      local_1468 = CONCAT44(uVar4,1);
      uVar7 = local_1468;
      break;
    case 0x35:
      local_1468 = CONCAT44(uVar4,2);
      uVar7 = local_1468;
      break;
    case 0x36:
    case 0x37:
      local_1468 = CONCAT44(uVar4,3);
      uVar7 = local_1468;
      break;
    case 0x38:
    case 0x39:
      local_1468 = CONCAT44(uVar4,4);
      uVar7 = local_1468;
      break;
    case 0x3a:
      local_1468 = CONCAT44(uVar4,5);
      uVar7 = local_1468;
      break;
    case 0x3b:
      local_1468 = CONCAT44(uVar4,6);
      uVar7 = local_1468;
      break;
    case 0x3c:
    case 0x43:
    case 0x4b:
      local_1468 = CONCAT44(uVar4,7);
      uVar7 = local_1468;
      break;
    case 0x3d:
      local_1468 = CONCAT44(uVar4,8);
      uVar7 = local_1468;
      break;
    case 0x3e:
      local_1468 = CONCAT44(uVar4,9);
      uVar7 = local_1468;
      break;
    case 0x3f:
      local_1468 = CONCAT44(uVar4,10);
      uVar7 = local_1468;
      break;
    case 0x40:
    case 0x45:
      local_1468 = CONCAT44(uVar4,1);
      uVar7 = local_1468;
      break;
    case 0x41:
    case 0x46:
      local_1468 = CONCAT44(uVar4,2);
      uVar7 = local_1468;
      break;
    case 0x42:
    case 0x47:
      local_1468 = CONCAT44(uVar4,3);
      uVar7 = local_1468;
      break;
    case 0x44:
    case 0x48:
      local_1468 = CONCAT44(uVar4,4);
      uVar7 = local_1468;
      break;
    case 0x49:
      local_1468 = CONCAT44(uVar4,5);
      uVar7 = local_1468;
      break;
    case 0x4a:
      local_1468 = CONCAT44(uVar4,6);
      uVar7 = local_1468;
      break;
    case 0x4c:
      local_1468 = CONCAT44(uVar4,8);
      uVar7 = local_1468;
      break;
    case 0x4d:
      local_1468 = CONCAT44(uVar4,9);
      uVar7 = local_1468;
      break;
    case 0x4e:
      local_1468 = CONCAT44(uVar4,10);
      uVar7 = local_1468;
      break;
    case 0x4f:
      local_1468 = CONCAT44(uVar4,0x15);
      uVar7 = local_1468;
      break;
    case 0x50:
      local_1468 = CONCAT44(uVar4,0x16);
      uVar7 = local_1468;
      break;
    case 0x51:
      local_1468 = CONCAT44(uVar4,0x29);
      uVar7 = local_1468;
      break;
    case 0x52:
      local_1468 = CONCAT44(uVar4,0xb);
      uVar7 = local_1468;
      break;
    case 0x53:
      local_1468 = CONCAT44(uVar4,0x17);
      uVar7 = local_1468;
      break;
    case 0x54:
      local_1468 = CONCAT44(uVar4,0xc);
      uVar7 = local_1468;
      break;
    case 0x55:
      local_1468 = CONCAT44(uVar4,0xd);
      uVar7 = local_1468;
      break;
    case 0x56:
      local_1468 = CONCAT44(uVar4,0xe);
      uVar7 = local_1468;
      break;
    case 0x57:
      local_1468 = CONCAT44(uVar4,0x10);
      uVar7 = local_1468;
      break;
    case 0x58:
      local_1468 = CONCAT44(uVar4,0xf);
      uVar7 = local_1468;
      break;
    case 0x59:
      local_1468 = CONCAT44(uVar4,0x11);
      uVar7 = local_1468;
      break;
    case 0x5a:
      local_1468 = CONCAT44(uVar4,0x12);
      uVar7 = local_1468;
      break;
    case 0x5b:
      local_1468 = CONCAT44(uVar4,0x13);
      uVar7 = local_1468;
      break;
    case 0x5c:
      local_1468 = CONCAT44(uVar4,0x14);
      uVar7 = local_1468;
      break;
    case 0x5d:
      local_1468 = CONCAT44(uVar4,0x18);
      uVar7 = local_1468;
      break;
    case 0x5e:
      local_1468 = CONCAT44(uVar4,0x19);
      uVar7 = local_1468;
      break;
    case 0x5f:
      local_1468 = CONCAT44(uVar4,0x1a);
      uVar7 = local_1468;
      break;
    case 0x60:
      local_1468 = CONCAT44(uVar4,0x1f);
      uVar7 = local_1468;
      break;
    case 0x61:
      local_1468 = CONCAT44(uVar4,0x20);
      uVar7 = local_1468;
      break;
    case 0x62:
      local_1468 = CONCAT44(uVar4,0x21);
      uVar7 = local_1468;
      break;
    case 99:
      local_1468 = CONCAT44(uVar4,0x27);
      uVar7 = local_1468;
      break;
    case 100:
      local_1468 = CONCAT44(uVar4,0x24);
      uVar7 = local_1468;
      break;
    case 0x65:
      local_1468 = CONCAT44(uVar4,0x26);
      uVar7 = local_1468;
      break;
    case 0x66:
      local_1468 = CONCAT44(uVar4,0x25);
      uVar7 = local_1468;
      break;
    case 0x67:
      local_1468 = CONCAT44(uVar4,0x1b);
      uVar7 = local_1468;
      break;
    case 0x68:
      local_1468 = CONCAT44(uVar4,0x1c);
      uVar7 = local_1468;
      break;
    case 0x69:
      local_1468 = CONCAT44(uVar4,0x1d);
      uVar7 = local_1468;
      break;
    case 0x6a:
      local_1468 = CONCAT44(uVar4,0x1e);
      uVar7 = local_1468;
      break;
    case 0x6b:
      local_1468 = CONCAT44(uVar4,0x28);
      uVar7 = local_1468;
      break;
    case 0x6c:
      uVar7 = FUN_00116218(param_2,(uint)puVar16[-3]);
      break;
    case 0x6d:
      uVar7 = FUN_0011642c(param_2,(uint)puVar16[-3]);
      break;
    case 0x6e:
      uVar7 = FUN_00112b78(param_2,(uint)*puVar16);
      break;
    case 0x6f:
      uVar7 = FUN_00112b30(param_2,(uint)*puVar16);
      break;
    case 0x70:
      uVar7 = FUN_00112bd0(param_2,(uint)puVar16[-3],(uint)puVar16[-6],(uint)*puVar16);
      break;
    case 0x71:
      uVar7 = FUN_00114bb4(param_2,0);
      break;
    case 0x72:
      uVar7 = FUN_00114bb4(param_2,1);
      break;
    case 0x73:
      uVar7 = FUN_0011685c(param_2,(uint)*puVar16);
      break;
    case 0x74:
      uVar7 = FUN_0011685c(param_2,0xffffffff);
      break;
    case 0x75:
      uVar7 = FUN_00116acc(param_2,(uint)*puVar16);
      break;
    case 0x76:
      uVar7 = FUN_00116acc(param_2,0xffffffff);
      break;
    case 0x77:
      uVar7 = FUN_00116bc8(param_2);
      break;
    case 0x78:
      uVar7 = FUN_00116bd0(param_2,(uint)*puVar16);
      break;
    case 0x79:
      uVar7 = FUN_00116bd0(param_2,0xffffffff);
      break;
    case 0x7a:
      uVar7 = FUN_00112e4c(param_2,(uint)*puVar16);
      break;
    case 0x7b:
      uVar7 = FUN_00112e4c(param_2,0xffffffff);
      break;
    case 0x7c:
    case 0x7d:
    case 0x7e:
      uVar7 = *puVar16;
      break;
    case 0x7f:
      FUN_00112cb0(param_2,*puVar16);
      uVar7 = local_1468;
    case 0x80:
      local_1468 = uVar7;
      FUN_00112cc4(param_2,*puVar16);
      uVar7 = local_1468;
switchD_0011fdd8_caseD_81:
      local_1468 = uVar7;
      FUN_00112cd8(param_2,(uint)*puVar16);
      uVar7 = local_1468;
switchD_0011fdd8_caseD_82:
      local_1468 = uVar7;
      FUN_00112cec(param_2,(uint)*puVar16);
      uVar7 = local_1468;
switchD_0011fdd8_caseD_83:
      local_1468 = uVar7;
      FUN_00112d00(param_2,(uint)*puVar16);
      uVar7 = local_1468;
switchD_0011fdd8_caseD_84:
      local_1468 = uVar7;
      FUN_00112d14(param_2,(uint)*puVar16);
      uVar7 = local_1468;
switchD_0011fdd8_caseD_85:
      local_1468 = uVar7;
      uVar7 = FUN_00112d28(param_2,(uint)puVar16[-6] | (uint)*puVar16,0xfc);
      break;
    case 0x81:
      goto switchD_0011fdd8_caseD_81;
    case 0x82:
      goto switchD_0011fdd8_caseD_82;
    case 0x83:
      goto switchD_0011fdd8_caseD_83;
    case 0x84:
      goto switchD_0011fdd8_caseD_84;
    case 0x85:
      goto switchD_0011fdd8_caseD_85;
    case 0x86:
      uVar7 = FUN_00112d28(param_2,(uint)*puVar16,0xc);
      break;
    case 0x87:
      uVar7 = FUN_00112d28(param_2,(uint)*puVar16,0xfc);
      break;
    case 0x88:
      uVar7 = FUN_00112d88(param_2,(uint)*puVar16);
      break;
    case 0x8a:
      iVar6 = FUN_0011fb44(*puVar16,&DAT_00144960);
      local_1468 = CONCAT44(local_1468._4_4_,iVar6);
      uVar7 = local_1468;
      if (iVar6 == -1) {
LAB_00120854:
        pcVar9 = "unknown 802.11 type name";
        goto LAB_00120074;
      }
      break;
    case 0x8c:
      ppuVar8 = &PTR_DAT_00144928;
      do {
        if (*ppuVar8 == (undefined *)0x0) {
          pcVar9 = "unknown 802.11 type";
          goto LAB_00120074;
        }
        ppuVar1 = ppuVar8 + -1;
        ppuVar8 = ppuVar8 + 2;
      } while ((uint)puVar16[-6] != *(uint *)ppuVar1);
      iVar6 = FUN_0011fb44(*puVar16);
      local_1468 = CONCAT44(local_1468._4_4_,iVar6);
      uVar7 = local_1468;
      if (iVar6 == -1) {
        pcVar9 = "unknown 802.11 subtype name";
        goto LAB_00120074;
      }
      break;
    case 0x8d:
      uVar7 = 0;
      do {
        uVar10 = uVar7;
        if ((&PTR_DAT_00144928)[uVar10 * 2] == (undefined *)0x0) goto LAB_00120854;
        uVar18 = FUN_0011fb44(*puVar16);
        local_1468 = CONCAT44(local_1468._4_4_,uVar18);
        uVar7 = uVar10 + 1;
      } while (uVar18 == 0xffffffff);
      local_1468 = CONCAT44(local_1468._4_4_,
                            *(uint *)((long)&DAT_00144920 +
                                     (-(uVar10 >> 0x1f & 1) & 0xfffffff000000000 |
                                     (uVar10 & 0xffffffff) << 4)) | uVar18);
      uVar7 = local_1468;
      break;
    case 0x8e:
      uVar7 = FUN_00117bac(param_2);
      break;
    case 0x8f:
      uVar7 = *puVar16;
      iVar6 = FUN_0010e884(uVar7,&DAT_00125cc9);
      if (iVar6 == 0) {
        uVar7 = FUN_00117cd0(param_2);
      }
      else {
        iVar6 = FUN_0010e884(uVar7,"s");
        if (iVar6 == 0) {
          uVar7 = FUN_00117d50(param_2);
        }
        else {
          iVar6 = FUN_0010e884(uVar7,"u");
          if (iVar6 == 0) {
            uVar7 = FUN_00117da4(param_2);
          }
          else {
            iVar6 = FUN_0011fb44(uVar7,&DAT_001449c0);
            if (iVar6 == -1) {
              iVar6 = FUN_0011fb44(uVar7,&DAT_00144a00);
              if (iVar6 == -1) {
                    /* WARNING: Subroutine does not return */
                FUN_0010f434(param_2,"unknown LLC type name \"%s\"",uVar7);
              }
              uVar7 = FUN_00117e58(param_2,iVar6);
            }
            else {
              uVar7 = FUN_00117df8(param_2,iVar6);
            }
          }
        }
      }
      break;
    case 0x90:
      uVar7 = FUN_00117df8(param_2,5);
      break;
    case 0x92:
      uVar7 = *puVar16;
      iVar6 = FUN_0010e884(uVar7,&DAT_00133058);
      if (iVar6 == 0) {
        local_1468 = local_1468 & 0xffffffff00000000;
        uVar7 = local_1468;
      }
      else {
        iVar6 = FUN_0010e884(uVar7,"tods");
        if (iVar6 == 0) {
          local_1468 = CONCAT44(local_1468._4_4_,1);
          uVar7 = local_1468;
        }
        else {
          iVar6 = FUN_0010e884(uVar7,"fromds");
          if (iVar6 == 0) {
            local_1468 = CONCAT44(local_1468._4_4_,2);
            uVar7 = local_1468;
          }
          else {
            iVar6 = FUN_0010e884(uVar7,"dstods");
            if (iVar6 != 0) {
              pcVar9 = "unknown 802.11 direction";
              goto LAB_00120074;
            }
            local_1468 = CONCAT44(local_1468._4_4_,3);
            uVar7 = local_1468;
          }
        }
      }
      break;
    case 0x93:
      local_1468 = CONCAT44(uVar4,(uint)*puVar16);
      uVar7 = local_1468;
      break;
    case 0x94:
    case 0x95:
      pcVar9 = "libpcap was compiled on a machine without pf support";
LAB_00120074:
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(param_2,pcVar9);
    case 0x96:
    case 0x99:
      local_1468 = CONCAT44(uVar4,0x20);
      uVar7 = local_1468;
      break;
    case 0x97:
    case 0x9a:
      local_1468 = CONCAT44(uVar4,0x30);
      uVar7 = local_1468;
      break;
    case 0x98:
    case 0x9b:
      local_1468 = CONCAT44(uVar4,0x10);
      uVar7 = local_1468;
      break;
    case 0x9c:
      uVar7 = FUN_00112914(param_2,(uint)*puVar16);
      break;
    case 0x9e:
      uVar7 = FUN_00114740(param_2,(uint)puVar16[-9],puVar16[-3],1);
      break;
    case 0x9f:
      uVar7 = FUN_00114740(param_2,(uint)puVar16[-0xf],puVar16[-9],(uint)puVar16[-3]);
      break;
    case 0xa0:
      uVar7 = FUN_00112a04(param_2,0,puVar16[-6],*puVar16);
      break;
    case 0xa1:
      uVar7 = FUN_00112a04(param_2,0x10,puVar16[-6],*puVar16);
      break;
    case 0xa2:
      uVar7 = FUN_00112a04(param_2,0x20,puVar16[-6],*puVar16);
      break;
    case 0xa3:
      uVar7 = FUN_00112a04(param_2,0x30,puVar16[-6],*puVar16);
      break;
    case 0xa4:
      uVar7 = FUN_00112a04(param_2,0x90,puVar16[-6],*puVar16);
      break;
    case 0xa5:
      uVar7 = FUN_00112a04(param_2,0x50,puVar16[-6],*puVar16);
      break;
    case 0xa6:
      uVar7 = FUN_00112a04(param_2,0x40,puVar16[-6],*puVar16);
      break;
    case 0xa7:
      uVar7 = FUN_00112a04(param_2,0xa0,puVar16[-6],*puVar16);
      break;
    case 0xa8:
      uVar7 = FUN_00112a04(param_2,0x60,puVar16[-6],*puVar16);
      break;
    case 0xa9:
      uVar7 = FUN_00112a04(param_2,0x70,puVar16[-6],*puVar16);
      break;
    case 0xaa:
      uVar7 = FUN_00112990(param_2,*puVar16);
      break;
    case 0xab:
      uVar7 = puVar16[-3];
      break;
    case 0xac:
      uVar7 = FUN_001128a8(param_2);
      break;
    case 0xad:
      local_1468 = CONCAT44(uVar4,0x26);
      uVar7 = local_1468;
      break;
    case 0xae:
      local_1468 = CONCAT44(uVar4,0x7c);
      uVar7 = local_1468;
      break;
    case 0xaf:
      local_1468 = CONCAT44(uVar4,0x3c);
      uVar7 = local_1468;
      break;
    case 0xb0:
      local_1468 = CONCAT44(uVar4,0x3e);
      uVar7 = local_1468;
      break;
    case 0xb1:
      local_1468 = CONCAT44(uVar4,0x3d);
      uVar7 = local_1468;
      break;
    case 0xb3:
      local_1468 = CONCAT44(uVar4,(uint)puVar16[-3]);
      uVar7 = local_1468;
      break;
    case 0xb4:
      local_1468 = CONCAT44(uVar4,0x1e);
      uVar7 = local_1468;
      break;
    case 0xb5:
      local_1468 = CONCAT44(uVar4,0x16);
      uVar7 = local_1468;
      break;
    case 0xb6:
      local_1468 = CONCAT44(uVar4,0x17);
      uVar7 = local_1468;
      break;
    case 0xb7:
      local_1468 = CONCAT44(uVar4,0x19);
      uVar7 = local_1468;
      break;
    case 0xb8:
      local_1468 = CONCAT44(uVar4,0x18);
      uVar7 = local_1468;
      break;
    case 0xb9:
      local_1468 = CONCAT44(uVar4,0x1a);
      uVar7 = local_1468;
      break;
    case 0xba:
      local_1468 = CONCAT44(uVar4,0x1b);
      uVar7 = local_1468;
      break;
    case 0xbb:
      local_1468 = CONCAT44(uVar4,0x1c);
      uVar7 = local_1468;
      break;
    case 0xbc:
      local_1468 = CONCAT44(uVar4,0x1d);
      uVar7 = local_1468;
      break;
    case 0xbd:
      local_1468 = CONCAT44(uVar4,0x46);
      uVar7 = local_1468;
      break;
    case 0xbe:
      local_1468 = CONCAT44(uVar4,0x47);
      uVar7 = local_1468;
      break;
    case 0xbf:
      local_1468 = CONCAT44(0x33,uVar3);
      uVar7 = local_1468;
      break;
    case 0xc0:
      local_1468 = CONCAT44(0x34,uVar3);
      uVar7 = local_1468;
      break;
    case 0xc2:
      uVar12 = FUN_0011329c(param_2,*(uint *)((long)puVar16 + -0x2c),(uint)*puVar16,
                            (uint)puVar16[-3],0);
      uVar7 = local_1468;
      break;
    case 0xc3:
      uVar12 = FUN_0011329c(param_2,*(uint *)((long)puVar16 + -0x2c),(uint)*puVar16,
                            (uint)puVar16[-3],1);
      uVar7 = local_1468;
      break;
    case 0xc4:
    case 0xd9:
      local_1468 = CONCAT44(uVar4,0xffffffff);
      uVar12 = puVar16[-1];
      uVar7 = local_1468;
      break;
    case 0xc5:
      uVar18 = *(uint *)((long)puVar16 + -0x14);
      local_1468 = CONCAT44(uVar18,uVar3);
      uVar7 = local_1468;
      if (uVar18 - 0x33 < 2) {
        uVar12 = FUN_0011329c(param_2,uVar18,(uint)*puVar16,0x10,0);
        uVar7 = local_1468;
      }
      break;
    case 199:
      uVar12 = puVar16[2];
      FUN_001101b4(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
      break;
    case 200:
      local_1468 = CONCAT44(uVar4,0x16);
      uVar7 = local_1468;
      break;
    case 0xc9:
      local_1468 = CONCAT44(uVar4,0x17);
      uVar7 = local_1468;
      break;
    case 0xca:
      local_1468 = CONCAT44(uVar4,0x18);
      uVar7 = local_1468;
      break;
    case 0xcb:
      local_1468 = CONCAT44(uVar4,0x19);
      uVar7 = local_1468;
      break;
    case 0xcc:
      local_1468 = CONCAT44(uVar4,0x1a);
      uVar7 = local_1468;
      break;
    case 0xcd:
      local_1468 = CONCAT44(uVar4,0x1b);
      uVar7 = local_1468;
      break;
    case 0xce:
      goto switchD_0011fdd8_caseD_ce;
    case 0xcf:
      uVar13 = 2;
      break;
    case 0xd0:
      uVar13 = 3;
      break;
    case 0xd1:
      uVar13 = 4;
      break;
    case 0xd2:
      uVar13 = 5;
      break;
    case 0xd3:
      uVar13 = 6;
      break;
    case 0xd4:
      uVar13 = 7;
      break;
    case 0xd5:
      uVar13 = 8;
      break;
    case 0xd7:
      uVar12 = FUN_001180c8(param_2,(uint)puVar16[-5],(uint)*puVar16,(uint)puVar16[-3],0);
      uVar7 = local_1468;
      break;
    case 0xd8:
      uVar12 = FUN_001180c8(param_2,(uint)puVar16[-5],(uint)*puVar16,(uint)puVar16[-3],1);
      uVar7 = local_1468;
      break;
    case 0xda:
      uVar13 = (uint)puVar16[-2];
      if (uVar13 - 1 < 8) {
        uVar12 = FUN_001180c8(param_2,uVar13,(uint)*puVar16,0x10,0);
        uVar7 = local_1468;
      }
      break;
    case 0xdc:
      uVar12 = puVar16[2];
      FUN_001101b4(puVar16[-4],uVar12);
      uVar13 = (uint)puVar16[1];
      local_1460 = puVar16[1];
      uVar7 = *puVar16;
    }
switchD_0011fdd8_caseD_3:
    local_1468 = uVar7;
    local_1460 = CONCAT44(local_1460._4_4_,uVar13);
    uVar7 = (ulong)local_1490 & 0xffffffff;
    puVar17 = puVar16 + uVar7 * -3 + 3;
    puVar14 = (ulong *)((long)puVar14 + ((ulong)local_1490 & 0xff) * -2);
    puVar16[uVar7 * -3 + 3] = local_1468;
    puVar16[uVar7 * -3 + 4] = local_1460;
    uVar10 = *puVar14;
    puVar16[uVar7 * -3 + 5] = uVar12;
    uVar18 = (int)*(short *)(&UNK_00132ea0 +
                            (long)(int)((byte)(&DAT_00132dc3)[local_14c0] - 0x8b) * 2) +
             (int)(short)uVar10;
    local_1458 = uVar12;
    if ((uVar18 < 0x315) &&
       ((int)*(short *)(local_1498 + (long)(int)uVar18 * 2 + 0xf68) == (int)(short)uVar10)) {
      lVar19 = (long)*(short *)(local_1498 + (long)(int)uVar18 * 2 + 0x1592);
    }
    else {
      lVar19 = (long)*(short *)(&UNK_00132efe +
                               (long)(int)((byte)(&DAT_00132dc3)[local_14c0] - 0x8b) * 2);
    }
LAB_0011fe0c:
    puVar14 = (ulong *)((long)puVar14 + 2);
    puVar15 = __dest;
    puVar16 = puVar17;
  } while( true );
}

