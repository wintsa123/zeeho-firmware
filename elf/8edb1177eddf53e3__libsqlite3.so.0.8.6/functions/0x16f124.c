// 功能：功能未能确认；可见对 memmove、sqlite3_log 的调用。
// rea decompile_all
// name: FUN_0016f124
// address: 0x16f124
// body: available
// range: 0x16f124-0x171f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0016f124(long *param_1,int *param_2,long param_3,int *param_4,uint *param_5,
                   ushort param_6,int param_7)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  short sVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 uVar30;
  ulong uVar31;
  undefined8 *puVar32;
  long lVar33;
  undefined1 *puVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  undefined1 uVar38;
  uint uVar39;
  uint uVar40;
  void *__src;
  uint uVar41;
  undefined8 uVar42;
  ulong uVar43;
  ulong uVar44;
  long *__s;
  undefined8 *puVar45;
  long *plVar46;
  byte bVar47;
  long lVar48;
  long lVar49;
  ushort uVar50;
  uint uVar51;
  long lVar52;
  long *plVar53;
  int *piVar54;
  uint uVar55;
  long lVar56;
  ulong uVar57;
  byte *pbVar58;
  char *pcVar59;
  int *piVar60;
  long *plVar61;
  undefined8 *puVar62;
  uint uVar63;
  long lVar64;
  uint local_17c;
  uint local_178;
  char *local_170;
  int local_15c;
  uint local_148;
  uint local_138;
  ulong local_110;
  long *local_108;
  long *local_100;
  ushort local_f0;
  long local_e8;
  int local_c8;
  int local_c4;
  uint *local_b8;
  long local_b0;
  long local_98;
  int local_90;
  int local_8c;
  int local_88;
  long *local_80;
  long *local_78;
  int *local_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulong local_50;
  code *local_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long *local_28;
  
  lVar23 = param_1[2];
  lVar24 = *param_1;
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  local_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  if ((param_4 != (int *)0x0) && (0x3f < *param_4)) {
    param_4 = (int *)0x0;
  }
  local_f0 = param_6;
  if ((*(ushort *)(lVar24 + 0x5c) >> 4 & 1) != 0) {
    local_f0 = param_6 & 0xfeff;
  }
  local_c4 = *param_2;
  local_70 = param_4;
  if (0x40 < local_c4) {
    FUN_001454c0(param_1,"at most %d tables in a join",0x40);
    return (long *)0x0;
  }
  if ((local_f0 & 0x20) != 0) {
    local_c4 = 1;
  }
  lVar48 = (long)((local_c4 + -1) * 0x58 + 0x3f0);
  plVar25 = (long *)FUN_00125068(lVar24,lVar48 + 0x60);
  if (*(char *)(lVar24 + 0x61) != '\0') {
    FUN_001269e8(lVar24,plVar25);
    return (long *)0x0;
  }
  __s = plVar25 + 0x73;
  *plVar25 = (long)param_1;
  lVar48 = (long)plVar25 + lVar48;
  plVar25[1] = (long)param_2;
  *(undefined8 *)((long)plVar25 + 0x2c) = 0xffffffffffffffff;
  *(undefined1 *)((long)plVar25 + 0x42) = (undefined1)local_c4;
  plVar25[2] = (long)param_4;
  plVar25[3] = (long)param_5;
  plVar25[4] = param_3;
  uVar10 = FUN_00139e74(*(undefined8 *)(lVar23 + 0x18));
  *(undefined4 *)((long)plVar25 + 0x34) = uVar10;
  *(undefined4 *)(plVar25 + 7) = uVar10;
  *(ushort *)(plVar25 + 8) = local_f0;
  local_b0._0_2_ = (undefined2)param_7;
  *(undefined2 *)(plVar25 + 5) = (undefined2)local_b0;
  *(undefined4 *)((long)plVar25 + 0x3c) = *(undefined4 *)((long)param_1 + 0xb4);
  *(undefined8 *)((long)plVar25 + 0x43) = 0;
  *(undefined8 *)((long)plVar25 + 0x4b) = 0;
  *(undefined8 *)((long)plVar25 + 0x53) = 0;
  *(undefined8 *)((long)plVar25 + 0x5b) = 0;
  *(undefined4 *)((long)plVar25 + 99) = 0;
  *(undefined1 *)((long)plVar25 + 0x67) = 0;
  memset(__s,0,(long)local_c4 * 0x58 + 0x60);
  *(undefined4 *)(lVar48 + 0x28) = 0;
  plVar1 = plVar25 + 0xd;
  *(long *)(lVar48 + 0x38) = lVar48 + 0x48;
  *(undefined2 *)(lVar48 + 0x2c) = 0;
  *(undefined2 *)(lVar48 + 0x30) = 3;
  *(undefined4 *)((long)plVar25 + 0x294) = 0;
  plVar25[0xd] = (long)plVar25;
  *(undefined1 *)((long)plVar25 + 0x79) = 0;
  plVar25[0xe] = 0;
  *(undefined8 *)((long)plVar25 + 0x7c) = 0x800000000;
  plVar25[0x11] = (long)(plVar25 + 0x12);
  local_80 = plVar25;
  local_78 = plVar1;
  local_68 = lVar48;
  FUN_0012e6c4(plVar25 + 0xd,param_3,0x2c);
  if (local_c4 == 0) {
    if (param_4 != (int *)0x0) {
      *(char *)((long)plVar25 + 0x43) = (char)*param_4;
    }
    if ((local_f0 >> 8 & 1) != 0) {
      *(undefined1 *)((long)plVar25 + 0x47) = 1;
    }
    FUN_0014ddd0(param_1,0,"SCAN CONSTANT ROW");
  }
  else {
    iVar13 = 0;
    piVar60 = param_2 + 10;
    do {
      iVar11 = *(int *)((long)plVar25 + 0x294);
      iVar12 = piVar60[8];
      *(int *)((long)plVar25 + 0x294) = iVar11 + 1;
      *(int *)((long)plVar25 + (long)iVar11 * 4 + 0x298) = iVar12;
      if (((*(byte *)((long)param_2 + (long)iVar13 * 0x70 + 0x45) >> 2 & 1) != 0) &&
         (piVar54 = *(int **)(piVar60 + 0x10), piVar54 != (int *)0x0)) {
        puVar45 = *(undefined8 **)piVar60;
        uVar27 = 0;
        uVar28 = 0;
        while ((int)uVar27 < *piVar54) {
          uVar31 = -(uVar28 >> 0x1f) & 0xffffffe000000000 | uVar28 << 5;
          while( true ) {
            iVar11 = (int)uVar28;
            if (*(short *)((long)puVar45 + 0x46) <= iVar11) {
              FUN_001454c0(param_1,"too many arguments on %s() - max %d",*puVar45,
                           uVar27 & 0xffffffff);
              goto LAB_0016f6e8;
            }
            lVar48 = puVar45[1] + uVar31;
            uVar31 = uVar31 + 0x20;
            if ((*(byte *)(lVar48 + 0x1b) >> 1 & 1) != 0) break;
            uVar28 = (ulong)(iVar11 + 1);
          }
          lVar48 = FUN_00125584(*param_1,0x9e,0,0);
          uVar27 = uVar27 + 1;
          if (lVar48 == 0) break;
          *(int *)(lVar48 + 0x2c) = piVar60[8];
          *(short *)(lVar48 + 0x30) = (short)uVar28;
          *(undefined8 **)(lVar48 + 0x40) = puVar45;
          uVar30 = FUN_0012a48c(*param_1,*(undefined8 *)(piVar54 + uVar27 * 8 + -6),0);
          uVar30 = FUN_00145c6c(param_1,0x35,lVar48,uVar30);
          FUN_0012e598(plVar1,uVar30,1);
          uVar28 = (ulong)(iVar11 + 1);
        }
      }
LAB_0016f6e8:
      iVar13 = iVar13 + 1;
      piVar60 = piVar60 + 0x1c;
    } while (iVar13 < *param_2);
  }
  FUN_0016eb98(param_2,plVar1);
  if (*(char *)(lVar24 + 0x61) != '\0') goto LAB_0016fb4c;
  for (lVar48 = 0; (int)lVar48 < *(int *)((long)local_78 + 0x14); lVar48 = lVar48 + 1) {
    lVar56 = local_78[4];
    lVar26 = lVar48 * 0x40;
    lVar52 = lVar56 + lVar26;
    if (((*(ushort *)(lVar52 + 0x12) >> 1 & 1) == 0) && (*(long *)(lVar52 + 0x38) == 0)) {
      if (local_c4 != 0) {
        local_50 = 0;
        uStack_38 = 0;
        local_28 = (long *)0x0;
        local_48 = (code *)&LAB_001165f8;
        local_40 = &LAB_00115284;
        local_30 = 0x100000000;
        FUN_0011dfcc(&local_50,*(undefined8 *)(lVar56 + lVar26));
        if (local_30._4_1_ == '\0') goto LAB_0016f748;
      }
      FUN_0016c240(param_1,*(undefined8 *)(lVar56 + lVar26),(int)plVar25[7],0x10);
      *(ushort *)(lVar52 + 0x12) = *(ushort *)(lVar52 + 0x12) | 4;
    }
LAB_0016f748:
  }
  if ((local_f0 & 0x100) != 0) {
    if (*param_2 == 1) {
      uVar27 = (ulong)*param_5;
      iVar13 = param_2[0x12];
      lVar52 = *(long *)(param_2 + 10);
      for (lVar48 = 0; (int)lVar48 < (int)uVar27; lVar48 = lVar48 + 1) {
        pcVar59 = (char *)FUN_001151e4(*(undefined8 *)(param_5 + lVar48 * 8 + 2));
        if (((*pcVar59 == -0x62) && (iVar13 == *(int *)(pcVar59 + 0x2c))) &&
           (*(short *)(pcVar59 + 0x30) < 0)) goto LAB_0016f858;
      }
      for (lVar48 = *(long *)(lVar52 + 0x10); lVar48 != 0; lVar48 = *(long *)(lVar48 + 0x28)) {
        if (*(char *)(lVar48 + 0x62) != '\0') {
          uVar27 = 0;
LAB_0016f814:
          if ((int)(uint)uVar27 < (int)(uint)*(ushort *)(lVar48 + 0x5e)) {
            lVar52 = FUN_0014b864(plVar1,iVar13,uVar27 & 0xffffffff,0xffffffffffffffff,2,lVar48);
            if (lVar52 == 0) {
              lVar52 = 0;
              uVar30 = *(undefined8 *)(*(long *)(lVar48 + 0x40) + uVar27 * 8);
              do {
                if ((int)*param_5 <= (int)lVar52) goto LAB_0016f848;
                uVar42 = *(undefined8 *)(param_5 + lVar52 * 8 + 2);
                pcVar59 = (char *)FUN_001151e4(uVar42);
                if (((*pcVar59 == -0x62) &&
                    (*(short *)(pcVar59 + 0x30) == *(short *)(*(long *)(lVar48 + 8) + uVar27 * 2)))
                   && (iVar13 == *(int *)(pcVar59 + 0x2c))) {
                  puVar45 = (undefined8 *)FUN_00148af8(param_1,uVar42);
                  iVar11 = FUN_00112fe0(*puVar45,uVar30);
                  if (iVar11 == 0) goto code_r0x0016f8c4;
                }
                lVar52 = lVar52 + 1;
              } while( true );
            }
            goto LAB_0016f810;
          }
LAB_0016f848:
          if ((uint)uVar27 == (uint)*(ushort *)(lVar48 + 0x5e)) goto LAB_0016f858;
        }
      }
    }
    if (param_4 == (int *)0x0) {
      plVar25[2] = (long)param_5;
      *(ushort *)(plVar25 + 8) = *(ushort *)(plVar25 + 8) | 0x80;
    }
  }
LAB_0016f3e4:
  lVar48 = local_68;
  plVar46 = local_80;
  if ((local_c4 == 1) && ((*(ushort *)(local_80 + 8) >> 5 & 1) == 0)) {
    lVar52 = local_80[1];
    lVar56 = *(long *)(lVar52 + 0x28);
    if ((*(int *)(lVar56 + 0x54) != 0) || ((*(byte *)(lVar52 + 0x45) >> 1 & 1) != 0))
    goto LAB_0016f9e8;
    plVar61 = local_80 + 0xd;
    uVar10 = *(undefined4 *)(lVar52 + 0x48);
    *(undefined4 *)(local_68 + 0x28) = 0;
    *(undefined2 *)(local_68 + 0x2e) = 0;
    lVar26 = FUN_0014b864(plVar61,uVar10,0xffffffff,0,0x82,0);
    if (lVar26 == 0) {
      for (lVar56 = *(long *)(lVar56 + 0x10); lVar56 != 0; lVar56 = *(long *)(lVar56 + 0x28)) {
        if (((*(char *)(lVar56 + 0x62) != '\0') && (*(long *)(lVar56 + 0x48) == 0)) &&
           (*(ushort *)(lVar56 + 0x5e) < 4)) {
          uVar27 = 0;
          uVar18 = 2;
          if ((*(byte *)(lVar56 + 99) & 8) != 0) {
            uVar18 = 0x82;
          }
          for (; uVar28 = uVar27, (int)uVar27 < (int)(uint)*(ushort *)(lVar56 + 0x5e);
              uVar27 = uVar27 + 1) {
            lVar26 = FUN_0014b864(plVar61,uVar10,uVar27 & 0xffffffff,0,uVar18,lVar56);
            uVar28 = uVar27 & 0xffffffff;
            if (lVar26 == 0) break;
            *(long *)(*(long *)(lVar48 + 0x38) + uVar27 * 8) = lVar26;
          }
          if ((uint)uVar28 == (uint)*(ushort *)(lVar56 + 0x5e)) {
            *(undefined4 *)(lVar48 + 0x28) = 0x1201;
            if (((*(byte *)(lVar56 + 99) >> 5 & 1) != 0) ||
               ((*(ulong *)(lVar52 + 0x60) & *(ulong *)(lVar56 + 0x68)) == 0)) {
              *(undefined4 *)(lVar48 + 0x28) = 0x1241;
            }
            uVar8 = 0x27;
            *(short *)(lVar48 + 0x18) = (short)uVar27;
            *(long *)(lVar48 + 0x20) = lVar56;
            *(short *)(lVar48 + 0x2c) = (short)uVar27;
            goto LAB_0016f468;
          }
        }
      }
    }
    else {
      *(undefined4 *)(lVar48 + 0x28) = 0x1101;
      **(long **)(lVar48 + 0x38) = lVar26;
      *(undefined2 *)(lVar48 + 0x18) = 1;
      *(undefined2 *)(lVar48 + 0x2c) = 1;
      uVar8 = 0x21;
LAB_0016f468:
      *(undefined2 *)(lVar48 + 0x14) = uVar8;
    }
    if (*(int *)(lVar48 + 0x28) == 0) goto LAB_0016f9e8;
    *(undefined2 *)(lVar48 + 0x16) = 1;
    plVar46[0x7c] = lVar48;
    *(undefined8 *)(lVar48 + 8) = 1;
    *(undefined2 *)(plVar46 + 0xc) = 1;
    *(undefined4 *)((long)plVar46 + 0x39c) = uVar10;
    if ((undefined4 *)plVar46[2] != (undefined4 *)0x0) {
      *(char *)((long)plVar46 + 0x43) = (char)*(undefined4 *)plVar46[2];
    }
    if ((*(ushort *)(plVar46 + 8) >> 8 & 1) != 0) {
      *(undefined1 *)((long)plVar46 + 0x47) = 1;
    }
LAB_0016f4b0:
    if (plVar25[2] == 0) goto LAB_0016f4b8;
  }
  else {
LAB_0016f9e8:
    lVar48 = local_68;
    cVar7 = '\0';
    uVar57 = 0;
    lVar56 = local_80[1];
    uVar31 = 0;
    uVar28 = lVar56 + (ulong)*(byte *)((long)local_80 + 0x42) * 0x70 + 8;
    plVar46 = local_80 + 0x52;
    lVar52 = *(long *)*local_80;
    *(undefined4 *)(local_68 + 0x28) = 0;
    *(undefined2 *)(local_68 + 0x2c) = 0;
    *(long *)(local_68 + 0x38) = local_68 + 0x48;
    *(undefined2 *)(local_68 + 0x30) = 3;
    bVar47 = 0;
    for (uVar27 = lVar56 + 8; uVar27 < uVar28; uVar27 = uVar27 + 0x70) {
      *(char *)(lVar48 + 0x10) = cVar7;
      uVar30 = FUN_00116354(plVar46,*(undefined4 *)(uVar27 + 0x40));
      *(undefined8 *)(lVar48 + 8) = uVar30;
      bVar3 = *(byte *)(uVar27 + 0x3c);
      if (((bVar3 | bVar47) & 10) != 0) {
        uVar31 = uVar57;
      }
      if (*(int *)(*(long *)(uVar27 + 0x20) + 0x54) == 0) {
        iVar13 = FUN_0014cfa8(&local_80,uVar31);
        uVar43 = 0;
      }
      else {
        uVar43 = 0;
        uVar44 = uVar27;
        while( true ) {
          uVar29 = uVar44;
          uVar44 = uVar29 + 0x70;
          if (uVar28 <= uVar44) break;
          if ((uVar43 != 0) || ((*(byte *)(uVar29 + 0xac) & 10) != 0)) {
            uVar29 = FUN_00116354(plVar46,*(undefined4 *)(uVar29 + 0xb0));
            uVar43 = uVar43 | uVar29;
          }
        }
        iVar13 = FUN_00146950(&local_80,uVar31,uVar43);
      }
      if ((iVar13 == 0) && (*(char *)((long)local_78 + 0x11) != '\0')) {
        iVar13 = FUN_0014d584(&local_80,uVar31,uVar43);
      }
      uVar57 = uVar57 | *(ulong *)(lVar48 + 8);
      if (iVar13 != 0) goto LAB_0016fb00;
      if (*(char *)(lVar52 + 0x61) != '\0') break;
      cVar7 = cVar7 + '\x01';
      bVar47 = bVar3;
    }
    iVar13 = 0;
LAB_0016fb00:
    FUN_0012749c(lVar52,lVar48);
    if ((iVar13 != 0) || (FUN_0014c738(plVar25,0), *(char *)(lVar24 + 0x61) != '\0'))
    goto LAB_0016fb4c;
    if (plVar25[2] != 0) {
      FUN_0014c738(plVar25,*(ushort *)(plVar25 + 0xc) + 1);
      if (*(char *)(lVar24 + 0x61) != '\0') goto LAB_0016fb4c;
      goto LAB_0016f4b0;
    }
LAB_0016f4b8:
    if ((*(uint *)(lVar24 + 0x30) >> 0xc & 1) != 0) {
      plVar25[0xb] = -1;
    }
  }
  if (((int)param_1[6] != 0) || (*(char *)(lVar24 + 0x61) != '\0')) goto LAB_0016fb4c;
  if ((*(byte *)((long)plVar25 + 0x42) < 2) ||
     ((param_5 == (uint *)0x0 || ((*(ushort *)(lVar24 + 0x5c) >> 8 & 1) != 0)))) {
    local_110 = 0xffffffffffffffff;
  }
  else {
    uVar27 = FUN_0011efdc(plVar25 + 0x52,param_5);
    if (local_70 != (int *)0x0) {
      uVar28 = FUN_0011efdc(plVar25 + 0x52);
      uVar27 = uVar27 | uVar28;
    }
    bVar47 = *(byte *)((long)plVar25 + 0x42);
    iVar13 = bVar47 - 1;
    local_110 = 0xffffffffffffffff;
    lVar48 = (long)iVar13;
    plVar46 = plVar25 + (long)iVar13 * 0xb + 0x73;
    for (; 0 < iVar13; iVar13 = iVar13 + -1) {
      lVar52 = plVar46[9];
      if (((*(byte *)(plVar25[1] + (ulong)*(byte *)(lVar52 + 0x10) * 0x70 + 0x44) >> 3 & 1) != 0) &&
         ((((local_f0 & 0x100) != 0 || ((*(uint *)(lVar52 + 0x28) >> 0xc & 1) != 0)) &&
          (uVar28 = *(ulong *)(lVar52 + 8), (uVar28 & uVar27) == 0)))) {
        plVar53 = (long *)local_78[4];
        plVar2 = plVar53 + (long)*(int *)((long)local_78 + 0x14) * 8;
        for (plVar61 = plVar53; plVar61 < plVar2; plVar61 = plVar61 + 8) {
          if (((uVar28 & plVar61[7]) != 0) &&
             (((*(uint *)(*plVar61 + 4) & 1) == 0 ||
              ((int)*(short *)(*plVar61 + 0x34) !=
               *(int *)(plVar25[1] + (ulong)*(byte *)(lVar52 + 0x10) * 0x70 + 0x48)))))
          goto LAB_0016fc74;
        }
        local_110 = local_110 & (uVar28 ^ 0xffffffffffffffff);
        for (; plVar53 < plVar2; plVar53 = plVar53 + 8) {
          if ((uVar28 & plVar53[7]) != 0) {
            *(ushort *)((long)plVar53 + 0x12) = *(ushort *)((long)plVar53 + 0x12) | 4;
          }
        }
        iVar11 = *(byte *)((long)plVar25 + 0x42) - 1;
        if (iVar11 != iVar13) {
          plVar46 = memmove(plVar46,plVar46 + ((ulong)bVar47 - lVar48) * 0xb,
                            (long)((iVar11 - iVar13) * 0x58));
        }
        *(char *)((long)plVar25 + 0x42) = *(char *)((long)plVar25 + 0x42) + -1;
        local_c4 = local_c4 + -1;
      }
LAB_0016fc74:
      plVar46 = plVar46 + -0xb;
    }
  }
  *(int *)(*plVar25 + 0xb4) = *(int *)(*plVar25 + 0xb4) + (int)(short)plVar25[0xc];
  uVar50 = 0;
  if ((local_f0 & 4) != 0) {
    uVar55 = *(uint *)(plVar25[0x7c] + 0x28);
    if ((uVar55 >> 0xc & 1) == 0) {
      if ((((local_f0 & 8) == 0) || ((uVar55 >> 10 & 1) != 0)) ||
         (((uVar55 >> 0xd & 1) != 0 && ((local_f0 & 0x10) == 0)))) goto LAB_0016fd08;
      uVar38 = 2;
    }
    else {
      uVar38 = 1;
    }
    *(undefined1 *)((long)plVar25 + 0x45) = uVar38;
    if (((*(uint *)(*(long *)(param_2 + 10) + 0x40) >> 5 & 1) == 0) && ((uVar55 >> 6 & 1) != 0)) {
      *(uint *)(plVar25[0x7c] + 0x28) = uVar55 & 0xffffffbf;
      uVar50 = local_f0 & 8;
    }
  }
LAB_0016fd08:
  plVar46 = __s;
  for (iVar13 = 0; iVar13 < local_c4; iVar13 = iVar13 + 1) {
    uVar27 = (ulong)*(byte *)((long)plVar46 + 0x2c);
    piVar60 = param_2 + uVar27 * 0x1c;
    puVar45 = *(undefined8 **)(piVar60 + 10);
    iVar11 = FUN_0011ecc4(lVar24,puVar45[0xe]);
    lVar48 = plVar46[9];
    if (((*(uint *)(puVar45 + 8) >> 1 & 1) == 0) && (puVar45[3] == 0)) {
      if ((*(uint *)(lVar48 + 0x28) >> 10 & 1) == 0) {
        if (*(int *)((long)puVar45 + 0x54) == 0) {
          if (((*(uint *)(lVar48 + 0x28) >> 6 & 1) == 0) && ((local_f0 & 0x20) == 0)) {
            iVar12 = piVar60[0x12];
            if (*(char *)((long)plVar25 + 0x45) == '\0') {
              uVar30 = 0x6d;
            }
            else {
              uVar30 = 0x6e;
              *(int *)((long)plVar25 + 0x2c) = iVar12;
            }
            FUN_00147958(param_1,iVar12,iVar11,puVar45,uVar30);
            if (((*(char *)((long)plVar25 + 0x45) == '\0') &&
                (*(short *)((long)puVar45 + 0x46) < 0x40)) &&
               ((*(uint *)(puVar45 + 8) >> 5 & 1) == 0)) {
              iVar12 = 0;
              for (uVar28 = *(ulong *)(param_2 + uVar27 * 0x1c + 0x18); uVar28 != 0;
                  uVar28 = uVar28 >> 1) {
                iVar12 = iVar12 + 1;
              }
              FUN_001287c4(lVar23,0xffffffff,(long)iVar12,0xfffffffd);
            }
            FUN_00114b84(lVar23,uVar50);
          }
          else {
            FUN_00139d54(param_1,iVar11,*(undefined4 *)(puVar45 + 7),0,*puVar45);
          }
        }
      }
      else {
        uVar30 = FUN_0011ee18(lVar24,puVar45[0xc]);
        FUN_0013a214(lVar23,0xa4,piVar60[0x12],0,0,uVar30,0xfffffff4);
      }
    }
    if ((*(uint *)(lVar48 + 0x28) >> 9 & 1) != 0) {
      lVar52 = *(long *)(lVar48 + 0x20);
      if ((((*(uint *)(puVar45 + 8) >> 5 & 1) == 0) || ((*(byte *)(lVar52 + 99) & 3) != 2)) ||
         ((local_f0 & 0x20) == 0)) {
        iVar12 = param_7;
        if (*(char *)((long)plVar25 + 0x45) == '\0') {
          if ((param_7 == 0) || ((local_f0 & 0x20) == 0)) {
            iVar12 = *(int *)((long)param_1 + 0x34);
            *(int *)((long)param_1 + 0x34) = iVar12 + 1;
            iVar16 = 0x6d;
          }
          else {
            iVar16 = 0x6c;
          }
        }
        else {
          for (lVar56 = *(long *)(*(long *)(param_2 + uVar27 * 0x1c + 10) + 0x10);
              lVar56 != 0 && lVar56 != lVar52; lVar56 = *(long *)(lVar56 + 0x28)) {
            iVar12 = iVar12 + 1;
          }
          iVar16 = 0x6e;
          *(int *)(plVar25 + 6) = iVar12;
        }
      }
      else {
        iVar16 = 0;
        iVar12 = *(int *)((long)plVar46 + 4);
      }
      *(int *)(plVar46 + 1) = iVar12;
      if (iVar16 != 0) {
        FUN_0013a098(lVar23,iVar16,iVar12,*(undefined4 *)(lVar52 + 0x58),iVar11);
        FUN_0014791c(param_1,lVar52);
        if (((((*(uint *)(lVar48 + 0x28) & 0xf) != 0) && ((*(uint *)(lVar48 + 0x28) & 0x8002) == 0))
            && ((*(ushort *)(plVar25 + 8) & 1) == 0)) && (*(char *)((long)plVar25 + 0x47) != '\x02')
           ) {
          FUN_00114b84(lVar23,2);
        }
      }
    }
    if (-1 < iVar11) {
      FUN_00162c0c(param_1,iVar11);
    }
    plVar46 = plVar46 + 0xb;
  }
  *(undefined4 *)((long)plVar25 + 0x4c) = *(undefined4 *)(lVar23 + 0xb8);
  if (*(char *)(lVar24 + 0x61) == '\0') {
    local_c8 = 0;
    local_170 = "BINARY";
    do {
      if (local_c4 <= local_c8) {
        return plVar25;
      }
      if ((*(uint *)(__s[9] + 0x28) >> 0xe & 1) != 0) {
        uVar55 = (uint)*(byte *)((long)__s + 0x2c);
        bVar6 = false;
        iVar13 = 0;
        uVar27 = 0;
        lVar52 = param_1[2];
        uVar10 = FUN_0013a1bc(lVar52,0x11);
        lVar48 = (long)(int)uVar55;
        plVar53 = (long *)__s[9];
        local_b0 = 0;
        plVar46 = (long *)plVar25[0x11];
        puVar45 = *(undefined8 **)(param_2 + lVar48 * 0x1c + 10);
        plVar61 = plVar46 + (long)*(int *)((long)plVar25 + 0x7c) * 8;
        for (; plVar46 < plVar61; plVar46 = plVar46 + 8) {
          if (((*plVar53 == 0) && ((*(ushort *)((long)plVar46 + 0x12) >> 1 & 1) == 0)) &&
             ((lVar56 = *plVar46, (*(uint *)(lVar56 + 4) & 1) == 0 &&
              (iVar11 = FUN_0011e0a8(lVar56,3,param_2[lVar48 * 0x1c + 0x12]), iVar11 != 0)))) {
            lVar26 = *param_1;
            uVar30 = FUN_0012a48c(lVar26,lVar56,0);
            local_b0 = FUN_0012e248(lVar26,local_b0,uVar30);
          }
          iVar11 = FUN_0012bf54(plVar46,param_2 + (ulong)uVar55 * 0x1c + 2,local_110);
          if (iVar11 != 0) {
            uVar40 = *(uint *)(plVar46 + 5);
            uVar28 = 1L << ((ulong)uVar40 & 0x3f);
            if (0x3f < (int)uVar40) {
              uVar28 = 0x8000000000000000;
            }
            if (!bVar6) {
              sqlite3_log(0x11c,"automatic index on %s(%s)",*puVar45,
                          *(undefined8 *)
                           (puVar45[1] +
                           (-(ulong)(uVar40 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar40 << 5)));
            }
            iVar11 = iVar13;
            if ((uVar27 & uVar28) == 0) {
              iVar11 = iVar13 + 1;
              iVar12 = FUN_00127f68(*param_1,plVar53,iVar11);
              if (iVar12 != 0) goto LAB_00170474;
              uVar27 = uVar27 | uVar28;
              *(long **)(plVar53[7] + (long)iVar13 * 8) = plVar46;
            }
            bVar6 = true;
            iVar13 = iVar11;
          }
        }
        *(short *)(plVar53 + 3) = (short)iVar13;
        *(short *)((long)plVar53 + 0x2c) = (short)iVar13;
        *(undefined4 *)(plVar53 + 5) = 0x4241;
        uVar28 = 0;
        uVar27 = (~uVar27 | 0x8000000000000000) & *(ulong *)(param_2 + lVar48 * 0x1c + 0x18);
        sVar9 = *(short *)((long)puVar45 + 0x46);
        iVar11 = (int)sVar9;
        if (0x3f < sVar9) {
          sVar9 = 0x3f;
        }
        for (; (int)uVar28 < (int)sVar9; uVar28 = (ulong)((int)uVar28 + 1)) {
          iVar13 = iVar13 + ((uint)(uVar27 >> (uVar28 & 0x3f)) & 1);
        }
        if ((long)*(ulong *)(param_2 + lVar48 * 0x1c + 0x18) < 0) {
          iVar13 = iVar13 + iVar11 + -0x3f;
        }
        puVar62 = (undefined8 *)FUN_001258b8(*param_1,iVar13 + 1U & 0xffff,0,&local_50);
        if (puVar62 != (undefined8 *)0x0) {
          plVar53[4] = (long)puVar62;
          *puVar62 = "auto-index";
          iVar11 = 0;
          uVar28 = 0;
          puVar62[3] = puVar45;
          for (plVar46 = (long *)plVar25[0x11]; plVar46 < plVar61; plVar46 = plVar46 + 8) {
            iVar12 = FUN_0012bf54(plVar46,param_2 + (ulong)uVar55 * 0x1c + 2,local_110);
            if (iVar12 != 0) {
              uVar40 = *(uint *)(plVar46 + 5);
              uVar31 = 1L << ((ulong)uVar40 & 0x3f);
              if (0x3f < (int)uVar40) {
                uVar31 = 0x8000000000000000;
              }
              if ((uVar28 & uVar31) == 0) {
                lVar48 = (long)iVar11;
                lVar56 = *plVar46;
                uVar28 = uVar28 | uVar31;
                *(short *)(puVar62[1] + lVar48 * 2) = (short)uVar40;
                puVar32 = (undefined8 *)
                          FUN_00148690(param_1,*(undefined8 *)(lVar56 + 0x10),
                                       *(undefined8 *)(lVar56 + 0x18));
                if (puVar32 == (undefined8 *)0x0) {
                  pcVar59 = local_170;
                }
                else {
                  pcVar59 = (char *)*puVar32;
                }
                iVar11 = iVar11 + 1;
                *(char **)(puVar62[8] + lVar48 * 8) = pcVar59;
              }
            }
          }
          lVar56 = puVar62[1];
          lVar48 = puVar62[8];
          for (uVar28 = 0; (int)uVar28 < (int)sVar9; uVar28 = (ulong)((int)uVar28 + 1)) {
            if ((uVar27 >> (uVar28 & 0x3f) & 1) != 0) {
              lVar26 = (long)iVar11;
              iVar11 = iVar11 + 1;
              *(short *)(lVar56 + lVar26 * 2) = (short)uVar28;
              *(char **)(lVar48 + lVar26 * 8) = "BINARY";
            }
          }
          if (*(long *)(param_2 + (long)(int)uVar55 * 0x1c + 0x18) < 0) {
            lVar26 = (long)iVar11;
            for (iVar12 = 0x3f; iVar11 = (int)lVar26, iVar12 < *(short *)((long)puVar45 + 0x46);
                iVar12 = iVar12 + 1) {
              *(short *)(lVar56 + lVar26 * 2) = (short)iVar12;
              *(char **)(lVar48 + lVar26 * 8) = "BINARY";
              lVar26 = lVar26 + 1;
            }
          }
          *(undefined2 *)(lVar56 + (long)iVar11 * 2) = 0xffff;
          *(char **)(lVar48 + (long)iVar11 * 8) = "BINARY";
          iVar12 = *(int *)((long)param_1 + 0x34);
          *(int *)((long)param_1 + 0x34) = iVar12 + 1;
          *(int *)(__s + 1) = iVar12;
          FUN_0013a0f4(lVar52,0x70,iVar12,iVar13 + 1U);
          FUN_0014791c(param_1,puVar62);
          bVar47 = *(byte *)((long)__s + 0x2c);
          lVar56 = *(long *)(plVar25[0xd] + 8);
          lVar48 = lVar56 + (ulong)bVar47 * 0x70;
          if ((*(byte *)(lVar48 + 0x45) >> 4 & 1) == 0) {
            iVar13 = FUN_0013a76c(lVar52,0x24,*(int *)((long)__s + 4));
            uVar18 = 0;
          }
          else {
            uVar14 = *(undefined4 *)(lVar48 + 0x3c);
            uVar18 = FUN_0013a0f4(lVar52,0x46,0,0);
            FUN_0013a098(lVar52,0xd,uVar14,0,*(undefined4 *)(lVar48 + 0x38));
            iVar13 = FUN_0013a76c(lVar52,0xe,uVar14);
          }
          if (local_b0 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = FUN_00139e74(*(undefined8 *)(lVar52 + 0x18));
            FUN_0016c240(param_1,local_b0,uVar14,0x10);
            *(uint *)(plVar53 + 5) = *(uint *)(plVar53 + 5) | 0x20000;
          }
          uVar15 = FUN_001154cc(param_1);
          iVar12 = FUN_0016c534(param_1,puVar62,*(int *)((long)__s + 4),uVar15,0,0,0,0);
          FUN_0013a0f4(lVar52,0x85,(int)__s[1],uVar15);
          FUN_00114b84(lVar52,0x10);
          if (local_b0 != 0) {
            FUN_00114b68(lVar52,uVar14);
          }
          uVar27 = (ulong)*(uint *)((long)__s + 4);
          lVar56 = lVar56 + (ulong)bVar47 * 0x70;
          if ((*(byte *)(lVar56 + 0x45) >> 4 & 1) == 0) {
            FUN_0013a0f4(lVar52,5,uVar27,iVar13 + 1);
          }
          else {
            lVar48 = FUN_00114ba8(lVar52,uVar18);
            uVar18 = *(undefined4 *)(lVar56 + 0x40);
            *(int *)(lVar48 + 8) = iVar11 + iVar12;
            FUN_00116390(param_1,iVar13,uVar27 & 0xffffffff,uVar18,1);
            FUN_0013a828(lVar52,iVar13);
            *(byte *)(lVar56 + 0x45) = *(byte *)(lVar56 + 0x45) & 0xef;
          }
          FUN_00114b84(lVar52,3);
          FUN_00124204(lVar52,iVar13);
          FUN_0011e894(param_1,uVar15);
          FUN_00124204(lVar52,uVar10);
        }
LAB_00170474:
        FUN_0012d1c4(*param_1,local_b0);
        if (*(char *)(lVar24 + 0x61) != '\0') break;
      }
      plVar46 = (long *)param_1[0x14];
      if ((long *)param_1[0x14] == (long *)0x0) {
        plVar46 = param_1;
      }
      if (*(char *)((long)plVar46 + 0x10b) == '\x02') {
        FUN_0014ee58(param_1,param_2,__s,local_f0);
      }
      plVar46 = (long *)*plVar25;
      bVar47 = *(byte *)((long)__s + 0x2c);
      uVar28 = (ulong)bVar47;
      lVar56 = plVar46[2];
      *(int *)(__s + 4) = *(int *)(lVar23 + 0xb8);
      lVar48 = *plVar46;
      lVar52 = plVar25[1];
      lVar26 = __s[9];
      iVar13 = *(int *)(lVar52 + uVar28 * 0x70 + 0x48);
      uVar27 = FUN_00116354(plVar25 + 0x52,iVar13);
      __s[10] = local_110 & (uVar27 ^ 0xffffffffffffffff);
      uVar27 = plVar25[0xb];
      if ((*(uint *)(lVar26 + 0x28) >> 6 & 1) == 0) {
        local_178 = 0;
      }
      else {
        local_178 = (uint)(((ulong)*(ushort *)(plVar25 + 8) ^ 0x20) >> 5) & 1;
      }
      iVar11 = FUN_00139e74(*(undefined8 *)(lVar56 + 0x18));
      uVar30 = *(undefined8 *)(lVar56 + 0x18);
      *(int *)((long)__s + 0xc) = iVar11;
      *(int *)(__s + 2) = iVar11;
      iVar12 = FUN_00139e74(uVar30);
      *(int *)(__s + 3) = iVar12;
      if ((*(char *)((long)__s + 0x2c) != '\0') &&
         ((*(byte *)(lVar52 + uVar28 * 0x70 + 0x44) >> 3 & 1) != 0)) {
        iVar16 = (int)plVar46[7] + 1;
        *(int *)(plVar46 + 7) = iVar16;
        *(int *)__s = iVar16;
        FUN_0013a0f4(lVar56,0x46,0);
      }
      iVar16 = local_c8;
      for (plVar61 = __s; (iVar16 != 0 && ((int)*plVar61 == 0)); plVar61 = plVar61 + -0xb) {
        iVar16 = iVar16 + -1;
      }
      lVar33 = lVar52 + uVar28 * 0x70;
      if ((*(byte *)(lVar33 + 0x45) >> 4 & 1) == 0) {
        uVar27 = uVar27 >> ((ulong)(byte)local_c8 & 0x3f);
        local_b8 = (uint *)(uVar27 & 1);
        uVar55 = *(uint *)(lVar26 + 0x28);
        if ((uVar55 >> 10 & 1) != 0) {
          uVar50 = *(ushort *)(lVar26 + 0x2c);
          uVar28 = 0;
          iVar16 = FUN_00115500(plVar46,uVar50 + 2);
          iVar11 = *(int *)((long)__s + 0xc);
          while( true ) {
            uVar40 = (uint)uVar28;
            uVar55 = (uint)uVar50;
            if (uVar55 == uVar40 || (int)(uint)uVar50 < (int)uVar40) break;
            iVar17 = iVar16 + 2 + uVar40;
            plVar61 = *(long **)(*(long *)(lVar26 + 0x38) + uVar28 * 8);
            if (plVar61 != (long *)0x0) {
              if ((*(ushort *)((long)plVar61 + 0x14) & 1) == 0) {
                FUN_0016b610(plVar46,*(undefined8 *)(*plVar61 + 0x18),iVar17,1);
              }
              else {
                FUN_0016ebe0(plVar46,plVar61,__s,uVar28 & 0xffffffff,uVar27 & 1,iVar17);
                iVar11 = (int)__s[2];
              }
            }
            uVar28 = uVar28 + 1;
          }
          FUN_0013a0f4(lVar56,0x46,*(undefined4 *)(lVar26 + 0x18),iVar16);
          FUN_0013a0f4(lVar56,0x46,uVar55,iVar16 + 1);
          uVar27 = (ulong)(uVar55 - 1);
          uVar10 = 0xfffffff9;
          if (*(char *)(lVar26 + 0x1c) == '\0') {
            uVar10 = 0xffffffff;
          }
          uVar28 = -(ulong)(uVar55 - 1 >> 0x1f) & 0xfffffff800000000 | uVar27 << 3;
          FUN_0013a214(lVar56,9,iVar13,iVar11,iVar16,*(undefined8 *)(lVar26 + 0x20),uVar10);
          *(undefined1 *)(lVar26 + 0x1c) = 0;
          *(int *)(__s + 6) = iVar13;
          iVar11 = (int)__s[7];
          uVar38 = 0x3c;
          if (*(char *)((long)plVar25 + 0x45) != '\0') {
            uVar38 = 0xab;
          }
          *(undefined1 *)((long)__s + 0x2d) = uVar38;
          *(int *)((long)__s + 0x34) = *(int *)(lVar56 + 0xb8);
          while (uVar55 = (uint)uVar27, uVar55 != 0xffffffff) {
            plVar61 = *(long **)(*(long *)(lVar26 + 0x38) + uVar28);
            if (((int)uVar55 < 0x10) &&
               (((int)(uint)*(ushort *)(lVar26 + 0x1e) >> (uVar55 & 0x1f) & 1U) != 0)) {
              FUN_001161d0(__s,plVar61);
            }
            else if ((*(ushort *)((long)plVar61 + 0x14) & 1) != 0) {
              if (*(char *)(lVar48 + 0x61) == '\0') {
                iVar11 = iVar11 + -1;
                puVar34 = (undefined1 *)
                          FUN_00114ba8(lVar56,*(undefined4 *)(__s[8] + (long)iVar11 * 0x14 + 4));
                FUN_0013a098(lVar56,*puVar34,*(undefined4 *)(puVar34 + 4),
                             *(undefined4 *)(puVar34 + 8),*(undefined4 *)(puVar34 + 0xc));
              }
              lVar33 = FUN_00145c6c(plVar46,0x35,0,0);
              if (lVar33 != 0) {
                *(undefined8 *)(lVar33 + 0x10) = *(undefined8 *)(*plVar61 + 0x10);
                lVar35 = FUN_0012575c(lVar48,0xa4,0);
                *(long *)(lVar33 + 0x18) = lVar35;
                if (lVar35 != 0) {
                  lVar36 = __s[3];
                  *(uint *)(lVar35 + 0x2c) = iVar16 + 2 + uVar55;
                  FUN_0016c240(plVar46,lVar33,(int)lVar36,0);
                }
                *(undefined8 *)(lVar33 + 0x10) = 0;
                FUN_0012d1c4(lVar48,lVar33);
              }
            }
            uVar28 = uVar28 - 8;
            uVar27 = (ulong)(uVar55 - 1);
          }
          goto LAB_001707d8;
        }
        if (((uVar55 >> 8 & 1) != 0) && ((uVar55 & 5) != 0)) {
          uVar30 = **(undefined8 **)(lVar26 + 0x38);
          iVar11 = (int)plVar46[7] + 1;
          *(int *)(plVar46 + 7) = iVar11;
          iVar16 = FUN_0016ebe0(plVar46,uVar30,__s,0,uVar27 & 1,iVar11);
          if (iVar11 != iVar16) {
            FUN_0011e894(plVar46,iVar11);
          }
          FUN_0013a098(lVar56,0x1e,iVar13,(int)__s[2]);
LAB_0017098c:
          uVar38 = 0xab;
          goto LAB_001706f4;
        }
        uVar10 = *(undefined4 *)((long)plVar25 + (long)iVar16 * 0x58 + 0x3a4);
        if ((uVar55 & 0x102) == 0x102) {
          bVar6 = (uVar55 >> 5 & 1) == 0;
          if (bVar6) {
            puVar45 = (undefined8 *)0x0;
          }
          else {
            puVar45 = (undefined8 *)**(undefined8 **)(lVar26 + 0x38);
          }
          if ((uVar55 >> 4 & 1) == 0) {
            if ((uint)local_b8 == 0) {
              puVar62 = (undefined8 *)0x0;
              goto LAB_001709d8;
            }
LAB_00171e28:
            uVar30 = 0x20;
LAB_00171e2c:
            FUN_0013a0f4(lVar56,uVar30,iVar13,uVar10);
            puVar32 = puVar45;
          }
          else {
            puVar62 = *(undefined8 **)(*(long *)(lVar26 + 0x38) + (ulong)!bVar6 * 8);
            if ((uint)local_b8 == 0) {
LAB_001709d8:
              if (puVar45 == (undefined8 *)0x0) {
                uVar30 = 0x24;
                puVar45 = puVar62;
                goto LAB_00171e2c;
              }
              puVar32 = puVar62;
              puVar62 = puVar45;
            }
            else {
              puVar32 = puVar45;
              if (puVar62 == (undefined8 *)0x0) goto LAB_00171e28;
            }
            local_98 = CONCAT44(local_98._4_4_,0x18161719);
            pbVar58 = (byte *)*puVar62;
            uVar30 = *(undefined8 *)(pbVar58 + 0x18);
            iVar16 = FUN_0011524c(uVar30);
            if (iVar16 == 0) {
              uVar10 = FUN_0016b6e4(plVar46,uVar30,&local_50);
              FUN_001161d0(__s,puVar62);
              uVar55 = *pbVar58 - 0x36;
            }
            else {
              uVar10 = FUN_001154cc(plVar46);
              local_50 = CONCAT44(local_50._4_4_,uVar10);
              FUN_0016b610(plVar46,*(undefined8 *)(pbVar58 + 0x18),uVar10,1);
              uVar55 = *pbVar58 - 0x37 & 2 | 1;
            }
            FUN_0013a098(lVar56,*(undefined1 *)((long)&local_98 + (long)(int)uVar55),iVar13,iVar11,
                         uVar10);
            FUN_0011e894(plVar46,local_50 & 0xffffffff);
          }
          if (puVar32 == (undefined8 *)0x0) {
            iVar16 = 0;
            iVar17 = 0xab;
LAB_00170ae4:
            iVar22 = *(int *)(lVar56 + 0xb8);
            cVar7 = ((byte)local_b8 ^ 1) + 4;
          }
          else {
            pcVar59 = (char *)*puVar32;
            uVar30 = *(undefined8 *)(pcVar59 + 0x18);
            iVar16 = (int)plVar46[7] + 1;
            *(int *)(plVar46 + 7) = iVar16;
            FUN_0016b610(plVar46,uVar30,iVar16,1);
            iVar17 = FUN_0011524c(*(undefined8 *)(pcVar59 + 0x18));
            if (iVar17 == 0) {
              iVar17 = 0x36;
              if (*pcVar59 == '8' || *pcVar59 == '6') {
                iVar17 = 0x39;
                iVar22 = 0x37;
              }
              else {
                iVar22 = 0x38;
              }
              if ((uint)local_b8 != 0) {
                iVar17 = iVar22;
              }
              FUN_001161d0(__s,puVar32);
              goto LAB_00170ae4;
            }
            iVar22 = *(int *)(lVar56 + 0xb8);
            iVar17 = 0x38;
            if ((uint)local_b8 == 0) {
              iVar17 = 0x36;
            }
            cVar7 = '\x04';
            if ((uint)local_b8 == 0) {
              cVar7 = '\x05';
            }
          }
          *(char *)((long)__s + 0x2d) = cVar7;
          *(int *)(__s + 6) = iVar13;
          *(int *)((long)__s + 0x34) = iVar22;
          if (iVar17 != 0xab) {
            iVar22 = (int)plVar46[7] + 1;
            *(int *)(plVar46 + 7) = iVar22;
            FUN_0013a0f4(lVar56,0x81,iVar13,iVar22);
            FUN_0013a098(lVar56,iVar17,iVar16,iVar11,iVar22);
            FUN_00114b84(lVar56,0x53);
          }
          goto LAB_001707d8;
        }
        if ((uVar55 >> 9 & 1) != 0) {
          uVar39 = (uint)*(ushort *)(lVar26 + 0x1a);
          uVar40 = (uint)*(ushort *)(lVar26 + 0x1c);
          iVar11 = (int)__s[1];
          uVar50 = *(ushort *)(lVar26 + 0x18);
          uVar28 = (ulong)uVar50;
          lVar33 = *(long *)(lVar26 + 0x20);
          if ((((*(ushort *)(plVar25 + 8) & 1) == 0) || (*(char *)((long)plVar25 + 0x43) < '\x01'))
             || (*(ushort *)(lVar33 + 0x5e) <= uVar50)) {
            iVar16 = 0;
            uVar63 = 0;
          }
          else {
            iVar16 = 1;
            uVar63 = 1;
          }
          local_148 = (uint)uVar50;
          uVar51 = (uint)uVar50;
          if ((uVar55 >> 5 & 1) == 0) {
            local_108 = (long *)0x0;
            uVar41 = local_148;
          }
          else {
            local_108 = *(long **)(*(long *)(lVar26 + 0x38) + uVar28 * 8);
            if (uVar63 < uVar39) {
              uVar63 = uVar39;
            }
            uVar41 = uVar51 + 1;
          }
          plVar61 = local_108;
          if ((uVar55 >> 4 & 1) == 0) {
            local_100 = (long *)0x0;
          }
          else {
            local_100 = *(long **)(*(long *)(lVar26 + 0x38) + (long)(int)uVar41 * 8);
            if (uVar63 < uVar40) {
              uVar63 = uVar40;
            }
            if ((*(ushort *)((long)local_100 + 0x12) >> 8 & 1) != 0) {
              iVar17 = (int)plVar46[7] + 1;
              *(int *)(plVar46 + 7) = iVar17;
              *(int *)((long)__s + 0x24) = iVar17;
              FUN_0013a0f4(lVar56,0x46,1);
              lVar35 = *(long *)(lVar33 + 0x38);
              *(int *)(__s + 5) = *(int *)(lVar56 + 0xb8);
              uVar55 = *(int *)((long)__s + 0x24) << 1;
              *(uint *)((long)__s + 0x24) = uVar55;
              *(uint *)((long)__s + 0x24) =
                   *(char *)(lVar35 + uVar28) == '\x01' ^ (uint)local_b8 | uVar55;
            }
            if (local_108 == (long *)0x0) {
              sVar9 = *(short *)(*(long *)(lVar33 + 8) + uVar28 * 2);
              if (sVar9 < 0) {
                bVar6 = sVar9 == -2;
              }
              else {
                bVar6 = *(char *)(*(long *)(*(long *)(lVar33 + 0x18) + 8) +
                                  (-((ulong)(long)sVar9 >> 0x1f & 1) & 0xffffffe000000000 |
                                  ((long)sVar9 & 0xffffffffU) << 5) + 0x18) == '\0';
              }
              if (bVar6) {
                iVar16 = 1;
              }
            }
          }
          bVar6 = local_148 == *(ushort *)(lVar33 + 0x5e);
          if (uVar51 < *(ushort *)(lVar33 + 0x5e)) {
            bVar6 = (uint)local_b8 == (*(char *)(*(long *)(lVar33 + 0x38) + uVar28) == '\0');
LAB_00170cd8:
            if (!bVar6) goto LAB_0017127c;
            local_108 = local_100;
            local_100 = plVar61;
            uVar55 = uVar39 & 0xff;
            iVar17 = 0;
            local_15c = iVar16;
            uVar39 = uVar40;
            uVar40 = uVar55;
          }
          else {
            if ((uint)local_b8 != 0) goto LAB_00170cd8;
LAB_0017127c:
            local_15c = 0;
            iVar17 = iVar16;
          }
          lVar35 = plVar46[2];
          lVar36 = __s[9];
          uVar30 = *(undefined8 *)(lVar36 + 0x20);
          uVar4 = *(ushort *)(lVar36 + 0x2e);
          uVar28 = (ulong)uVar4;
          iVar16 = (int)plVar46[7] + 1;
          uVar5 = *(ushort *)(lVar36 + 0x18);
          iVar22 = uVar63 + uVar5;
          lVar64 = *plVar46;
          *(int *)(plVar46 + 7) = (int)plVar46[7] + iVar22;
          uVar30 = FUN_0012c00c(lVar64,uVar30);
          lVar64 = FUN_00125e54(lVar64,uVar30);
          if (uVar4 != 0) {
            iVar20 = (int)__s[1];
            uVar10 = 0x24;
            if ((uint)local_b8 != 0) {
              uVar10 = 0x20;
            }
            FUN_0013a76c(lVar35,uVar10,iVar20);
            uVar18 = FUN_0013a1bc(lVar35,0xb);
            uVar10 = 0x19;
            if ((uint)local_b8 != 0) {
              uVar10 = 0x16;
            }
            iVar19 = FUN_0013a1cc(lVar35,uVar10,iVar20,0,iVar16,uVar4);
            *(int *)((long)__s + 0x14) = iVar19;
            FUN_00124204(lVar35,uVar18);
            iVar19 = 0;
            do {
              FUN_0013a098(lVar35,0x5a,iVar20,iVar19,iVar16 + iVar19);
              iVar19 = iVar19 + 1;
            } while (iVar19 < (int)(uint)uVar4);
          }
          for (; iVar20 = (int)uVar28, iVar20 < (int)(uint)uVar5; uVar28 = uVar28 + 1) {
            plVar61 = *(long **)(*(long *)(lVar36 + 0x38) + uVar28 * 8);
            iVar19 = iVar16 + iVar20;
            iVar21 = FUN_0016ebe0(plVar46,plVar61,__s,uVar28 & 0xffffffff,uVar27 & 1,iVar19);
            if (iVar19 != iVar21) {
              if (iVar22 == 1) {
                FUN_0011e894(plVar46,iVar16);
                iVar16 = iVar21;
              }
              else {
                FUN_0013a0f4(lVar35,0x4f,iVar21,iVar19);
              }
            }
            if ((*(ushort *)((long)plVar61 + 0x14) & 1) == 0) {
              if ((*(ushort *)((long)plVar61 + 0x14) >> 8 & 1) == 0) {
                uVar30 = *(undefined8 *)(*plVar61 + 0x18);
                if (((*(ushort *)((long)plVar61 + 0x12) >> 0xb & 1) == 0) &&
                   (iVar19 = FUN_0011541c(uVar30), iVar19 != 0)) {
                  FUN_0013a0f4(lVar35,0x32,iVar20 + iVar16,*(int *)((long)__s + 0xc));
                }
                if (lVar64 != 0) {
                  cVar7 = FUN_0012bd60(uVar30,*(undefined1 *)(lVar64 + uVar28));
                  if (cVar7 == 'A') {
                    *(undefined1 *)(lVar64 + uVar28) = 0x41;
                  }
                  if ((*(char *)(lVar64 + uVar28) == 'A') ||
                     (iVar20 = FUN_0011e654(uVar30), iVar20 != 0)) goto LAB_00171304;
                }
              }
            }
            else if (((*(uint *)(*plVar61 + 4) >> 0xb & 1) != 0) && (lVar64 != 0)) {
LAB_00171304:
              *(undefined1 *)(lVar64 + uVar28) = 0x41;
            }
          }
          if ((lVar64 == 0) || (uVar40 == 0)) {
            lVar35 = 0;
          }
          else {
            lVar35 = FUN_00125e54(lVar48,lVar64 + (ulong)uVar50);
          }
          iVar22 = (int)__s[2];
          local_17c = (uint)(uVar51 != 0 || local_108 != (long *)0x0);
          if (local_108 == (long *)0x0) {
            if (local_100 != (long *)0x0) {
              uVar55 = 1;
              goto LAB_00170e84;
            }
            uVar55 = 1;
            local_138 = 1;
LAB_001713d4:
            if (iVar17 == 0) {
              uVar63 = uVar51;
            }
            else {
              uVar55 = 0;
              FUN_0013a0f4(lVar56,0x49,0,uVar51 + iVar16);
              local_17c = 1;
              uVar63 = uVar51 + 1;
            }
          }
          else {
            uVar55 = (uint)((*(ushort *)((long)local_108 + 0x14) & 0x28) != 0);
            if (local_100 == (long *)0x0) {
              local_138 = 1;
            }
            else {
LAB_00170e84:
              local_138 = (uint)((*(ushort *)((long)local_100 + 0x14) & 0x28) != 0);
              if (local_108 == (long *)0x0) goto LAB_001713d4;
            }
            uVar30 = *(undefined8 *)(*local_108 + 0x18);
            iVar17 = (uint)uVar50 + iVar16;
            FUN_0016b610(plVar46,uVar30,iVar17,uVar39);
            FUN_0011ef50(lVar56,(int *)((long)__s + 0x24),*(undefined2 *)((long)local_108 + 0x12));
            iVar20 = FUN_0011541c(uVar30);
            if (iVar20 != 0) {
              FUN_0013a0f4(lVar56,0x32,iVar17,iVar22);
            }
            if (lVar64 != 0) {
              FUN_0012bdb8(uVar30,uVar39,lVar64 + (ulong)uVar50);
            }
            iVar17 = FUN_0011524c(uVar30);
            uVar63 = uVar51 + uVar39;
            if (iVar17 == 0) {
              iVar17 = 0;
              FUN_001161d0(__s,local_108);
            }
            else {
              iVar17 = 0;
              uVar55 = 1;
            }
          }
          FUN_0013a4c4(plVar46[2],iVar16,uVar63 - iVar17,lVar64);
          if ((*(ushort *)(lVar26 + 0x2e) == 0) || (uVar63 != *(ushort *)(lVar26 + 0x2e))) {
            if ((*(uint *)(lVar26 + 0x28) >> 0x12 & 1) != 0) {
              FUN_0013a76c(lVar56,0x77,iVar11);
            }
            FUN_0013a1cc(lVar56,(&DAT_001adf93)[(int)(uVar55 * 2 + local_17c * 4 + (uint)local_b8)],
                         iVar11,iVar22,iVar16,uVar63);
          }
          if (local_100 == (long *)0x0) {
            if (local_15c != 0) {
              FUN_0013a0f4(lVar56,0x49,0,uVar51 + iVar16);
              local_138 = 0;
              local_148 = uVar51 + 1;
            }
          }
          else {
            uVar30 = *(undefined8 *)(*local_100 + 0x18);
            iVar17 = uVar51 + iVar16;
            FUN_0016b610(plVar46,uVar30,iVar17,uVar40);
            FUN_0011ef50(lVar56,(int *)((long)__s + 0x24),*(undefined2 *)((long)local_100 + 0x12));
            iVar20 = FUN_0011541c(uVar30);
            if (iVar20 != 0) {
              FUN_0013a0f4(lVar56,0x32,iVar17,iVar22);
            }
            if (lVar35 != 0) {
              FUN_0012bdb8(uVar30,uVar40,lVar35);
              FUN_0013a4c4(plVar46[2],iVar17,uVar40,lVar35);
            }
            local_148 = uVar50 + uVar40;
            iVar17 = FUN_0011524c(uVar30);
            if (iVar17 == 0) {
              FUN_001161d0(__s,local_100);
            }
            else {
              local_138 = 1;
            }
          }
          FUN_001269e8(lVar48,lVar64);
          FUN_001269e8(lVar48,lVar35);
          *(int *)((long)__s + 0x34) = *(int *)(lVar56 + 0xb8);
          if (local_148 != 0) {
            FUN_0013a1cc(lVar56,(&DAT_001adf9b)[(int)(local_138 + (uint)local_b8 * 2)],iVar11,iVar22
                         ,iVar16,local_148);
          }
          if ((*(uint *)(lVar26 + 0x28) >> 0x12 & 1) != 0) {
            FUN_0013a0f4(lVar56,0x77,iVar11,1);
          }
          if (local_178 == 0) {
            if ((*(uint *)(*(long *)(lVar33 + 0x18) + 0x40) >> 5 & 1) == 0) {
              if (((*(ushort *)(plVar25 + 8) >> 10 & 1) == 0) &&
                 (((*(ushort *)(plVar25 + 8) >> 0xc & 1) == 0 ||
                  (*(char *)((long)plVar25 + 0x45) != '\x01')))) {
                puVar45 = (undefined8 *)*plVar25;
                uVar30 = puVar45[2];
                FUN_0013a098(uVar30,0x87,iVar11,0,iVar13);
                if ((*(ushort *)(plVar25 + 8) >> 5 & 1) != 0) {
                  puVar62 = (undefined8 *)puVar45[0x14];
                  if ((undefined8 *)puVar45[0x14] == (undefined8 *)0x0) {
                    puVar62 = puVar45;
                  }
                  if (*(int *)(puVar62 + 0xe) == 0) {
                    lVar48 = *(long *)(lVar33 + 0x18);
                    uVar55 = (int)*(short *)(lVar48 + 0x46) + 1;
                    piVar60 = (int *)FUN_0012584c(*puVar45,-(ulong)(uVar55 >> 0x1f) &
                                                           0xfffffffc00000000 | (ulong)uVar55 << 2);
                    if (piVar60 != (int *)0x0) {
                      uVar50 = *(ushort *)(lVar33 + 0x60);
                      *piVar60 = (int)*(short *)(lVar48 + 0x46);
                      for (lVar48 = 0; (int)lVar48 < (int)(uVar50 - 1); lVar48 = lVar48 + 1) {
                        sVar9 = *(short *)(*(long *)(lVar33 + 8) + lVar48 * 2);
                        if (-1 < sVar9) {
                          piVar60[(long)sVar9 + 1] = (int)lVar48 + 1;
                        }
                      }
                      FUN_001287c4(uVar30,0xffffffff,piVar60,0xfffffff1);
                    }
                  }
                }
              }
              else {
                iVar16 = (int)plVar46[7] + 1;
                *(int *)(plVar46 + 7) = iVar16;
                FUN_0013a0f4(lVar56,0x88,iVar11,iVar16);
                FUN_0013a098(lVar56,0x1f,iVar13,0,iVar16);
              }
            }
            else if (iVar13 != iVar11) {
              lVar35 = FUN_0011ea28(*(undefined8 *)(*(long *)(lVar33 + 0x18) + 0x10));
              iVar16 = FUN_00115500(plVar46,*(undefined2 *)(lVar35 + 0x5e));
              for (lVar48 = 0; (int)lVar48 < (int)(uint)*(ushort *)(lVar35 + 0x5e);
                  lVar48 = lVar48 + 1) {
                sVar9 = FUN_0011590c(lVar33,*(undefined2 *)(*(long *)(lVar35 + 8) + lVar48 * 2));
                FUN_0013a098(lVar56,0x5a,iVar11,(int)sVar9,iVar16 + (int)lVar48);
              }
              FUN_0013a1cc(lVar56,0x1c,iVar13,iVar12,iVar16);
            }
          }
          if (((int)*__s == 0) && (piVar60 = *(int **)(lVar33 + 0x50), piVar60 != (int *)0x0)) {
            local_50 = 0;
            local_40 = (undefined1 *)0x0;
            uStack_38 = 0;
            local_30 = 0;
            local_48 = FUN_0014d89c;
            local_28 = &local_98;
            local_90 = iVar13;
            local_8c = iVar11;
            for (lVar48 = 0; (int)lVar48 < *piVar60; lVar48 = lVar48 + 1) {
              if (*(short *)(*(long *)(lVar33 + 8) + lVar48 * 2) == -2) {
                local_98 = *(long *)(piVar60 + lVar48 * 8 + 2);
                local_88 = (int)lVar48;
                FUN_0011dfcc(&local_50,plVar25[4]);
                FUN_0011dfdc(&local_50,plVar25[2]);
                FUN_0011dfdc(&local_50,plVar25[3]);
              }
            }
          }
          uVar55 = *(uint *)(lVar26 + 0x28);
          if ((uVar55 >> 0xc & 1) == 0) {
            uVar38 = 4;
            if ((uint)local_b8 == 0) {
              uVar38 = 5;
            }
          }
          else {
            uVar38 = 0xab;
          }
          *(undefined1 *)((long)__s + 0x2d) = uVar38;
          *(int *)(__s + 6) = iVar11;
          *(byte *)((long)__s + 0x2e) = (byte)(uVar55 >> 0x10) & 1;
          if ((uVar55 & 0xf) == 0) {
            *(undefined1 *)((long)__s + 0x2f) = 1;
          }
          if (local_178 != 0) goto LAB_001707d8;
          iVar11 = 1;
          goto LAB_001711d8;
        }
        if ((uVar55 >> 0xd & 1) == 0) {
          if ((*(byte *)(lVar33 + 0x45) >> 5 & 1) == 0) {
            *(undefined *)((long)__s + 0x2d) = (&DAT_001adf9f)[(int)(uint)local_b8];
            *(int *)(__s + 6) = iVar13;
            iVar11 = FUN_0013a0f4(lVar56,(&DAT_001adfa1)[(int)(uint)local_b8],iVar13,uVar10);
            *(int *)((long)__s + 0x34) = iVar11 + 1;
            *(undefined1 *)((long)__s + 0x2f) = 1;
            goto LAB_001707d8;
          }
          goto LAB_0017098c;
        }
        iVar16 = *(int *)((long)plVar46 + 0x34);
        *(int *)((long)plVar46 + 0x34) = iVar16 + 1;
        iVar11 = (int)plVar46[7] + 1;
        *(int *)(plVar46 + 7) = iVar11;
        uVar10 = FUN_00139e74(*(undefined8 *)(lVar56 + 0x18));
        lVar33 = *(long *)(lVar52 + uVar28 * 0x70 + 0x28);
        lVar26 = **(long **)(lVar26 + 0x38);
        lVar35 = *(long *)(lVar26 + 0x28);
        *(undefined1 *)((long)__s + 0x2d) = 0x42;
        *(int *)(__s + 6) = iVar11;
        if (*(byte *)((long)plVar25 + 0x42) < 2) {
          local_b8 = (uint *)plVar25[1];
LAB_001716cc:
          if ((*(ushort *)(plVar25 + 8) >> 4 & 1) == 0) {
            if ((*(uint *)(lVar33 + 0x40) >> 5 & 1) == 0) {
              iVar17 = (int)plVar46[7] + 1;
              *(int *)(plVar46 + 7) = iVar17;
              FUN_0013a0f4(lVar56,0x49,0,iVar17);
            }
            else {
              lVar36 = FUN_0011ea28(*(undefined8 *)(lVar33 + 0x10));
              iVar17 = *(int *)((long)plVar46 + 0x34);
              uVar8 = *(undefined2 *)(lVar36 + 0x5e);
              *(int *)((long)plVar46 + 0x34) = iVar17 + 1;
              FUN_0013a0f4(lVar56,0x71,iVar17,uVar8);
              FUN_0014791c(plVar46,lVar36);
            }
            iVar22 = (int)plVar46[7] + 1;
            *(int *)(plVar46 + 7) = iVar22;
          }
          else {
            iVar22 = 0;
            iVar17 = 0;
          }
          uVar18 = FUN_0013a0f4(lVar56,0x46,0,iVar11);
          if (*(int *)((long)plVar25 + 0x7c) < 2) {
LAB_00171730:
            lVar36 = 0;
          }
          else {
            lVar64 = 0;
            for (lVar36 = 0; (int)lVar36 < *(int *)((long)plVar25 + 0x7c); lVar36 = lVar36 + 1) {
              lVar49 = plVar25[0x11] + lVar36 * 0x40;
              if (((lVar26 != lVar49) && ((*(ushort *)(lVar49 + 0x12) & 6) == 0)) &&
                 ((*(ushort *)(lVar49 + 0x14) & 0x1fff) != 0)) {
                uVar30 = FUN_0012a48c(lVar48,*(undefined8 *)(plVar25[0x11] + lVar36 * 0x40),0);
                lVar64 = FUN_0012e248(lVar48,lVar64,uVar30);
              }
            }
            if (lVar64 == 0) goto LAB_00171730;
            lVar36 = FUN_00145c6c(plVar46,300,0,lVar64);
          }
          uVar50 = *(ushort *)(plVar25 + 8);
          FUN_0014ddd0(plVar46,1,"MULTI-INDEX OR");
          bVar6 = false;
          local_108 = (long *)0x0;
          for (local_e8 = 0; (int)local_e8 < *(int *)(lVar35 + 0x14); local_e8 = local_e8 + 1) {
            lVar64 = *(long *)(lVar35 + 0x20) + local_e8 * 0x40;
            if ((iVar13 == *(int *)(lVar64 + 0x1c)) || ((*(ushort *)(lVar64 + 0x14) >> 10 & 1) != 0)
               ) {
              lVar64 = *(long *)(*(long *)(lVar35 + 0x20) + local_e8 * 0x40);
              if (lVar36 != 0) {
                *(long *)(lVar36 + 0x10) = lVar64;
                lVar64 = lVar36;
              }
              lVar64 = FUN_0016f124(plVar46,local_b8,lVar64,0,0,uVar50 & 0x400 | 0x20,iVar16);
              if (lVar64 != 0) {
                plVar61 = (long *)plVar46[0x14];
                if ((long *)plVar46[0x14] == (long *)0x0) {
                  plVar61 = plVar46;
                }
                if (*(char *)((long)plVar61 + 0x10b) == '\x02') {
                  FUN_0014ee58(plVar46,local_b8,lVar64 + 0x398,0);
                }
                if ((*(ushort *)(plVar25 + 8) >> 4 & 1) == 0) {
                  iVar19 = (int)local_e8;
                  if ((int)local_e8 == *(int *)(lVar35 + 0x14) + -1) {
                    iVar19 = -1;
                  }
                  if ((*(uint *)(lVar33 + 0x40) >> 5 & 1) == 0) {
                    FUN_0014dca4(lVar56,lVar33,iVar13,0xffffffff,iVar22);
                    iVar20 = FUN_0013a1cc(lVar56,0x2a,iVar17,0,iVar22,iVar19);
                  }
                  else {
                    lVar37 = FUN_0011ea28(*(undefined8 *)(lVar33 + 0x10));
                    uVar4 = *(ushort *)(lVar37 + 0x5e);
                    iVar21 = FUN_00115500(plVar46,uVar4);
                    for (lVar49 = 0; (int)lVar49 < (int)(uint)uVar4; lVar49 = lVar49 + 1) {
                      FUN_0014dca4(lVar56,lVar33,iVar13,
                                   (long)*(short *)(*(long *)(lVar37 + 8) + lVar49 * 2),
                                   iVar21 + (int)lVar49);
                    }
                    if (iVar19 == 0) {
                      FUN_0013a098(lVar56,0x66,iVar21,uVar4,iVar22);
                      FUN_0013a1cc(lVar56,0x85,iVar17,iVar22,iVar21,uVar4);
                      iVar20 = 0;
                    }
                    else {
                      iVar20 = FUN_0013a1cc(lVar56,0x1d,iVar17,0,iVar21,uVar4);
                      if (-1 < iVar19) {
                        FUN_0013a098(lVar56,0x66,iVar21,uVar4,iVar22);
                        FUN_0013a1cc(lVar56,0x85,iVar17,iVar22,iVar21,uVar4);
                        FUN_00114b84(lVar56,0x10);
                      }
                    }
                    FUN_0011e8b8(plVar46,iVar21,uVar4);
                  }
                }
                else {
                  iVar20 = 0;
                }
                FUN_0013a0f4(lVar56,0xc,iVar11,uVar10);
                if (iVar20 != 0) {
                  FUN_00124204(lVar56,iVar20);
                }
                if (*(char *)(lVar64 + 0x46) != '\0') {
                  bVar6 = true;
                }
                if (((*(uint *)(*(long *)(lVar64 + 0x3e0) + 0x28) >> 9 & 1) == 0) ||
                   ((lVar49 = *(long *)(*(long *)(lVar64 + 0x3e0) + 0x20), (int)local_e8 != 0 &&
                    (local_108 != (long *)lVar49)))) {
                  lVar49 = 0;
                }
                else if (((*(uint *)(lVar33 + 0x40) >> 5 & 1) != 0) &&
                        ((*(byte *)(lVar49 + 99) & 3) == 2)) {
                  lVar49 = 0;
                }
                FUN_0013a934(lVar64);
                local_108 = (long *)lVar49;
              }
            }
          }
          FUN_00114be0(plVar46);
          __s[7] = (long)local_108;
          if (local_108 != (long *)0x0) {
            *(int *)(__s + 1) = iVar16;
          }
          if (lVar36 != 0) {
            *(undefined8 *)(lVar36 + 0x10) = 0;
            FUN_0012d1c4(lVar48,lVar36);
          }
          uVar14 = *(undefined4 *)(lVar56 + 0xb8);
          lVar33 = FUN_00114ba8(lVar56,uVar18);
          iVar11 = *(int *)((long)__s + 0xc);
          *(undefined4 *)(lVar33 + 4) = uVar14;
          FUN_0013a828(lVar56,iVar11);
          FUN_00114b68(lVar56,uVar10);
          if (1 < *(byte *)((long)plVar25 + 0x42)) {
            FUN_001269e8(lVar48,local_b8);
          }
          if (!bVar6) {
            FUN_001161d0(__s,lVar26);
          }
          goto LAB_001707d8;
        }
        uVar55 = (uint)*(byte *)((long)plVar25 + 0x42) - local_c8;
        iVar17 = uVar55 - 1;
        local_b8 = (uint *)FUN_001257a0(lVar48,(long)iVar17 * 0x70 + 0x78);
        if (local_b8 != (uint *)0x0) {
          uVar55 = uVar55 & 0xff;
          local_b8[1] = uVar55;
          *local_b8 = uVar55;
          lVar36 = 0;
          memcpy(local_b8 + 2,(void *)(lVar52 + (ulong)(uint)bVar47 * 0x70 + 8),0x70);
          lVar64 = plVar25[1];
          while (lVar36 = lVar36 + 1, (int)lVar36 <= iVar17) {
            memcpy(local_b8 + lVar36 * 0x1c + 2,
                   (void *)(lVar64 + 8 + (ulong)*(byte *)((long)__s + lVar36 * 0x58 + 0x2c) * 0x70),
                   0x70);
          }
          goto LAB_001716cc;
        }
      }
      else {
        uVar10 = *(undefined4 *)(lVar33 + 0x3c);
        FUN_0013a098(lVar56,0xd,uVar10,0,*(undefined4 *)(lVar33 + 0x38));
        iVar11 = FUN_0013a0f4(lVar56,0xe,uVar10,iVar11);
        *(int *)((long)__s + 0x34) = iVar11;
        uVar38 = 0xb;
LAB_001706f4:
        *(undefined1 *)((long)__s + 0x2d) = uVar38;
LAB_001707d8:
        lVar33 = 0;
        iVar11 = 2;
LAB_001711d8:
        do {
          plVar61 = (long *)plVar25[0x11];
          iVar16 = 0;
          for (iVar17 = *(int *)((long)plVar25 + 0x7c); 0 < iVar17; iVar17 = iVar17 + -1) {
            if ((*(ushort *)((long)plVar61 + 0x12) & 6) == 0) {
              if ((plVar61[7] & __s[10]) == 0) {
                lVar48 = *plVar61;
                if (((*(byte *)(lVar52 + (long)(int)(uint)bVar47 * 0x70 + 0x44) >> 3 & 1) == 0) ||
                   ((*(uint *)(lVar48 + 4) & 1) != 0)) {
                  if (iVar11 == 1) {
                    local_90 = *(int *)((long)__s + 4);
                    local_50 = 0;
                    local_40 = (undefined1 *)0x0;
                    uStack_38 = 0;
                    local_30 = 0;
                    local_48 = (code *)&LAB_0011ea48;
                    local_28 = &local_98;
                    local_98 = lVar33;
                    FUN_0011dfcc(&local_50,lVar48);
                    if (local_30._4_1_ == '\0') goto LAB_00171c5c;
                    iVar16 = 2;
                  }
                  else {
                    if (iVar11 != 3) {
LAB_00171c5c:
                      if ((*(ushort *)((long)plVar61 + 0x12) >> 0xc & 1) != 0) {
                        if (iVar16 == 0) {
                          iVar16 = 3;
                        }
                        goto LAB_00171be4;
                      }
                    }
                    if (((*(ushort *)((long)plVar61 + 0x12) >> 9 & 1) == 0) ||
                       (uVar55 = *(uint *)((long)__s + 0x24), uVar55 == 0)) {
                      iVar22 = 0;
                    }
                    else {
                      uVar10 = 0x12;
                      if ((uVar55 & 1) != 0) {
                        uVar10 = 0x14;
                      }
                      iVar22 = FUN_0013a76c(lVar56,uVar10,uVar55 >> 1);
                    }
                    FUN_0016c240(plVar46,lVar48,iVar12,0x10);
                    if (iVar22 != 0) {
                      FUN_00124204(lVar56,iVar22);
                    }
                    *(ushort *)((long)plVar61 + 0x12) = *(ushort *)((long)plVar61 + 0x12) | 4;
                  }
                }
              }
              else {
                *(undefined1 *)((long)plVar25 + 0x46) = 1;
              }
            }
LAB_00171be4:
            plVar61 = plVar61 + 8;
          }
          iVar11 = iVar16;
        } while (iVar16 != 0);
        plVar61 = (long *)plVar25[0x11];
        for (iVar11 = *(int *)((long)plVar25 + 0x7c); 0 < iVar11; iVar11 = iVar11 + -1) {
          if (((((*(ushort *)((long)plVar61 + 0x12) & 6) == 0) &&
               ((*(ushort *)((long)plVar61 + 0x14) & 0x82) != 0)) &&
              ((*(ushort *)((long)plVar61 + 0x14) >> 0xb & 1) != 0)) &&
             ((iVar13 == *(int *)((long)plVar61 + 0x1c) && ((int)*__s == 0)))) {
            lVar48 = *plVar61;
            puVar45 = (undefined8 *)FUN_0014b864(plVar1,iVar13,(int)plVar61[5],local_110,0x83,0);
            if (((puVar45 != (undefined8 *)0x0) &&
                ((*(ushort *)((long)puVar45 + 0x12) >> 2 & 1) == 0)) &&
               (((__src = (void *)*puVar45, (*(ushort *)((long)puVar45 + 0x14) & 1) == 0 ||
                 ((*(uint *)((long)__src + 4) >> 0xb & 1) == 0)) ||
                (*(int *)**(undefined8 **)((long)__src + 0x20) < 2)))) {
              memcpy(&local_50,__src,0x50);
              local_40 = *(undefined1 **)(lVar48 + 0x10);
              FUN_0016c240(plVar46,&local_50,iVar12,0x10);
            }
          }
          plVar61 = plVar61 + 8;
        }
        if ((int)*__s != 0) {
          *(int *)((long)__s + 0x1c) = *(int *)(lVar56 + 0xb8);
          FUN_0013a0f4(lVar56,0x46,1);
          puVar45 = (undefined8 *)plVar25[0x11];
          for (iVar13 = 0; iVar13 < *(int *)((long)plVar25 + 0x7c); iVar13 = iVar13 + 1) {
            if (((*(ushort *)((long)puVar45 + 0x12) & 6) == 0) && ((puVar45[7] & __s[10]) == 0)) {
              FUN_0016c240(plVar46,*puVar45,iVar12,0x10);
              *(ushort *)((long)puVar45 + 0x12) = *(ushort *)((long)puVar45 + 0x12) | 4;
            }
            puVar45 = puVar45 + 8;
          }
        }
        local_110 = __s[10];
      }
      plVar46 = __s + 3;
      __s = __s + 0xb;
      *(int *)((long)plVar25 + 0x34) = (int)*plVar46;
      local_c8 = local_c8 + 1;
    } while( true );
  }
LAB_0016fb4c:
  *(undefined4 *)((long)param_1 + 0xb4) = *(undefined4 *)((long)plVar25 + 0x3c);
  FUN_0012d528(lVar24,plVar25);
  return (long *)0x0;
code_r0x0016f8c4:
  sVar9 = *(short *)(*(long *)(lVar48 + 8) + uVar27 * 2);
  if (sVar9 < 0) {
    if (sVar9 != -1) goto LAB_0016f848;
  }
  else if (*(char *)(*(long *)(*(long *)(lVar48 + 0x18) + 8) +
                     (-((ulong)(long)sVar9 >> 0x1f & 1) & 0xffffffe000000000 |
                     ((long)sVar9 & 0xffffffffU) << 5) + 0x18) == '\0') goto LAB_0016f848;
LAB_0016f810:
  uVar27 = uVar27 + 1;
  goto LAB_0016f814;
LAB_0016f858:
  *(undefined1 *)((long)plVar25 + 0x47) = 1;
  goto LAB_0016f3e4;
}

