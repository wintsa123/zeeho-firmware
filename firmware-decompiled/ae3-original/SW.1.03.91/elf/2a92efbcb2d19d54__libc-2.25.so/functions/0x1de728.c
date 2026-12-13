// 功能：功能未能确认；可见对 getline、strncmp 的调用。
// rea decompile_all
// name: FUN_001de728
// address: 0x1de728
// body: available
// range: 0x1de728-0x1deb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001de728(FILE *param_1,sockaddr *param_2,socklen_t param_3,byte *param_4,char *param_5,
            char *param_6)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  addrinfo *__ai;
  int iVar7;
  __ssize_t _Var8;
  ulong uVar9;
  byte *__s2;
  ulong uVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  byte *__s2_00;
  uint uVar14;
  addrinfo *paVar15;
  int local_b4;
  byte *local_78;
  size_t local_70;
  addrinfo *local_68;
  char acStack_60 [48];
  addrinfo local_30;
  
  puVar5 = PTR_00246dc8;
  lVar4 = tpidr_el0;
  local_70 = 0;
  local_78 = (byte *)0x0;
LAB_001de778:
  do {
    do {
      do {
        _Var8 = getline((char **)&local_78,&local_70,param_1);
        __s2_00 = local_78;
        if (_Var8 < 1) goto LAB_001de8f4;
        local_78[local_70 - 1] = 0;
        bVar2 = *local_78;
        uVar10 = (ulong)bVar2;
      } while (bVar2 == 0);
      uVar3 = *(ushort *)(*(long *)(puVar5 + lVar4) + uVar10 * 2);
      if ((uVar3 >> 0xd & 1) == 0) {
        uVar9 = (ulong)(uint)bVar2;
      }
      else {
        pbVar11 = local_78;
        do {
          pbVar11 = pbVar11 + 1;
          uVar9 = (ulong)*pbVar11;
          if (*pbVar11 == 0) goto LAB_001de778;
        } while ((*(ushort *)(*(long *)(puVar5 + lVar4) + uVar9 * 2) >> 0xd & 1) != 0);
      }
    } while ((int)uVar9 == 0x23);
    pbVar11 = local_78;
    if ((uVar3 & 0x2000) == 0) {
      puVar6 = PTR_00246f08;
      do {
        *pbVar11 = (byte)*(undefined4 *)(*(long *)(puVar6 + lVar4) + uVar10 * 4);
        pbVar11 = pbVar11 + 1;
        uVar10 = (ulong)*pbVar11;
        if (*pbVar11 == 0) {
          __s2 = pbVar11;
          goto LAB_001de820;
        }
      } while ((*(ushort *)(*(long *)(puVar5 + lVar4) + uVar10 * 2) >> 0xd & 1) == 0);
    }
    __s2 = pbVar11;
    if ((int)uVar10 == 0x20 || (int)uVar10 == 9) {
      __s2 = pbVar11 + 1;
      *pbVar11 = 0;
      if (pbVar11[1] != 0) {
        lVar12 = *(long *)(puVar5 + lVar4);
        uVar3 = *(ushort *)(lVar12 + (ulong)pbVar11[1] * 2);
        while (pbVar11 = __s2, (uVar3 >> 0xd & 1) != 0) {
          __s2 = __s2 + 1;
          if (*__s2 == 0) goto LAB_001de96c;
          uVar3 = *(ushort *)(lVar12 + (ulong)*__s2 * 2);
        }
        do {
          pbVar11 = pbVar11 + 1;
          if (*pbVar11 == 0) break;
        } while ((*(ushort *)(lVar12 + (ulong)*pbVar11 * 2) >> 0xd & 1) == 0);
        goto LAB_001de820;
      }
LAB_001de96c:
      *__s2 = 0;
      bVar2 = *local_78;
    }
    else {
LAB_001de820:
      *pbVar11 = 0;
      bVar2 = *local_78;
    }
    if (bVar2 == 0) {
      uVar13 = 0xffffffff;
      goto LAB_001de8fc;
    }
    if (*__s2 == 0) {
      __s2 = param_4;
    }
    iVar7 = strncmp("+@",(char *)__s2,2);
    if (iVar7 == 0) {
      uVar14 = innetgr((char *)(__s2 + 2),(char *)0x0,param_5,(char *)0x0);
      __s2_00 = local_78;
LAB_001de9a4:
      if (uVar14 != 0) goto LAB_001de890;
      if (*__s2_00 != 0x2d) goto LAB_001de778;
      iVar7 = strncmp("+@",(char *)__s2_00,2);
      if (iVar7 == 0) goto LAB_001de9c8;
LAB_001de8a4:
      iVar7 = strncmp("-@",(char *)__s2_00,2);
      if (iVar7 == 0) {
        local_b4 = innetgr((char *)(__s2_00 + 2),param_6,(char *)0x0,(char *)0x0);
        local_b4 = -local_b4;
        goto LAB_001de9e0;
      }
      if (*__s2_00 == 0x2d) {
        __s2_00 = __s2_00 + 1;
        local_b4 = -1;
LAB_001dea9c:
        iVar7 = getnameinfo(param_2,param_3,acStack_60,0x2e,(char *)0x0,0,1);
        if ((iVar7 == 0) && (iVar7 = strcmp(acStack_60,(char *)__s2_00), iVar7 == 0))
        goto LAB_001de9e0;
        local_30.ai_socktype = 0;
        local_30.ai_protocol = 0;
        local_30.ai_addrlen = 0;
        local_30._20_4_ = 0;
        local_30.ai_addr = (sockaddr *)0x0;
        local_30._0_8_ = (ulong)param_2->sa_family << 0x20;
        local_30.ai_canonname = (char *)0x0;
        local_30.ai_next = (addrinfo *)0x0;
        iVar7 = getaddrinfo((char *)__s2_00,(char *)0x0,&local_30,&local_68);
        __ai = local_68;
        if (iVar7 == 0) {
          if (local_68 != (addrinfo *)0x0) {
            uVar3 = param_2->sa_family;
            paVar15 = local_68;
            do {
              if ((paVar15->ai_family == (uint)uVar3) &&
                 (iVar7 = bcmp(paVar15->ai_addr,param_2,(ulong)paVar15->ai_addrlen), iVar7 == 0)) {
                iVar7 = local_b4;
                break;
              }
              paVar15 = paVar15->ai_next;
              iVar7 = 0;
            } while (paVar15 != (addrinfo *)0x0);
            local_b4 = iVar7;
            freeaddrinfo(__ai);
            goto LAB_001de9e0;
          }
          local_b4 = 0;
          freeaddrinfo((addrinfo *)0x0);
        }
        else {
          local_b4 = 0;
        }
        goto LAB_001de9e4;
      }
      if ((*__s2_00 != 0x2b) || (__s2_00[1] != 0)) {
        local_b4 = 1;
        goto LAB_001dea9c;
      }
      bVar1 = true;
      if (0 < (int)uVar14) goto LAB_001de9f8;
    }
    else {
      iVar7 = strncmp("-@",(char *)__s2,2);
      if (iVar7 == 0) {
        iVar7 = innetgr((char *)(__s2 + 2),(char *)0x0,param_5,(char *)0x0);
        uVar14 = -iVar7;
        __s2_00 = local_78;
        goto LAB_001de9a4;
      }
      if (*__s2 == 0x2d) {
        iVar7 = strcmp((char *)(__s2 + 1),param_5);
        uVar14 = -(uint)(iVar7 == 0);
        goto LAB_001de9a4;
      }
      if ((*__s2 != 0x2b) || (uVar14 = 1, __s2[1] != 0)) {
        iVar7 = strcmp(param_5,(char *)__s2);
        uVar14 = (uint)(iVar7 == 0);
        goto LAB_001de9a4;
      }
LAB_001de890:
      iVar7 = strncmp("+@",(char *)__s2_00,2);
      if (iVar7 != 0) goto LAB_001de8a4;
LAB_001de9c8:
      local_b4 = innetgr((char *)(__s2_00 + 2),param_6,(char *)0x0,(char *)0x0);
LAB_001de9e0:
      if (local_b4 < 0) goto LAB_001de8f4;
LAB_001de9e4:
      bVar1 = 0 < local_b4;
      if (0 < (int)uVar14 && bVar1) {
LAB_001de9f8:
        uVar13 = 0;
        goto LAB_001de8fc;
      }
    }
    if ((int)uVar14 < 0 && bVar1) {
LAB_001de8f4:
      uVar13 = 0xffffffff;
LAB_001de8fc:
      free(local_78);
      return uVar13;
    }
  } while( true );
}

