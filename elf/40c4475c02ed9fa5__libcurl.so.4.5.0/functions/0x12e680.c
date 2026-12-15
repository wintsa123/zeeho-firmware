// 功能：功能未能确认；可见对 curl_url_get、curl_mime_headers 的调用。
// rea decompile_all
// name: FUN_0012e680
// address: 0x12e680
// body: available
// range: 0x12e680-0x12ed67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012e680(long *param_1,char *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 local_18;
  long local_10;
  long local_8;
  
  lVar12 = *param_1;
  *param_2 = '\0';
  lVar13 = *(long *)(lVar12 + 0x1e8);
  pcVar8 = *(char **)(lVar12 + 0x1570);
  do {
    pcVar7 = pcVar8;
    pcVar8 = pcVar7 + 1;
    auVar14 = FUN_0012d76c(*pcVar8);
    pcVar6 = auVar14._8_8_;
    uVar11 = auVar14._0_4_ & 0xff;
  } while ((auVar14._0_8_ & 0xff) != 0);
  if (pcVar6 == pcVar8) {
    *(undefined8 *)(lVar13 + 8) = 0;
  }
  else {
    if (pcVar6 < pcVar8) {
      pcVar7 = pcVar8 + -(ulong)(*pcVar7 == '/');
    }
    else {
      pcVar7 = pcVar8;
    }
    iVar3 = FUN_0011ce40(lVar12,pcVar6,(long)pcVar7 - (long)pcVar6,lVar13 + 8,0,1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  while (*pcVar8 == ';') {
    pcVar7 = pcVar8 + 1;
    for (pcVar8 = pcVar7; cVar2 = *pcVar8, cVar2 != '=' && cVar2 != '\0'; pcVar8 = pcVar8 + 1) {
    }
    if (cVar2 == '\0') {
      return 3;
    }
    iVar3 = FUN_0011ce40(lVar12,pcVar7,(long)pcVar8 - (long)pcVar7,&local_18,0,1);
    if (iVar3 != 0) {
      return iVar3;
    }
    do {
      pcVar8 = pcVar8 + 1;
      auVar14 = FUN_0012d76c(*pcVar8);
    } while ((auVar14._0_8_ & 0xff) != 0);
    iVar3 = FUN_0011ce40(lVar12,auVar14._8_8_,(long)pcVar8 - auVar14._8_8_,&local_10,&local_8,1);
    if (iVar3 != 0) {
      (*(code *)PTR_free_00161b20)(local_18);
      return iVar3;
    }
    iVar3 = FUN_00121f5c(local_18,"UIDVALIDITY");
    if ((iVar3 == 0) || (*(long *)(lVar13 + 0x10) != 0)) {
      iVar3 = FUN_00121f5c(local_18,&DAT_0014cf56);
      if ((iVar3 == 0) || (*(long *)(lVar13 + 0x18) != 0)) {
        iVar3 = FUN_00121f5c(local_18,"MAILINDEX");
        if ((iVar3 == 0) || (*(long *)(lVar13 + 0x20) != 0)) {
          iVar3 = FUN_00121f5c(local_18,"SECTION");
          if ((iVar3 == 0) || (*(long *)(lVar13 + 0x28) != 0)) {
            iVar3 = FUN_00121f5c(local_18,"PARTIAL");
            if ((iVar3 == 0) || (*(long *)(lVar13 + 0x30) != 0)) {
              (*(code *)PTR_free_00161b20)(local_18);
              (*(code *)PTR_free_00161b20)(local_10);
              return 3;
            }
            if ((local_8 != 0) && (*(char *)(local_10 + local_8 + -1) == '/')) {
              *(undefined1 *)(local_10 + local_8 + -1) = 0;
            }
            *(long *)(lVar13 + 0x30) = local_10;
          }
          else {
            if ((local_8 != 0) && (*(char *)(local_10 + local_8 + -1) == '/')) {
              *(undefined1 *)(local_10 + local_8 + -1) = 0;
            }
            *(long *)(lVar13 + 0x28) = local_10;
          }
        }
        else {
          if ((local_8 != 0) && (*(char *)(local_10 + local_8 + -1) == '/')) {
            *(undefined1 *)(local_10 + local_8 + -1) = 0;
          }
          *(long *)(lVar13 + 0x20) = local_10;
        }
      }
      else {
        if ((local_8 != 0) && (*(char *)(local_10 + local_8 + -1) == '/')) {
          *(undefined1 *)(local_10 + local_8 + -1) = 0;
        }
        *(long *)(lVar13 + 0x18) = local_10;
      }
    }
    else {
      if ((local_8 != 0) && (*(char *)(local_10 + local_8 + -1) == '/')) {
        *(undefined1 *)(local_10 + local_8 + -1) = 0;
      }
      *(long *)(lVar13 + 0x10) = local_10;
    }
    local_10 = 0;
    (*(code *)PTR_free_00161b20)(local_18);
    (*(code *)PTR_free_00161b20)(local_10);
  }
  if (((*(long *)(lVar13 + 8) != 0) && (*(long *)(lVar13 + 0x18) == 0)) &&
     (*(long *)(lVar13 + 0x20) == 0)) {
    curl_url_get(*(undefined8 *)(lVar12 + 0x1538),8,lVar13 + 0x38,0x40);
  }
  if (*pcVar8 != '\0') {
    return 3;
  }
  lVar12 = *param_1;
  if (*(long *)(lVar12 + 0xc68) != 0) {
    lVar13 = *(long *)(lVar12 + 0x1e8);
    iVar3 = FUN_0011ce40(lVar12,*(long *)(lVar12 + 0xc68),0,lVar13 + 0x40,0,1);
    if (iVar3 != 0) {
      return iVar3;
    }
    for (pbVar9 = *(byte **)(lVar13 + 0x40); (*pbVar9 & 0xdf) != 0; pbVar9 = pbVar9 + 1) {
    }
    if (*pbVar9 != 0) {
      uVar5 = (*(code *)PTR_strdup_00161b30)(pbVar9);
      *(undefined8 *)(lVar13 + 0x48) = uVar5;
      *pbVar9 = 0;
      if (*(long *)(lVar13 + 0x48) == 0) {
        return 0x1b;
      }
    }
  }
  lVar12 = *param_1;
  *(undefined8 *)(lVar12 + 0xf0) = 0xffffffffffffffff;
  FUN_0010c4d8(lVar12,0);
  FUN_0010c3d8(lVar12,0);
  FUN_0010c504(lVar12,0xffffffffffffffff);
  FUN_0010c4e0(lVar12,0xffffffffffffffff);
  lVar12 = *param_1;
  puVar10 = *(undefined4 **)(lVar12 + 0x1e8);
  if ((*(byte *)(lVar12 + 0xf23) & 1) != 0) {
    *puVar10 = 1;
  }
  lVar13 = *(long *)(puVar10 + 2);
  *param_2 = '\0';
  if (((lVar13 != 0) && (param_1[0xbb] != 0)) && (iVar3 = FUN_00121f5c(), iVar3 != 0)) {
    if ((*(long *)(puVar10 + 4) == 0) || (param_1[0xbc] == 0)) {
      uVar11 = 1;
    }
    else {
      iVar3 = FUN_00121f5c();
      uVar11 = (uint)(iVar3 != 0);
    }
  }
  lVar13 = *param_1;
  if (((*(byte *)(lVar13 + 0xf23) >> 1 & 1) != 0) || (*(int *)(lVar12 + 0x830) != 0)) {
    lVar12 = *(long *)(lVar13 + 0x1e8);
    if (*(long *)(lVar12 + 8) != 0) {
      if (*(int *)(lVar13 + 0x830) != 0) {
        lVar1 = lVar13 + 0x818;
        *(uint *)(lVar13 + 0x898) = *(uint *)(lVar13 + 0x898) & 0xfffffffd;
        curl_mime_headers(lVar1,*(undefined8 *)(lVar13 + 0x800),0);
        iVar3 = FUN_00139e30(lVar1,0,0,0);
        if (iVar3 != 0) {
          return iVar3;
        }
        lVar4 = FUN_00120538(param_1,"Mime-Version");
        if ((lVar4 == 0) && (iVar3 = FUN_00139cd0(lVar13 + 0x868,"Mime-Version: 1.0"), iVar3 != 0))
        {
          return iVar3;
        }
        iVar3 = FUN_00139b8c(lVar1);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar5 = FUN_00139bac(lVar1);
        *(undefined8 *)(lVar13 + 0x1508) = uVar5;
        *(long *)(lVar13 + 0x1520) = lVar1;
        *(code **)(lVar13 + 0x1518) = FUN_00139b80;
      }
      if (*(long *)(lVar13 + 0x1508) < 0) {
        FUN_00113d60(lVar13,"Cannot APPEND with unknown input file size\n");
        return 0x19;
      }
      lVar12 = FUN_0012d9f8(*(undefined8 *)(lVar12 + 8),0);
      if (lVar12 == 0) {
        return 0x1b;
      }
      iVar3 = FUN_0012d7d0(param_1,"APPEND %s (\\Seen) {%ld}",lVar12,
                           *(undefined8 *)(lVar13 + 0x1508));
      (*(code *)PTR_free_00161b20)(lVar12);
      if (iVar3 != 0) {
        return iVar3;
      }
      *(undefined4 *)(param_1 + 0xb4) = 0xb;
      goto LAB_0012ec2c;
    }
    pcVar8 = "Cannot APPEND without a mailbox.";
    goto LAB_0012e954;
  }
  if (*(long *)(puVar10 + 0x10) == 0) {
    if (uVar11 == 0) goto LAB_0012ecb4;
    if ((*(long *)(puVar10 + 6) == 0) && (*(long *)(puVar10 + 8) == 0)) {
      if (*(long *)(puVar10 + 0xe) == 0) goto LAB_0012ecb4;
      iVar3 = FUN_0012ddc4(param_1);
    }
    else {
      iVar3 = FUN_0012de20(param_1);
    }
  }
  else {
    if ((uVar11 == 0) && (*(long *)(puVar10 + 2) != 0)) {
LAB_0012ecb4:
      if (((*(long *)(puVar10 + 2) != 0) && (uVar11 == 0)) &&
         ((((*(long *)(puVar10 + 0x10) != 0 || (*(long *)(puVar10 + 6) != 0)) ||
           (*(long *)(puVar10 + 8) != 0)) || (*(long *)(puVar10 + 0xe) != 0)))) {
        lVar12 = *(long *)(lVar13 + 0x1e8);
        (*(code *)PTR_free_00161b20)(param_1[0xbb]);
        param_1[0xbb] = 0;
        (*(code *)PTR_free_00161b20)(param_1[0xbc]);
        lVar12 = *(long *)(lVar12 + 8);
        param_1[0xbc] = 0;
        if (lVar12 == 0) {
          pcVar8 = "Cannot SELECT without a mailbox.";
          lVar13 = *param_1;
LAB_0012e954:
          FUN_00113d60(lVar13,pcVar8);
          return 3;
        }
        lVar12 = FUN_0012d9f8(lVar12,0);
        if (lVar12 == 0) {
          return 0x1b;
        }
        iVar3 = FUN_0012d7d0(param_1,"SELECT %s",lVar12);
        (*(code *)PTR_free_00161b20)(lVar12);
        if (iVar3 != 0) {
          return iVar3;
        }
        *(undefined4 *)(param_1 + 0xb4) = 8;
        goto LAB_0012ec2c;
      }
    }
    iVar3 = FUN_0012db54(param_1);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0012ec2c:
  iVar3 = FUN_0012d8f8(param_1,param_2);
  if ((iVar3 == 0) && (*param_2 != '\0')) {
    iVar3 = FUN_0012e348(*param_1);
  }
  return iVar3;
}

