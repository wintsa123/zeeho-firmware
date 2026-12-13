// 功能：功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0045de80
// address: 0x45de80
// body: available
// range: 0x45de80-0x45e11b inclusive
// range: 0x45e120-0x45e173 inclusive
// range: 0x45e178-0x45e1eb inclusive
// range: 0x45e1f0-0x45e2bb inclusive
// range: 0x45e2c0-0x45e3a3 inclusive
// range: 0x45e3a8-0x45e493 inclusive
// range: 0x45e498-0x45e533 inclusive
// range: 0x45e538-0x45e613 inclusive
// range: 0x45e618-0x45e737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45e5b4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45e734 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0045df8c) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0045de80(char *param_1,char *param_2,uint *param_3,long *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  char **ppcVar15;
  long *plVar17;
  long *plVar16;
  undefined4 uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined2 *puVar24;
  undefined1 auStack_210 [128];
  undefined1 *local_118;
  int local_f4;
  char local_ee;
  char local_ed;
  uint local_ec;
  long local_e8;
  long local_e0;
  ulong local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_28;
  long local_20;
  
  local_e8 = 0;
  if ((param_1 == (char *)0x0) || ((*param_1 == '*' && (param_1[1] == '\0')))) {
    param_1 = (char *)0x0;
    if (param_2 == (char *)0x0) {
      return -2;
    }
LAB_0045dec4:
    if (((*param_2 == '*') && (param_2[1] == '\0')) &&
       (param_2 = (char *)0x0, param_1 == (char *)0x0)) {
      return -2;
    }
  }
  else if (param_2 != (char *)0x0) goto LAB_0045dec4;
  if (param_3 == (uint *)0x0) {
    uVar8 = 0x28;
    param_3 = (uint *)&UNK_004f5460;
  }
  else {
    uVar8 = *param_3;
    if (((uVar8 & 0xfffff800) != 0) || ((uVar8 & 2) != 0 && param_1 == (char *)0x0)) {
      return -1;
    }
  }
  local_ee = '\0';
  bVar7 = false;
  local_ed = '\0';
  local_e0 = 0;
  local_d8 = 0;
  if ((uVar8 >> 5 & 1) != 0) {
    FUN_00466858(&local_ee,&local_ed,&local_e0,&local_d8);
    uVar8 = param_3[1];
    if (uVar8 == 0) {
      if (local_ee == '\0') {
        if (local_ed == '\0') goto LAB_0045e588;
        uVar18 = 10;
        local_a0 = *(undefined8 *)(param_3 + 4);
        uStack_98 = *(undefined8 *)(param_3 + 6);
        local_b0._0_4_ = (uint)*(undefined8 *)param_3;
        uStack_a8 = *(undefined8 *)(param_3 + 2);
        local_90 = *(undefined8 *)(param_3 + 8);
        uStack_88 = *(undefined8 *)(param_3 + 10);
      }
      else {
        bVar7 = true;
        if (local_ed != '\0') goto joined_r0x0045e58c;
        uVar18 = 2;
        local_a0 = *(undefined8 *)(param_3 + 4);
        uStack_98 = *(undefined8 *)(param_3 + 6);
        local_b0._0_4_ = (uint)*(undefined8 *)param_3;
        uStack_a8 = *(undefined8 *)(param_3 + 2);
        local_90 = *(undefined8 *)(param_3 + 8);
        uStack_88 = *(undefined8 *)(param_3 + 10);
      }
      bVar7 = true;
      param_3 = (uint *)&local_b0;
      local_b0 = CONCAT44(uVar18,(uint)local_b0);
    }
    else {
      cVar4 = local_ee;
      if ((uVar8 == 2) || (cVar4 = local_ed, uVar8 == 10)) {
        bVar7 = true;
        if (cVar4 == '\0') goto LAB_0045e570;
      }
      else {
LAB_0045e588:
        bVar7 = true;
      }
    }
  }
joined_r0x0045e58c:
  if (param_2 == (char *)0x0) {
    ppcVar15 = (char **)0x0;
  }
  else {
    ppcVar15 = (char **)0x0;
    if (*param_2 != '\0') {
      local_d0 = param_2;
      local_c8 = FUN_0041bab8(param_2,&local_80,10);
      if (*local_80 != '\0') {
        if ((*param_3 >> 10 & 1) != 0) {
LAB_0045e570:
          FUN_00466f10(local_e0);
          return -2;
        }
        local_c8 = 0xffffffff;
      }
      ppcVar15 = &local_d0;
    }
  }
  local_ec = 0;
  if ((param_3[1] & 0xfffffffd) != 0 && param_3[1] != 10) {
    FUN_00466f10(local_e0,ppcVar15);
    return -6;
  }
  iVar9 = FUN_0045ba28(param_1,ppcVar15,param_3,&local_e8,&local_ec);
  uVar8 = DAT_00527ec8;
  if (iVar9 != 0) {
    FUN_0045de40();
    FUN_00466f10(local_e0);
    return -iVar9;
  }
  local_f4 = 0;
  for (lVar12 = local_e8; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x28)) {
    local_f4 = local_f4 + 1;
  }
  if (local_ec < 2) goto LAB_0045e368;
  if (DAT_00527ec8 == 0) {
    FUN_0045aea8();
    DAT_00527ec8 = DAT_00527ec8 | 2;
  }
  uVar19 = (long)local_f4 * 0x38;
  if ((uVar19 < 0x8001) || (iVar9 = FUN_004633d8(uVar19), iVar9 != 0)) {
    local_118 = auStack_210 + (0x80 - (uVar19 + 0x1e & 0xfffffffffffffff0));
    bVar6 = true;
  }
  else {
    local_118 = (undefined1 *)FUN_00437870(uVar19);
    bVar6 = false;
    if (local_118 == (undefined1 *)0x0) {
      FUN_00466f10(local_e0);
      return -10;
    }
  }
  plVar13 = (long *)(local_118 + (long)local_f4 * 0x30);
  if (!bVar7) {
    FUN_00466858(&local_ee,&local_ed,&local_e0,&local_d8);
  }
  if (local_e0 != 0) {
    FUN_0041a7f8(local_e0,local_d8,0x18,&LAB_0045ad90);
  }
  if (local_e8 != 0) {
    lVar12 = 0;
    iVar9 = 0;
    puVar24 = (undefined2 *)(local_118 + 8);
    iVar11 = -1;
    lVar21 = 0;
    lVar14 = 0;
    lVar23 = local_e8;
    do {
      *(long *)(puVar24 + -4) = lVar23;
      *(undefined4 *)(puVar24 + 0x12) = 0xffffffff;
      plVar13[lVar12] = lVar12;
      if (((lVar14 == 0) || (*(int *)(lVar14 + 0x10) != *(int *)(lVar23 + 0x10))) ||
         (iVar10 = FUN_00401540(*(undefined8 *)(lVar14 + 0x18),*(undefined8 *)(lVar23 + 0x18),
                                *(int *)(lVar14 + 0x10)), iVar10 != 0)) {
        *(undefined1 *)((long)puVar24 + 0x1d) = 0;
        *(undefined1 *)(puVar24 + 0xf) = 0;
        *(undefined1 *)((long)puVar24 + 0x1f) = 0;
        *(undefined4 *)(puVar24 + 0x10) = 0xffffffff;
        if (iVar11 == -1) goto LAB_0045e1c0;
        if ((iVar9 == 2) && (*(int *)(lVar23 + 4) == 10)) goto LAB_0045e1b4;
        local_80 = (char *)0x0;
        local_78 = 0;
        FUN_00402810(iVar11,&local_80,0x10);
        local_c0 = (undefined1 *)CONCAT44(local_c0._4_4_,0x1c);
        while ((iVar10 = FUN_00402810(iVar11,*(undefined8 *)(lVar23 + 0x18),
                                      *(undefined4 *)(lVar23 + 0x10)), iVar10 != 0 ||
               (iVar10 = FUN_00402870(iVar11,puVar24,&local_c0), lVar14 = local_e0, iVar10 != 0))) {
          do {
            lVar14 = tpidr_el0;
            if ((*(int *)((undefined *)0x80 + lVar14) != 0x61 || iVar9 != 10) ||
               (*(int *)(lVar23 + 4) != 2)) {
              *(undefined1 *)(puVar24 + 0xe) = 0;
              goto LAB_0045e0ec;
            }
LAB_0045e1b4:
            CallSupervisor(0);
LAB_0045e1c0:
            iVar9 = *(int *)(lVar23 + 4);
            iVar11 = FUN_00402940(iVar9,2,0);
            local_c0 = (undefined1 *)CONCAT44(local_c0._4_4_,0x1c);
          } while (iVar11 == -1);
        }
        *(char *)(puVar24 + 0xe) = (char)local_c0;
        *(undefined1 *)((long)puVar24 + 0x1d) = 1;
        if (local_e0 != 0) {
          if (*(int *)(lVar23 + 4) == 2 && iVar9 == 2) {
            local_78 = 0;
            uVar2 = *(uint *)(puVar24 + 2);
            if ((*(uint *)(puVar24 + 2) & 0xff) == 0x7f) {
              uVar2 = 0x100007f;
            }
            local_70 = CONCAT44(uVar2,0xffff0000);
          }
          else {
            local_78 = *(undefined8 *)(puVar24 + 4);
            local_70 = *(undefined8 *)(puVar24 + 8);
          }
          uVar19 = 0;
          uVar22 = local_d8;
          while (uVar19 < uVar22) {
            uVar20 = uVar19 + uVar22 >> 1;
            puVar1 = (undefined1 *)(lVar14 + uVar20 * 0x18);
            iVar10 = FUN_00401540(&local_78,puVar1 + 8,0x10);
            if (iVar10 < 0) {
              uVar22 = uVar20;
            }
            else {
              if (iVar10 == 0) {
                if (puVar1 != (undefined1 *)0x0) {
                  *(undefined1 *)(puVar24 + 0xf) = *puVar1;
                  *(undefined1 *)((long)puVar24 + 0x1f) = puVar1[1];
                  *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(puVar1 + 4);
                }
                break;
              }
              uVar19 = uVar20 + 1;
            }
          }
        }
        if (*(int *)(lVar23 + 4) == 2 && iVar9 == 10) {
          if (((*(int *)(puVar24 + 4) != 0) || (*(int *)(puVar24 + 6) != 0)) ||
             (*(int *)(puVar24 + 8) != -0x10000)) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("(__extension__ ({ const struct in6_addr *__a = (const struct in6_addr *) (sin6->sin6_addr.__in6_u.__u6_addr32); __a->__in6_u.__u6_addr32[0] == 0 && __a->__in6_u.__u6_addr32[1] == 0 && __a->__in6_u.__u6_addr32[2] == __bswap_32 (0xffff); }))"
                         ,"../sysdeps/posix/getaddrinfo.c",0xa16,"getaddrinfo");
          }
          iVar9 = 10;
          *puVar24 = 2;
          *(undefined4 *)(puVar24 + 2) = *(undefined4 *)(puVar24 + 10);
          *(undefined1 *)(puVar24 + 0xe) = 0x10;
        }
      }
      else {
        uVar3 = *(undefined1 *)(puVar24 + -10);
        FUN_00401d00(puVar24,puVar24 + -0x18,uVar3);
        *(undefined1 *)(puVar24 + 0xe) = uVar3;
        *(undefined1 *)((long)puVar24 + 0x1d) = *(undefined1 *)((long)puVar24 + -0x13);
        *(undefined1 *)(puVar24 + 0xf) = *(undefined1 *)(puVar24 + -9);
        *(undefined1 *)((long)puVar24 + 0x1f) = *(undefined1 *)((long)puVar24 + -0x11);
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(puVar24 + -8);
      }
LAB_0045e0ec:
      lVar14 = *(long *)(lVar23 + 0x20);
      if (lVar14 != 0) {
        if (lVar21 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("canonname == ((void *)0)","../sysdeps/posix/getaddrinfo.c",0xa31,
                       "getaddrinfo");
        }
        *(undefined8 *)(lVar23 + 0x20) = 0;
        lVar21 = lVar14;
      }
      lVar12 = lVar12 + 1;
      puVar24 = puVar24 + 0x18;
      if (*(long *)(lVar23 + 0x28) == 0) goto LAB_0045e3a8;
      lVar14 = lVar23;
      lVar23 = *(long *)(lVar23 + 0x28);
    } while( true );
  }
  lVar21 = 0;
  goto LAB_0045e3bc;
LAB_0045e3a8:
  if (iVar11 != -1) {
    CallSupervisor(0);
  }
LAB_0045e3bc:
  local_c0 = local_118;
  local_b8 = local_f4;
  if (DAT_00527e9c == 0) {
    FUN_0041a530(plVar13,(long)local_f4,8,FUN_0045d7f0,&local_c0);
  }
  else {
    uVar19 = (ulong)local_80 >> 0x20;
    local_80 = (char *)((ulong)local_80 & 0xffffffff00000000);
    do {
      iVar9 = DAT_00527ecc;
      bVar7 = DAT_00527ecc != 0;
      if (bVar7) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x527ecc,0x10);
      if (bVar5) {
        DAT_00527ecc = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (bVar7) {
      local_80 = (char *)CONCAT44((int)uVar19,iVar9);
      FUN_00463408();
    }
    if ((uVar8 != 0) && (DAT_00527e98 != 0)) {
      iVar9 = FUN_0045e7a0(0,"/etc/gai.conf",&local_80);
      if ((iVar9 == 0) && (local_28 == DAT_00527ea0)) {
        if (local_20 != DAT_00527ea8) {
          FUN_0045aea8();
        }
      }
      else {
        FUN_0045aea8();
      }
    }
    FUN_0041a530(plVar13,(long)local_f4,8,FUN_0045d7f0,&local_c0);
    do {
      iVar9 = DAT_00527ecc;
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(0x527ecc,0x10);
      if (bVar7) {
        DAT_00527ecc = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (1 < iVar9) {
      CallSupervisor(0);
    }
  }
  local_e8 = *(long *)(local_118 + *plVar13 * 0x30);
  if (local_f4 < 2) {
    lVar12 = local_e8;
  }
  else {
    plVar16 = plVar13 + 1;
    lVar14 = local_e8;
    do {
      plVar17 = plVar16 + 1;
      lVar12 = *(long *)(local_118 + *plVar16 * 0x30);
      *(long *)(lVar14 + 0x28) = lVar12;
      plVar16 = plVar17;
      lVar14 = lVar12;
    } while (plVar13 + (ulong)(local_f4 - 2) + 2 != plVar17);
  }
  *(undefined8 *)(lVar12 + 0x28) = 0;
  *(long *)(local_e8 + 0x20) = lVar21;
  if (!bVar6) {
    FUN_00437fd0(local_118);
  }
LAB_0045e368:
  FUN_00466f10(local_e0);
  if (local_e8 == 0) {
    return -2;
  }
  *param_4 = local_e8;
  return 0;
}

