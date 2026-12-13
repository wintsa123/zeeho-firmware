// 功能：功能未能确认；可见对 getpid、getenv 的调用。
// rea decompile_all
// name: FUN_001e66c8
// address: 0x1e66c8
// body: available
// range: 0x1e66c8-0x1e6f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e66c8(undefined8 *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  __pid_t _Var9;
  undefined4 uVar10;
  in_addr iVar11;
  char *pcVar12;
  byte *pbVar13;
  FILE *__stream;
  char *pcVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  byte *pbVar21;
  int local_2028;
  in_addr local_2018 [2];
  in_addr local_2010;
  undefined4 uStack_200c;
  undefined8 uStack_2008;
  char local_2000 [6];
  char local_1ffa;
  char local_1ff9 [8185];
  
  param_1[0x46] = DAT_0024c068;
  if (param_2 == 0) {
    *param_1 = 0x200000005;
    param_1[1] = 0x2c0;
    _Var9 = getpid();
    *(short *)((long)param_1 + 0x44) = (short)_Var9;
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x30] = 0;
  *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) & 0xf0 | 1;
  *(undefined8 *)((long)param_1 + 500) = 0xffffffff;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  pcVar12 = getenv("LOCALDOMAIN");
  if (pcVar12 == (char *)0x0) {
    bVar5 = false;
    bVar3 = false;
  }
  else {
    pbVar13 = (byte *)strncpy((char *)(param_1 + 0x10),pcVar12,0xff);
    bVar7 = *(byte *)(param_1 + 0x10);
    puVar15 = param_1 + 10;
    param_1[9] = pbVar13;
    *(undefined1 *)((long)param_1 + 0x17f) = 0;
    if (bVar7 == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = false;
      if (bVar7 != 10) {
        bVar5 = false;
        pbVar21 = pbVar13;
        do {
          if (bVar7 == 0x20 || bVar7 == 9) {
            *pbVar21 = 0;
            bVar5 = true;
LAB_001e678c:
            bVar7 = pbVar21[1];
            bVar6 = param_1 + 0xf <= puVar15 || bVar7 == 10;
          }
          else {
            if (!bVar5) goto LAB_001e678c;
            *puVar15 = pbVar21;
            puVar15 = puVar15 + 1;
            bVar7 = pbVar21[1];
            bVar6 = param_1 + 0xf <= puVar15 || bVar7 == 10;
            bVar3 = bVar5;
            bVar5 = false;
          }
          pbVar13 = pbVar21 + 1;
          if (bVar7 == 0) goto LAB_001e67d0;
          pbVar13 = pbVar21 + 1;
          pbVar21 = pbVar13;
        } while (!bVar6);
        while ((bVar7 & 0xdf) != 0 && 1 < (byte)(bVar7 - 9)) {
          pbVar13 = pbVar13 + 1;
          bVar7 = *pbVar13;
        }
      }
    }
LAB_001e67d0:
    *pbVar13 = 0;
    *puVar15 = 0;
    bVar5 = true;
  }
  __stream = fopen64("/etc/resolv.conf","rce");
  if (__stream != (FILE *)0x0) {
    __stream->_flags = __stream->_flags | 0x8000;
    bVar6 = false;
    uVar19 = 0;
    local_2028 = 0;
LAB_001e6838:
    pcVar12 = fgets_unlocked(local_2000,0x2000,__stream);
    if (pcVar12 != (char *)0x0) {
LAB_001e684c:
      if (local_2000[0] == ';' || local_2000[0] == '#') goto LAB_001e6838;
      iVar8 = strncmp(local_2000,"domain",6);
      if (iVar8 == 0) {
        if (local_1ffa == ' ' || local_1ffa == '\t') {
          if (!bVar5) {
            pcVar12 = &local_1ffa;
            do {
              pcVar12 = pcVar12 + 1;
              cVar1 = *pcVar12;
            } while (cVar1 == ' ' || cVar1 == '\t');
            if (cVar1 != '\0' && cVar1 != '\n') {
              pcVar12 = strncpy((char *)(param_1 + 0x10),pcVar12,0xff);
              *(undefined1 *)((long)param_1 + 0x17f) = 0;
              bVar3 = false;
              pcVar12 = strpbrk(pcVar12," \t\n");
              if (pcVar12 != (char *)0x0) {
                *pcVar12 = '\0';
              }
            }
          }
          goto LAB_001e6838;
        }
      }
      else {
        iVar8 = strncmp(local_2000,"search",6);
        if ((iVar8 == 0) && (local_1ffa == ' ' || local_1ffa == '\t')) {
          if (bVar5) goto LAB_001e6838;
          pcVar12 = &local_1ffa;
          do {
            pcVar12 = pcVar12 + 1;
            cVar1 = *pcVar12;
          } while (cVar1 == ' ' || cVar1 == '\t');
          if (cVar1 != '\0' && cVar1 != '\n') {
            pbVar13 = (byte *)(param_1 + 0x10);
            strncpy((char *)pbVar13,pcVar12,0xff);
            *(undefined1 *)((long)param_1 + 0x17f) = 0;
            pcVar12 = strchr((char *)pbVar13,10);
            if (pcVar12 != (char *)0x0) {
              *pcVar12 = '\0';
            }
            bVar7 = *(byte *)(param_1 + 0x10);
            puVar15 = param_1 + 10;
            param_1[9] = pbVar13;
            if (bVar7 != 0) {
              bVar3 = false;
              do {
                if (bVar7 == 0x20 || bVar7 == 9) {
                  *pbVar13 = 0;
                  bVar3 = true;
                }
                else if (bVar3) {
                  *puVar15 = pbVar13;
                  bVar3 = false;
                  puVar15 = puVar15 + 1;
                }
                pbVar13 = pbVar13 + 1;
                bVar7 = *pbVar13;
                if (bVar7 == 0) goto LAB_001e6b88;
              } while (puVar15 < param_1 + 0xf);
              while ((bVar7 & 0xdf) != 0 && bVar7 != 9) {
                pbVar13 = pbVar13 + 1;
                bVar7 = *pbVar13;
              }
            }
LAB_001e6b88:
            *pbVar13 = 0;
            *puVar15 = 0;
            bVar3 = true;
          }
          goto LAB_001e6838;
        }
      }
      iVar8 = strncmp(local_2000,"nameserver",10);
      if ((iVar8 != 0) || (local_1ff9[3] != ' ' && local_1ff9[3] != '\t' || 2 < local_2028)) {
        iVar8 = strncmp(local_2000,"sortlist",8);
        if ((iVar8 == 0) &&
           (uVar16 = (uint)(byte)local_1ff9[1], local_1ff9[1] == 0x20 || local_1ff9[1] == 9)) {
          if ((int)uVar19 < 10) {
            pbVar13 = (byte *)(local_1ff9 + 1);
            goto LAB_001e6bc0;
          }
          goto LAB_001e6838;
        }
        iVar8 = strncmp(local_2000,"options",7);
        if ((iVar8 != 0) || (local_1ff9[0] != ' ' && local_1ff9[0] != '\t')) goto LAB_001e6838;
        FUN_001e64d8(param_1,local_1ff9);
        pcVar12 = fgets_unlocked(local_2000,0x2000,__stream);
        if (pcVar12 == (char *)0x0) goto LAB_001e69b0;
        goto LAB_001e684c;
      }
      pcVar12 = local_1ff9 + 3;
      do {
        pcVar12 = pcVar12 + 1;
        cVar1 = *pcVar12;
      } while (cVar1 == ' ' || cVar1 == '\t');
      if ((cVar1 == '\0' || cVar1 == '\n') || (iVar8 = inet_aton(pcVar12,local_2018), iVar8 == 0)) {
        pcVar14 = strpbrk(pcVar12," \t\n");
        if (pcVar14 != (char *)0x0) {
          *pcVar14 = '\0';
        }
        pcVar14 = strchr(pcVar12,0x25);
        if (pcVar14 != (char *)0x0) {
          *pcVar14 = '\0';
        }
        if (((*pcVar12 != '\0') && (iVar8 = inet_pton(10,pcVar12,&local_2010), 0 < iVar8)) &&
           (puVar15 = malloc(0x1c), puVar15 != (undefined8 *)0x0)) {
          *puVar15 = 0x3500000a;
          puVar15[1] = CONCAT44(uStack_200c,local_2010.s_addr);
          puVar15[2] = uStack_2008;
          *(undefined4 *)(puVar15 + 3) = 0;
          if (pcVar14 != (char *)0x0) {
            __inet6_scopeid_pton(&local_2010,pcVar14 + 1,puVar15 + 3);
          }
          bVar6 = true;
          lVar18 = (long)local_2028;
          local_2028 = local_2028 + 1;
          *(undefined2 *)((long)param_1 + lVar18 * 0x10 + 0x14) = 0;
          param_1[lVar18 + 0x43] = puVar15;
          *(undefined4 *)((long)param_1 + lVar18 * 4 + 0x208) = 0xffffffff;
        }
      }
      else {
        *(undefined4 *)((long)param_1 + (long)local_2028 * 0x10 + 0x14) = 0x35000002;
        *(in_addr_t *)(param_1 + (long)local_2028 * 2 + 3) = local_2018[0].s_addr;
        local_2028 = local_2028 + 1;
      }
      goto LAB_001e6838;
    }
LAB_001e69b0:
    *(int *)(param_1 + 2) = local_2028;
    if (bVar6) {
      *(byte *)((long)param_1 + 0x189) = *(byte *)((long)param_1 + 0x189) & 0xfe;
    }
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) & 0xf | (byte)((uVar19 & 0xf) << 4);
    fclose(__stream);
  }
  if (*(int *)(param_1 + 2) == 0) {
    iVar11 = inet_makeaddr(0x7f,1);
    *(in_addr_t *)(param_1 + 3) = iVar11.s_addr;
    param_1[2] = 0x3500000200000001;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    iVar8 = gethostname(local_2000,0xff);
    if ((iVar8 == 0) && (pcVar12 = strchr(local_2000,0x2e), pcVar12 != (char *)0x0)) {
      strcpy((char *)(param_1 + 0x10),pcVar12 + 1);
    }
  }
  if (!bVar3) {
    param_1[9] = param_1 + 0x10;
    param_1[10] = 0;
  }
  pcVar12 = getenv("RES_OPTIONS");
  if (pcVar12 != (char *)0x0) {
    FUN_001e64d8(param_1,pcVar12);
  }
  param_1[1] = param_1[1] | 1;
  return 0;
LAB_001e6bc0:
  do {
    while (uVar16 == 0x20 || uVar16 == 9) {
      pbVar13 = pbVar13 + 1;
      uVar16 = (uint)*pbVar13;
    }
    if ((uVar16 == 0 || uVar16 == 10) || uVar16 == 0x3b) break;
    uVar20 = (ulong)*pbVar13;
    pbVar21 = pbVar13;
    if (*pbVar13 == 0) {
      uVar17 = 0;
    }
    else {
      puVar4 = PTR_00246dc8;
      lVar18 = tpidr_el0;
      lVar18 = *(long *)(puVar4 + lVar18);
      uVar17 = uVar20;
      do {
        uVar16 = (uint)uVar17;
        pcVar12 = strchr("/&",uVar16);
        uVar20 = uVar17;
        if (pcVar12 != (char *)0x0) goto LAB_001e6c34;
        if (uVar16 == 0x3b) {
          *pbVar21 = 0;
          iVar8 = inet_aton((char *)pbVar13,&local_2010);
          if (iVar8 == 0) goto LAB_001e6c94;
          puVar15 = param_1 + (int)uVar19;
          *(in_addr_t *)((long)puVar15 + 0x18c) = local_2010.s_addr;
          goto LAB_001e6c74;
        }
        if ((uVar16 >> 7 != 0) || ((*(ushort *)(lVar18 + uVar17 * 2) >> 0xd & 1) != 0))
        goto LAB_001e6c34;
        pbVar21 = pbVar21 + 1;
        uVar20 = (ulong)*pbVar21;
        uVar17 = uVar20;
      } while (*pbVar21 != 0);
      uVar17 = 0;
    }
LAB_001e6c34:
    *pbVar21 = 0;
    iVar8 = inet_aton((char *)pbVar13,&local_2010);
    if (iVar8 != 0) {
      puVar15 = param_1 + (int)uVar19;
      *(in_addr_t *)((long)puVar15 + 0x18c) = local_2010.s_addr;
      pcVar12 = strchr("/&",(int)uVar17);
      if (pcVar12 == (char *)0x0) {
LAB_001e6c74:
        uVar10 = 0xff;
        uVar16 = *(int *)((long)param_1 + (long)(int)uVar19 * 8 + 0x18c) << 0x18;
        if (((int)uVar16 < 0) && (uVar10 = 0xffffff, (uVar16 & 0xc0000000) == 0x80000000)) {
          uVar10 = 0xffff;
        }
LAB_001e6c8c:
        *(undefined4 *)(puVar15 + 0x32) = uVar10;
      }
      else {
        bVar7 = pbVar21[1];
        uVar17 = (ulong)bVar7;
        pbVar13 = pbVar21 + 1;
        *pbVar21 = (byte)uVar20;
        pbVar21 = pbVar13;
        if ((!(bVar7 == 0x3b || bVar7 == 0)) && (-1 < (char)bVar7)) {
          puVar4 = PTR_00246dc8;
          lVar18 = tpidr_el0;
          uVar2 = *(ushort *)(*(long *)(puVar4 + lVar18) + uVar17 * 2);
          while ((uVar2 >> 0xd & 1) == 0) {
            pbVar21 = pbVar21 + 1;
            bVar7 = *pbVar21;
            uVar17 = (ulong)bVar7;
            if ((bVar7 == 0x3b || bVar7 == 0) || ((char)bVar7 < '\0')) break;
            uVar2 = *(ushort *)(*(long *)(puVar4 + lVar18) + uVar17 * 2);
          }
        }
        *pbVar21 = 0;
        iVar8 = inet_aton((char *)pbVar13,&local_2010);
        if (iVar8 == 0) {
          uVar10 = 0xff;
          uVar16 = *(int *)((long)param_1 + (long)(int)uVar19 * 8 + 0x18c) << 0x18;
          if (-1 < (int)uVar16) goto LAB_001e6c8c;
          uVar10 = 0xffffff;
          if ((uVar16 & 0xc0000000) == 0x80000000) {
            uVar10 = 0xffff;
          }
          *(undefined4 *)(puVar15 + 0x32) = uVar10;
        }
        else {
          *(in_addr_t *)(puVar15 + 0x32) = local_2010.s_addr;
        }
      }
      uVar19 = uVar19 + 1;
    }
LAB_001e6c94:
    uVar16 = (uint)uVar17;
    *pbVar21 = (byte)uVar17;
    pbVar13 = pbVar21;
  } while (uVar19 != 10);
  goto LAB_001e6838;
}

