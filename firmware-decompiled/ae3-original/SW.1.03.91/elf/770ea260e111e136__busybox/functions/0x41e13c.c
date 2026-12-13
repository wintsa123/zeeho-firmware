// 功能：功能未能确认；可见对 write、poll 的调用。
// rea decompile_all
// name: FUN_0041e13c
// address: 0x41e13c
// body: available
// range: 0x41e13c-0x41e7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__ns_sect": Some values do not have unique names */

uint FUN_0041e13c(undefined8 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  u_char *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  u_int param2;
  int iVar11;
  undefined8 uVar12;
  ssize_t sVar13;
  ulong uVar14;
  char *pcVar15;
  char *pcVar16;
  u_long uVar17;
  long lVar18;
  ns_rr *pnVar19;
  char *pcVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  int local_ac8;
  int local_ac4;
  undefined4 *local_ab0;
  pollfd local_aa8;
  char acStack_aa0 [48];
  ns_msg local_a70 [2];
  u_char auStack_a20 [2];
  byte local_a1e;
  byte local_a1d;
  char acStack_820 [1032];
  ns_rr local_418;
  
  uVar23 = 0;
  uVar3 = (int)DAT_004be070 * 1000;
  local_aa8.events = 1;
  uVar12 = FUN_00486bcc(&local_ab0,*(undefined2 *)(param_1[1] + 4),2);
  local_aa8.fd = (int)uVar12;
  FUN_00409230(uVar12,local_ab0 + 1,*local_ab0);
  free(local_ab0);
  FUN_0048680c(local_aa8.fd,(undefined4 *)param_1[1] + 1,*(undefined4 *)param_1[1]);
  FUN_004084c0(local_aa8.fd);
  uVar4 = 0;
  if (DAT_004be068._4_4_ != 0) {
    uVar4 = uVar3 / DAT_004be068._4_4_;
  }
  iVar6 = FUN_0040a290();
  local_ac8 = iVar6;
LAB_0041e1ec:
  for (lVar21 = 0; (uint)lVar21 < DAT_004be070._4_4_; lVar21 = lVar21 + 1) {
    lVar18 = DAT_004be088 + lVar21 * 0x210;
    uVar7 = *(uint *)(lVar18 + 8);
    if ((uVar7 != 0) &&
       (sVar13 = write(local_aa8.fd,(void *)(lVar18 + 0xc),(ulong)uVar7), sVar13 < 0)) {
      uVar23 = 0xffffffff;
      FUN_0040801c("write to \'%s\'",*param_1);
      goto LAB_0041e2c8;
    }
  }
  local_ac4 = DAT_004be070._4_4_ << 1;
  iVar8 = local_ac8;
LAB_0041e210:
  uVar7 = poll(&local_aa8,1,(local_ac8 + uVar4) - iVar8);
  uVar14 = (ulong)uVar7;
  if (0 < (int)uVar7) {
    sVar13 = read(local_aa8.fd,auStack_a20,0x200);
    iVar9 = (int)sVar13;
    if (iVar9 < 0) {
      uVar14 = FUN_0040801c("read");
    }
    else {
      uVar7 = *(uint *)((long)param_1 + 0x14);
      *(uint *)((long)param_1 + 0x14) = uVar7 + 1;
      if (uVar7 == 0) {
        printf("Server:\t\t%s\n",(char *)*param_1);
        FUN_00486db0(param_1[1] + 4);
        pcVar15 = (char *)FUN_00479598();
        uVar7 = printf("Address:\t%s\n\n",pcVar15);
      }
      lVar21 = DAT_004be088;
      uVar14 = (ulong)uVar7;
      if (3 < iVar9) {
        uVar7 = 0;
        lVar18 = DAT_004be088;
        do {
          lVar24 = lVar18 - lVar21;
          iVar8 = memcmp(auStack_a20,(void *)(lVar18 + 0xc),2);
          if (iVar8 == 0) {
            uVar14 = (ulong)*(uint *)(lVar18 + 8);
            if (*(uint *)(lVar18 + 8) != 0) {
              uVar22 = (uint)local_a1d;
              bVar2 = local_a1d & 0xf;
              if (((uVar22 & 0xf) != 2) ||
                 (*(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1, local_ac4 == 0)) {
                *(undefined4 *)(DAT_004be088 + lVar24 + 8) = 0;
                iVar8 = FUN_0040a290();
                if ((DAT_004be484 & 1) != 0) {
                  printf("Query #%d completed in %ums:\n",uVar7,iVar8 - iVar6);
                }
                if (bVar2 != 0) {
                  printf("** server can\'t find %s: %s\n",*(char **)(DAT_004be088 + lVar24),
                         (&PTR_s_NOERROR_004885a0)[(int)(uVar22 & 0xf)]);
                  goto LAB_0041e440;
                }
                if ((local_a1e >> 2 & 1) == 0) {
                  printf("Non-authoritative answer:\n");
                }
                iVar9 = ns_initparse(auStack_a20,iVar9,local_a70);
                if (iVar9 != 0) goto LAB_0041e48c;
                pcVar15 = (char *)0x0;
                iVar9 = 0;
                goto LAB_0041e4f0;
              }
              local_ac4 = local_ac4 + -1;
              uVar14 = write(local_aa8.fd,(void *)(DAT_004be088 + lVar24 + 0xc),
                             (ulong)*(uint *)(DAT_004be088 + lVar24 + 8));
            }
            break;
          }
          uVar14 = (ulong)DAT_004be070._4_4_;
          uVar7 = uVar7 + 1;
          lVar18 = lVar18 + 0x210;
        } while (uVar7 < DAT_004be070._4_4_);
      }
    }
  }
  iVar8 = FUN_0040a290(uVar14);
  goto LAB_0041e260;
LAB_0041e4f0:
  if ((int)(uint)(ushort)local_a70[0]._22_2_ <= iVar9) goto LAB_0041e440;
  iVar10 = ns_parserr(local_a70,ns_s_an,iVar9,&local_418);
  puVar5 = local_418.rdata;
  if (iVar10 != 0) goto LAB_0041e48c;
  if (local_418.type == 6) {
    if (local_418.rdlength < 0x14) goto LAB_0041e48c;
    pnVar19 = (ns_rr *)&DAT_004a3173;
    if (local_418.name[0] != '\0') {
      pnVar19 = &local_418;
    }
    printf("%s\n",pnVar19->name);
    puVar5 = local_418.rdata;
    iVar10 = ns_name_uncompress(local_a70[0]._msg,(u_char *)local_a70[0]._eom,local_418.rdata,
                                acStack_820,0x401);
    if (iVar10 < 0) goto LAB_0041e48c;
    printf("\torigin = %s\n",acStack_820);
    iVar11 = ns_name_uncompress(local_a70[0]._msg,(u_char *)local_a70[0]._eom,puVar5 + iVar10,
                                acStack_820,0x401);
    if (iVar11 < 0) goto LAB_0041e48c;
    printf("\tmail addr = %s\n",acStack_820);
    pbVar1 = puVar5 + iVar10 + iVar11;
    uVar17 = ns_get32(pbVar1);
    printf("\tserial = %lu\n",uVar17);
    uVar17 = ns_get32(pbVar1 + 4);
    printf("\trefresh = %lu\n",uVar17);
    uVar17 = ns_get32(pbVar1 + 8);
    printf("\tretry = %lu\n",uVar17);
    uVar17 = ns_get32(pbVar1 + 0xc);
    printf("\texpire = %lu\n",uVar17);
    uVar17 = ns_get32(pbVar1 + 0x10);
    printf("\tminimum = %lu\n",uVar17);
  }
  else {
    pnVar19 = (ns_rr *)&DAT_004a3173;
    pcVar16 = pcVar15;
    if (local_418.type < 7) {
      if (local_418.type == 2) {
        if (pcVar15 == (char *)0x0) {
          pcVar16 = "%s\tnameserver = %s\n";
        }
LAB_0041e598:
        iVar10 = ns_name_uncompress(local_a70[0]._msg,(u_char *)local_a70[0]._eom,local_418.rdata,
                                    acStack_820,0x401);
        if (iVar10 < 0) goto LAB_0041e48c;
        pcVar20 = acStack_820;
        if (local_418.name[0] != '\0') {
          pnVar19 = &local_418;
        }
        pcVar15 = pcVar16;
      }
      else {
        if (local_418.type == 5) {
          if (pcVar15 == (char *)0x0) {
            pcVar16 = "%s\tcanonical name = %s\n";
          }
          goto LAB_0041e598;
        }
        if (local_418.type != 1) goto LAB_0041e4ec;
        if (local_418.rdlength != 4) goto LAB_0041e48c;
        iVar10 = 2;
LAB_0041e568:
        inet_ntop(iVar10,local_418.rdata,acStack_aa0,0x2e);
        pcVar20 = acStack_aa0;
        pcVar16 = "Name:\t%s\nAddress: %s\n";
        if (local_418.name[0] != '\0') {
          pnVar19 = &local_418;
        }
      }
LAB_0041e584:
      printf(pcVar16,pnVar19,pcVar20);
    }
    else if (local_418.type == 0xf) {
      if (local_418.rdlength < 2) {
        printf("MX record too short\n");
LAB_0041e48c:
        printf("*** Can\'t find %s: Parse error\n",*(char **)(DAT_004be088 + lVar24));
LAB_0041e440:
        putchar_unlocked(10);
        uVar23 = uVar23 + 1;
        if (DAT_004be070._4_4_ <= uVar23) {
LAB_0041e2c8:
          close(local_aa8.fd);
          return uVar23;
        }
LAB_0041e260:
        if (uVar3 <= (uint)(iVar8 - iVar6)) goto LAB_0041e2c8;
        if (uVar4 <= (uint)(iVar8 - local_ac8)) goto code_r0x0041e288;
        goto LAB_0041e210;
      }
      param2 = ns_get16(local_418.rdata);
      iVar10 = ns_name_uncompress(local_a70[0]._msg,(u_char *)local_a70[0]._eom,local_418.rdata + 2,
                                  acStack_820,0x401);
      if (iVar10 < 0) goto LAB_0041e48c;
      if (local_418.name[0] != '\0') {
        pnVar19 = &local_418;
      }
      printf("%s\tmail exchanger = %d %s\n",pnVar19->name,param2,acStack_820);
    }
    else if (local_418.type < 0x10) {
      if (local_418.type == 0xc) {
        if (pcVar15 == (char *)0x0) {
          pcVar16 = "%s\tname = %s\n";
        }
        goto LAB_0041e598;
      }
    }
    else if (local_418.type == 0x10) {
      if (local_418.rdlength == 0) goto LAB_0041e48c;
      bVar2 = *local_418.rdata;
      if (bVar2 != 0) {
        memset(acStack_820,0,0x401);
        memcpy(acStack_820,puVar5 + 1,(ulong)bVar2);
        pcVar20 = acStack_820;
        pcVar16 = "%s\ttext = \"%s\"\n";
        if (local_418.name[0] != '\0') {
          pnVar19 = &local_418;
        }
        goto LAB_0041e584;
      }
    }
    else if (local_418.type == 0x1c) {
      if (local_418.rdlength == 0x10) {
        iVar10 = 10;
        goto LAB_0041e568;
      }
      goto LAB_0041e48c;
    }
  }
LAB_0041e4ec:
  iVar9 = iVar9 + 1;
  goto LAB_0041e4f0;
code_r0x0041e288:
  local_ac8 = iVar8;
  goto LAB_0041e1ec;
}

