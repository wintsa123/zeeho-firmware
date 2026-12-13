// 功能：功能未能确认；可见对 getpid、__errno_location 的调用。
// rea decompile_all
// name: FUN_00121e24
// address: 0x121e24
// body: available
// range: 0x121e24-0x1224eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00121e24(long param_1)

{
  uint *__s1;
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  FILE *pFVar4;
  __pid_t _Var5;
  int iVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  int local_24;
  ulong local_18;
  ulong local_8;
  
  pFVar4 = _stderr;
  uVar14 = *(ulong *)(param_1 + 0x10);
  if ((DAT_00150b0c >> 9 & 1) != 0) {
    _Var5 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","PROBE");
    FUN_00121d88("probe_zfs\n");
  }
  lVar15 = 0;
  uVar10 = 0;
  iVar17 = 0;
  iVar6 = 0;
  uVar12 = 0;
LAB_00121ec0:
  do {
    lVar7 = FUN_0010fa74(param_1,uVar12,0x40000);
    if (lVar7 == 0) {
      piVar8 = __errno_location();
      if (*piVar8 == 0) {
LAB_00121eec:
        uVar10 = 1;
      }
      else {
        uVar10 = -*piVar8;
      }
      return uVar10;
    }
    iVar11 = 0;
    lVar18 = 0x20000;
    lVar16 = lVar15;
    do {
      pFVar4 = _stderr;
      if (*(long *)(lVar7 + lVar18) == 0xbab10c) {
        iVar11 = iVar11 + 1;
        uVar10 = DAT_00150b0c & 0x100;
        if ((DAT_00150b0c >> 8 & 1) == 0) {
          lVar16 = lVar18;
        }
        else {
          _Var5 = getpid();
          fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
          FUN_00121d88("probe_zfs: found little-endian uberblock at %jd\n",lVar18 >> 10);
          uVar10 = 0;
          lVar16 = lVar18;
        }
      }
      pFVar4 = _stderr;
      if (*(long *)(lVar7 + lVar18) == 0xcb1ba0000000000) {
        iVar11 = iVar11 + 1;
        if ((DAT_00150b0c >> 8 & 1) == 0) {
          uVar10 = 1;
          lVar16 = lVar18;
        }
        else {
          _Var5 = getpid();
          fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
          FUN_00121d88("probe_zfs: found big-endian uberblock at %jd\n",lVar18 >> 10);
          uVar10 = 1;
          lVar16 = lVar18;
        }
      }
      lVar18 = lVar18 + 0x400;
    } while (lVar18 != 0x40000);
    if (iVar11 == 0) {
      lVar15 = lVar16;
    }
    else {
      iVar17 = iVar17 + iVar11;
      lVar15 = uVar12 + lVar16;
      if (3 < iVar17) {
        uVar14 = *(ulong *)(lVar7 + lVar16 + 8);
        if (uVar10 != 0) {
          uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
          uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
        }
        lVar15 = (uVar12 & 0xfffffffffffc0000) + 0x4000;
        FUN_0011e89c(param_1,"%lu",uVar14);
        lVar18 = FUN_0010fa74(param_1,lVar15,0x1000);
        pFVar4 = _stderr;
        if (lVar18 == 0) goto LAB_00122094;
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          _Var5 = getpid();
          fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
          FUN_00121d88("zfs_extract: nvlist offset %jd\n",lVar15);
        }
        local_18 = 0xff4;
        puVar13 = (uint *)(lVar18 + 0xc);
        local_24 = 0;
        break;
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 4) goto LAB_00121eec;
    if (iVar6 == 2) {
      lVar7 = *(long *)(param_1 + 0x10) + -0x80000;
    }
    else {
      if (iVar6 != 3) {
        uVar12 = 0x40000;
        goto LAB_00121ec0;
      }
      lVar7 = *(long *)(param_1 + 0x10) + -0x40000;
    }
    uVar12 = lVar7 - (uVar14 & 0x3ffff);
  } while( true );
LAB_0012217c:
  pFVar4 = _stderr;
  if (((local_18 < 0xd) || (uVar10 = *puVar13, uVar10 == 0)) || (2 < local_24)) {
LAB_00122094:
    iVar6 = FUN_001103c8(param_1,uVar12 + lVar16,8,lVar7 + lVar16);
    return (uint)(iVar6 != 0);
  }
  uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
  uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar2 = (puVar13[2] & 0xff00ff00) >> 8 | (puVar13[2] & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar19 = (ulong)uVar2;
  uVar14 = uVar19 + 3 & 0xfffffffffffffffc;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var5 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
    FUN_00121d88("left %zd nvp_size %u\n",local_18,uVar10);
  }
  pFVar4 = _stderr;
  uVar3 = (ulong)uVar10;
  if ((local_18 < uVar3) || (uVar3 < uVar14 + 0xc)) goto LAB_00122094;
  __s1 = puVar13 + 3;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var5 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
    FUN_00121d88("nvlist: size %u, namelen %u, name %*s\n",uVar10,uVar2,uVar2,__s1);
  }
  uVar9 = (uVar3 - 0xc) - uVar14;
  iVar6 = strncmp((char *)__s1,"name",uVar19);
  pFVar4 = _stderr;
  if ((iVar6 == 0) && (0xb < uVar9)) {
    uVar10 = *(uint *)((long)__s1 + uVar14 + 8);
    uVar2 = (*(uint *)((long)__s1 + uVar14) & 0xff00ff00) >> 8 |
            (*(uint *)((long)__s1 + uVar14) & 0xff00ff) << 8;
    uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    iVar6 = 0;
    if (((uVar2 >> 0x10 | uVar2 << 0x10) == 9) && ((ulong)uVar10 + 0xc <= uVar9)) {
      pcVar1 = (char *)((long)__s1 + uVar14 + 0xc);
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var5 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
        FUN_00121d88("nvstring: type %u string %*s\n",9,uVar10,pcVar1);
      }
      FUN_0011eae0(param_1,pcVar1,(ulong)uVar10);
LAB_0012235c:
      iVar6 = 1;
    }
  }
  else {
    iVar6 = strncmp((char *)__s1,"guid",uVar19);
    pFVar4 = _stderr;
    if ((iVar6 == 0) && (0xf < uVar9)) {
      uVar19 = *(ulong *)((long)__s1 + uVar14 + 8);
      uVar10 = (*(uint *)((long)__s1 + uVar14) & 0xff00ff00) >> 8 |
               (*(uint *)((long)__s1 + uVar14) & 0xff00ff) << 8;
      uVar14 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
      iVar6 = 0;
      if ((uVar10 >> 0x10 | uVar10 << 0x10) == 8) {
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          _Var5 = getpid();
          fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
          FUN_00121d88("nvuint64: type %u value %lu\n",8,uVar14);
        }
        FUN_00110354(param_1,"UUID_SUB","%lu",uVar14);
        goto LAB_0012235c;
      }
    }
    else {
      iVar6 = strncmp((char *)__s1,"pool_guid",uVar19);
      pFVar4 = _stderr;
      if (iVar6 == 0) {
        iVar6 = 0;
        if ((0xf < uVar9) &&
           (uVar19 = *(ulong *)((long)__s1 + uVar14 + 8),
           uVar10 = (*(uint *)((long)__s1 + uVar14) & 0xff00ff00) >> 8 |
                    (*(uint *)((long)__s1 + uVar14) & 0xff00ff) << 8,
           uVar14 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8,
           uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10,
           local_8 = uVar14 >> 0x20 | uVar14 << 0x20, (uVar10 >> 0x10 | uVar10 << 0x10) == 8)) {
          if ((DAT_00150b0c >> 8 & 1) != 0) {
            _Var5 = getpid();
            fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
            FUN_00121d88("nvuint64: type %u value %lu\n",8,local_8);
          }
          FUN_0011ecac(param_1,&local_8,8,"%lu",local_8);
          goto LAB_0012235c;
        }
      }
      else {
        iVar6 = 0;
      }
    }
  }
  puVar13 = (uint *)((long)puVar13 + uVar3);
  local_24 = local_24 + iVar6;
  local_18 = local_18 - uVar3;
  goto LAB_0012217c;
}

