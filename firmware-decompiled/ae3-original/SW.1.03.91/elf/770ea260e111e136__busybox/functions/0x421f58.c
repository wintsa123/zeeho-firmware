// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// rea decompile_all
// name: FUN_00421f58
// address: 0x421f58
// body: available
// range: 0x421f58-0x42261b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x422024 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_00421f58(undefined8 param_1,long param_2)

{
  sockaddr *__addr;
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int param3;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  socklen_t *__addr_len;
  short *psVar11;
  ushort *__buf;
  size_t sVar12;
  ssize_t sVar13;
  ushort *puVar14;
  ushort uVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  short *psVar19;
  uint uVar20;
  int local_ec;
  uint local_d8;
  long local_c0;
  int local_b8;
  char *local_a0;
  char *local_98;
  char *local_90;
  int local_88;
  undefined2 local_84;
  undefined1 auStack_80 [48];
  ulong local_50;
  
  local_90 = "512";
  local_a0 = (char *)0x0;
  local_98 = (char *)0x0;
  uVar6 = FUN_0047c67c(param_2,"^gpl:r:b:",&local_a0,&local_98);
  lVar16 = (long)optind * 8;
  param3 = FUN_00421f00(local_90,0x1001c);
  pcVar17 = local_98;
  if (param3 < 0) {
    return 1;
  }
  if (local_98 == (char *)0x0) {
    local_98 = local_a0;
  }
  else if (local_a0 == (char *)0x0) {
    pcVar10 = strrchr(local_98,0x2f);
    if (pcVar10 != (char *)0x0) {
      pcVar17 = pcVar10 + 1;
    }
    local_a0 = pcVar17;
  }
  if ((local_98 == (char *)0x0) || (*(long *)(param_2 + lVar16) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  uVar7 = FUN_00486860(*(undefined8 *)(param_2 + lVar16 + 8),"udp",0x45);
  __addr_len = (socklen_t *)FUN_00486bb4(*(undefined8 *)(param_2 + lVar16),uVar7);
  pcVar10 = local_98;
  pcVar17 = local_a0;
  local_ec = param3 + 4;
  uVar18 = (ulong)local_ec;
  psVar11 = (short *)FUN_00408b4c(uVar18);
  __buf = (ushort *)FUN_00408b4c(uVar18);
  local_88 = FUN_00409210((short)__addr_len[1],2,0);
  FUN_00486790();
  local_d8 = DAT_004be484 & 1;
  uVar7 = 0x241;
  if ((DAT_004be484 & 2) != 0) {
    uVar7 = 0;
  }
  if ((*pcVar17 != '-') || (pcVar17[1] != '\0')) {
    local_d8 = FUN_00408ca4(pcVar17,uVar7);
  }
  uVar15 = ((DAT_004be484 & 1) == 0) + 1;
  sVar12 = strlen(pcVar10);
  if ((long)((int)sVar12 + 3) + 6U < uVar18) {
    pcVar17 = (char *)((long)(psVar11 + 1) + (long)((int)sVar12 + 1));
    strcpy((char *)(psVar11 + 1),pcVar10);
    pcVar10 = pcVar17 + 6;
    strcpy(pcVar17,"octet");
    if (0x2c < (long)psVar11 + ((uVar18 - 1) - (long)pcVar10)) {
      if (param3 != 0x200) {
        strcpy(pcVar10,"blksize");
        iVar8 = snprintf(pcVar17 + 0xe,6,"%d",param3);
        pcVar10 = pcVar17 + 0xe + (iVar8 + 1);
      }
      strcpy(pcVar10,"tsize");
      local_50 = 0;
      uVar20 = 1;
      bVar4 = true;
      bVar5 = false;
      FUN_004076c0(local_d8,auStack_80);
      iVar8 = sprintf(pcVar10 + 6,"%lu",local_50);
      local_c0 = 0;
      psVar19 = (short *)(pcVar10 + 6 + (iVar8 + 1));
LAB_00422218:
      *psVar11 = uVar15 << 8;
      local_b8 = 0xc;
      __addr = (sockaddr *)(__addr_len + 1);
      iVar8 = 100;
      while( true ) {
        FUN_00409270(local_88,psVar11,(long)((int)psVar19 - (int)psVar11),__addr,*__addr_len);
        bVar1 = bVar5;
        if (uVar15 != 4) {
          bVar1 = false;
        }
        if (bVar1) {
          return 0;
        }
        while( true ) {
          local_84 = 1;
          iVar9 = FUN_00484b44(&local_88,1,iVar8);
          if (iVar9 == 0) break;
          if (iVar9 != 1) goto LAB_004222b0;
          sVar12 = (size_t)local_ec;
          if (local_c0 == 0) {
            sVar13 = recvfrom(local_88,__buf,sVar12,0,__addr,__addr_len);
            iVar9 = (int)sVar13;
            if (iVar9 < 0) goto LAB_004223b8;
            FUN_0048680c(local_88,__addr,*__addr_len);
            local_c0 = -1;
          }
          else {
            iVar9 = FUN_004099b4(local_88,__buf,sVar12);
            if (iVar9 < 0) goto LAB_004223b8;
          }
          if (3 < iVar9) {
            uVar2 = *__buf;
            uVar15 = uVar2 >> 8 | uVar2 << 8;
            uVar3 = (uint)(__buf[1] >> 8) | (__buf[1] & 0xff00ff) << 8;
            if (uVar15 == 5) {
              if ((iVar9 == 4) || ((char)__buf[2] == '\0')) {
                if (uVar3 < 9) {
                  puVar14 = (ushort *)FUN_00407e88(&DAT_004a05a3,uVar3);
                }
                else {
                  puVar14 = (ushort *)&DAT_004abdba;
                }
              }
              else {
                puVar14 = __buf + 2;
                *(undefined1 *)((long)__buf + (sVar12 - 1)) = 0;
              }
              FUN_00408420("server error: (%u) %s",uVar3,puVar14);
              goto LAB_004222b0;
            }
            if (bVar4) {
              if (uVar15 == 6) {
                iVar9 = iVar9 + -2;
                puVar14 = __buf + 1;
                bVar1 = false;
                bVar4 = false;
                goto LAB_0042241c;
              }
              if (param3 == 0x200) {
                local_ec = 0x204;
              }
              else {
                param3 = 0x200;
                FUN_00408420("falling back to blocksize 512");
                local_ec = 0x204;
              }
            }
            if ((((DAT_004be484 & 1) != 0) && (uVar15 == 3)) && (uVar3 == uVar20)) {
              iVar9 = iVar9 + -4;
              iVar8 = FUN_00409954(local_d8,__buf + 2,(long)iVar9);
              if (iVar9 != iVar8) {
                strcpy((char *)((long)&DAT_004be068 + 4),"write error");
                DAT_004be068._3_1_ = (undefined1)(uVar2 >> 8);
                goto LAB_00422504;
              }
              if (iVar9 != param3) {
                bVar5 = true;
              }
              uVar20 = uVar3;
              goto LAB_00422448;
            }
            if ((((DAT_004be484 >> 1 & 1) != 0) && (uVar15 == 4)) &&
               (uVar3 == (uVar20 - 1 & 0xffff))) {
              if (bVar5) {
                return 0;
              }
              goto LAB_00422448;
            }
            bVar4 = false;
          }
        }
        local_b8 = local_b8 + -1;
        if (local_b8 == 0) break;
        iVar8 = iVar8 + (iVar8 >> 1);
        if (2000 < iVar8) {
          iVar8 = 2000;
        }
      }
      FUN_00408420("timeout");
LAB_004222b0:
      if (bVar5) {
        return 0;
      }
      goto LAB_00422118;
    }
  }
  FUN_00408420("remote filename is too long");
LAB_00422118:
  if (((*local_a0 == '-') && (local_a0[1] == '\0')) || ((uVar6 & 1) == 0)) {
    return 1;
  }
  unlink(local_a0);
  return uVar6 & 1;
  while( true ) {
    iVar8 = (int)lVar16 + 1;
    bVar4 = (bool)(bVar4 ^ 1);
    iVar9 = iVar9 - iVar8;
    puVar14 = (ushort *)((long)puVar14 + (long)iVar8);
    if (iVar9 < 1) break;
LAB_0042241c:
    lVar16 = 0;
    while (*(char *)((long)puVar14 + lVar16) != '\0') {
      lVar16 = lVar16 + 1;
      if (iVar9 <= (int)lVar16) goto LAB_00422438;
    }
    if (bVar4) {
      if (bVar1) {
        param3 = FUN_00421f00(puVar14,param3);
        if (param3 < 0) {
          DAT_004be068._3_1_ = 8;
          goto LAB_00422504;
        }
        local_ec = param3 + 4;
        break;
      }
    }
    else {
      iVar8 = strcasecmp((char *)puVar14,"blksize");
      if (iVar8 == 0) {
        bVar1 = true;
      }
    }
  }
LAB_00422438:
  if ((DAT_004be484 & 1) != 0) {
    uVar20 = 0;
  }
LAB_00422448:
  psVar11[1] = (ushort)(uVar20 >> 8) | (ushort)((uVar20 & 0xff00ff) << 8);
  psVar19 = psVar11 + 2;
  uVar20 = uVar20 + 1 & 0xffff;
  if ((DAT_004be484 >> 1 & 1) == 0) {
    uVar15 = 4;
    bVar4 = bVar5;
  }
  else {
    iVar8 = FUN_00409a04(local_d8,psVar19,(long)param3);
    if (iVar8 < 0) goto LAB_004223b8;
    psVar19 = (short *)((long)psVar19 + (long)iVar8);
    uVar15 = 3;
    bVar4 = true;
    if (param3 == iVar8) {
      bVar4 = bVar5;
    }
  }
  bVar5 = bVar4;
  bVar4 = false;
  goto LAB_00422218;
LAB_004223b8:
  strcpy((char *)((long)&DAT_004be068 + 4),"read error");
LAB_00422504:
  if (DAT_004be068._4_1_ != '\0') {
    FUN_00408420("%s",0x4be06c);
  }
  DAT_004be068._1_1_ = 5;
  sVar12 = strlen((char *)((long)&DAT_004be068 + 4));
  FUN_00409270(local_88,&DAT_004be068,sVar12 + 5,__addr,*__addr_len);
  goto LAB_00422118;
}

