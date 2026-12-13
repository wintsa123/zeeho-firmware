// 功能：功能未能确认；可见对 strlen、getsockname 的调用。
// rea decompile_all
// name: FUN_00114bd8
// address: 0x114bd8
// body: available
// range: 0x114bd8-0x115287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00114bd8(long *param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  char *__dest;
  char *pcVar8;
  int *piVar9;
  undefined8 uVar10;
  char cVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  int local_998;
  socklen_t local_994;
  long *local_990;
  sockaddr local_988 [8];
  char local_908 [256];
  char local_808 [1024];
  char acStack_408 [1032];
  
  lVar12 = *param_1;
  local_998 = -1;
  local_908[0] = '\0';
  memset(local_908 + 1,0,0xff);
  pcVar13 = *(char **)(lVar12 + 0xc98);
  local_990 = (long *)0x0;
  if ((pcVar13 == (char *)0x0) || (sVar7 = strlen(pcVar13), sVar7 < 2)) {
    __dest = (char *)0x0;
    uVar6 = 0;
    uVar5 = 0;
LAB_00114ce8:
    local_994 = 0x80;
    iVar4 = getsockname((int)param_1[0x4b],local_988,&local_994);
    if (iVar4 != 0) {
      piVar9 = __errno_location();
      uVar10 = FUN_00129e20(*piVar9,local_808,0x80);
      FUN_00113d60(lVar12,"getsockname() failed: %s",uVar10);
      goto LAB_00114d3c;
    }
    pcVar13 = acStack_408;
    if (local_988[0].sa_family == 10) {
      pcVar8 = local_988[0].sa_data + 6;
    }
    else {
      pcVar8 = local_988[0].sa_data + 2;
    }
    bVar2 = false;
    inet_ntop((uint)local_988[0].sa_family,pcVar8,pcVar13,0x401);
  }
  else {
    if (sVar7 < 0x2e) {
      sVar7 = 0x2e;
    }
    __dest = (char *)(*(code *)PTR_calloc_00161b38)(sVar7 + 1);
    if (__dest == (char *)0x0) {
      return 0x1b;
    }
    cVar11 = *pcVar13;
    if (cVar11 == '[') {
      pcVar8 = strchr(pcVar13,0x5d);
      if (pcVar8 == (char *)0x0) goto LAB_00114c94;
      pcVar13 = pcVar13 + 1;
      sVar7 = (long)pcVar8 - (long)pcVar13;
LAB_00114d54:
      strncpy(__dest,pcVar13,sVar7);
      pcVar13 = pcVar8;
LAB_00114d60:
      pcVar13 = strchr(pcVar13,0x3a);
      if (pcVar13 == (char *)0x0) goto LAB_00114c94;
      strtoul(pcVar13 + 1,(char **)0x0,10);
      uVar5 = FUN_0013324c();
      uVar5 = uVar5 & 0xffff;
      pcVar13 = strchr(pcVar13,0x2d);
      if (pcVar13 == (char *)0x0) {
        uVar6 = uVar5;
      }
      else {
        strtoul(pcVar13 + 1,(char **)0x0,10);
        uVar6 = FUN_0013324c();
        uVar6 = uVar6 & 0xffff;
        if (uVar6 < uVar5) goto LAB_00114c94;
      }
    }
    else {
      pcVar8 = strchr(pcVar13,0x3a);
      if (cVar11 == ':') goto LAB_00114d60;
      if ((pcVar8 != (char *)0x0) && (iVar4 = inet_pton(10,pcVar13,local_988), iVar4 != 1)) {
        sVar7 = (long)pcVar8 - (long)pcVar13;
        goto LAB_00114d54;
      }
      strcpy(__dest,pcVar13);
LAB_00114c94:
      uVar5 = 0;
      uVar6 = 0;
    }
    if (*__dest == '\0') goto LAB_00114ce8;
    uVar1 = *(undefined4 *)(param_1[0xe] + 4);
    uVar3 = FUN_0011c814(*(undefined8 *)(param_1[0xe] + 0x20));
    iVar4 = FUN_0011c8fc(uVar1,uVar3,(int)param_1[0x17],__dest,acStack_408,0x401);
    if (iVar4 == 1) {
      return 0x1e;
    }
    if (iVar4 == 0) {
      pcVar13 = __dest;
    }
    else {
      pcVar13 = acStack_408;
      if (iVar4 != 2) goto LAB_00114ce8;
    }
    bVar2 = true;
  }
  iVar4 = FUN_0010be24(param_1,pcVar13,0,&local_990);
  if (iVar4 == 1) {
    FUN_0013451c(param_1,&local_990);
  }
  if (local_990 != (long *)0x0) {
    lVar14 = *local_990;
    FUN_0010ba1c(lVar12);
    if (lVar14 != 0) {
      (*(code *)PTR_free_00161b20)(__dest);
      local_998 = -1;
      while (iVar4 = FUN_001244fc(param_1,lVar14,0,&local_998), iVar4 != 0) {
        piVar9 = __errno_location();
        lVar14 = *(long *)(lVar14 + 0x28);
        if (lVar14 == 0) {
          uVar10 = FUN_00129e20(*piVar9,local_808,0x80);
          FUN_00113d60(lVar12,"socket failure: %s",uVar10);
          return 0x1e;
        }
      }
      memcpy(local_988,*(void **)(lVar14 + 0x20),(ulong)*(uint *)(lVar14 + 0x10));
      local_994 = *(socklen_t *)(lVar14 + 0x10);
      uVar15 = uVar5;
      do {
        if (uVar6 < uVar15) {
          FUN_00113d60(lVar12,"bind() failed, we ran out of ports!");
LAB_00114fe0:
          FUN_00124464(param_1,local_998);
          return 0x1e;
        }
        local_988[0].sa_data._0_2_ = (ushort)(uVar15 >> 8) | (ushort)((uVar15 & 0xff00ff) << 8);
        iVar4 = bind(local_998,local_988,local_994);
        if (iVar4 == 0) {
          local_994 = 0x80;
          iVar4 = getsockname(local_998,local_988,&local_994);
          if (iVar4 != 0) {
            piVar9 = __errno_location();
            iVar4 = *piVar9;
            goto LAB_00114f94;
          }
          iVar4 = listen(local_998,1);
          if (iVar4 != 0) {
            piVar9 = __errno_location();
            uVar10 = FUN_00129e20(*piVar9,local_808,0x80);
            pcVar13 = "socket failure: %s";
LAB_00114fa4:
            FUN_00113d60(lVar12,pcVar13,uVar10);
            goto LAB_00114fe0;
          }
          FUN_0010b6a4(lVar14,local_908,0x100);
          if ((*(uint *)((long)param_1 + 0x39c) & 0x40400) == 0x400) {
            *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) | 4;
          }
          goto LAB_001150bc;
        }
        piVar9 = __errno_location();
        iVar4 = *piVar9;
        if (iVar4 == 99 && bVar2) {
          local_994 = 0x80;
          iVar4 = getsockname((int)param_1[0x4b],local_988,&local_994);
          if (iVar4 != 0) {
            iVar4 = *piVar9;
LAB_00114f94:
            uVar10 = FUN_00129e20(iVar4,local_808,0x80);
            pcVar13 = "getsockname() failed: %s";
            goto LAB_00114fa4;
          }
          bVar2 = false;
          uVar15 = uVar5;
        }
        else {
          if (iVar4 != 0x62 && iVar4 != 0xd) {
            uVar10 = FUN_00129e20(iVar4,local_808,0x80);
            FUN_00113d60(lVar12,"bind(port=%hu) failed: %s",uVar15,uVar10);
            goto LAB_00114fe0;
          }
          uVar15 = uVar15 + 1 & 0xffff;
        }
      } while( true );
    }
  }
  FUN_00113d60(lVar12,"failed to resolve the address provided to PORT: %s",pcVar13);
LAB_00114d3c:
  (*(code *)PTR_free_00161b20)(__dest);
  return 0x1e;
LAB_001150bc:
  if (param_2 == 2) goto LAB_001150c4;
  if (((*(byte *)((long)param_1 + 0x39e) >> 2 & 1) != 0) || (param_2 != 0)) {
    if (param_2 == 1) {
      if (local_988[0].sa_family == 2) {
        lVar14 = 0;
        while( true ) {
          cVar11 = local_908[lVar14];
          pcVar13 = local_808 + lVar14;
          if (cVar11 == '\0') break;
          if (cVar11 == '.') {
            cVar11 = ',';
          }
          local_808[lVar14] = cVar11;
          lVar14 = lVar14 + 1;
        }
        *pcVar13 = '\0';
        curl_msnprintf(pcVar13,0x14,",%d,%d",(ushort)(byte)local_988[0].sa_data[0],
                       (ushort)local_988[0].sa_data._0_2_ >> 8);
        iVar4 = FUN_00131d54(param_1 + 0xa6,"%s %s",&DAT_0014a807,local_808);
        if (iVar4 != 0) {
          uVar10 = curl_easy_strerror();
          FUN_00113d60(lVar12,"Failure sending PORT command: %s",uVar10);
          FUN_00124464(param_1,local_998);
LAB_00115164:
          *(undefined4 *)((long)param_1 + 0x5ec) = 0;
          return iVar4;
        }
LAB_001150c4:
        *(int *)(param_1 + 0xbc) = param_2;
        FUN_001148fc(param_1);
        *(int *)((long)param_1 + 0x25c) = local_998;
        *(undefined1 *)((long)param_1 + 0x39b) = 1;
        *(undefined4 *)((long)param_1 + 0x5ec) = 0x1c;
        return 0;
      }
    }
    else if (((local_988[0].sa_family == 2) || (local_988[0].sa_family == 10)) && (param_2 == 0)) {
      iVar4 = FUN_00131d54(param_1 + 0xa6,"%s |%d|%s|%hu|",&DAT_0014a802,
                           (local_988[0].sa_family != 2) + '\x01',local_908);
      if (iVar4 != 0) {
        uVar10 = curl_easy_strerror();
        FUN_00113d60(lVar12,"Failure sending EPRT command: %s",uVar10);
        FUN_00124464(param_1,local_998);
        *(undefined4 *)(param_1 + 0xbc) = 1;
        goto LAB_00115164;
      }
      goto LAB_001150c4;
    }
  }
  param_2 = param_2 + 1;
  goto LAB_001150bc;
}

