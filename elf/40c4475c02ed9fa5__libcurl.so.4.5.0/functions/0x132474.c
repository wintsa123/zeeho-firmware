// 功能：功能未能确认；可见对 curl_maprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00132474
// address: 0x132474
// body: available
// range: 0x132474-0x132c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00132474(long *param_1,undefined1 *param_2)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  size_t sVar12;
  size_t sVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  undefined *local_18;
  long local_8;
  
  lVar11 = *param_1;
  lVar5 = *(long *)(lVar11 + 0x1e8);
  uVar2 = *(uint *)(lVar11 + 0xe70);
  *param_2 = 1;
  *(undefined8 *)(lVar5 + 0x218) = *(undefined8 *)(lVar11 + 0x14f0);
  *(undefined8 *)(lVar5 + 0x220) = 0;
  *(byte *)(lVar11 + 0xf23) = *(byte *)(lVar11 + 0xf23) | 1;
  switch(uVar2) {
  case 1:
    pcVar9 = "OPTIONS";
    break;
  case 2:
    pcVar9 = "DESCRIBE";
    *(byte *)(lVar11 + 0xf23) = *(byte *)(lVar11 + 0xf23) & 0xfe;
    break;
  case 3:
    pcVar9 = "ANNOUNCE";
    break;
  case 4:
    pcVar9 = "SETUP";
    break;
  case 5:
    pcVar9 = "PLAY";
    break;
  case 6:
    pcVar9 = "PAUSE";
    break;
  case 7:
    pcVar9 = "TEARDOWN";
    break;
  case 8:
    pcVar9 = "GET_PARAMETER";
    *(byte *)(lVar11 + 0xf23) = *(byte *)(lVar11 + 0xf23) & 0xfe;
    break;
  case 9:
    pcVar9 = "SET_PARAMETER";
    break;
  case 10:
    pcVar9 = "RECORD";
    break;
  case 0xb:
    *(byte *)(lVar11 + 0xf23) = *(byte *)(lVar11 + 0xf23) & 0xfe;
    FUN_00121db4(lVar11,0,0xffffffffffffffff,1,0xffffffff);
    return 0;
  case 0xc:
    pcVar9 = "Got invalid RTSP request: RTSPREQ_LAST";
    goto LAB_0013252c;
  default:
    pcVar9 = "Got invalid RTSP request";
    goto LAB_0013252c;
  }
  lVar6 = *(long *)(lVar11 + 0xdc8);
  if ((lVar6 == 0) && ((uVar2 & 0xfffffff8) != 0)) {
    FUN_00113d60(lVar11,"Refusing to issue an RTSP request [%s] without a session ID.",pcVar9);
    return 0x2b;
  }
  local_18 = *(undefined **)(lVar11 + 0xdd0);
  if (local_18 == (undefined *)0x0) {
    local_18 = &DAT_0014ce93;
  }
  puVar7 = (undefined1 *)FUN_00120538(param_1,"Transport");
  if (puVar7 == (undefined1 *)0x0 && uVar2 == 4) {
    if (*(long *)(lVar11 + 0xdd8) == 0) {
      pcVar9 = "Refusing to issue an RTSP SETUP without a Transport: header.";
      goto LAB_0013252c;
    }
    (*(code *)PTR_free_00161b20)(param_1[0x87]);
    uVar10 = *(undefined8 *)(lVar11 + 0xdd8);
    param_1[0x87] = 0;
    puVar7 = (undefined1 *)curl_maprintf("Transport: %s\r\n",uVar10);
    param_1[0x87] = (long)puVar7;
    if (puVar7 == (undefined1 *)0x0) {
      return 0x1b;
    }
LAB_00132744:
    puVar15 = (undefined1 *)0x0;
    pcVar14 = (char *)0x0;
  }
  else {
    if (uVar2 != 2) goto LAB_00132744;
    lVar8 = FUN_00120538(param_1,"Accept");
    pcVar14 = "Accept: application/sdp\r\n";
    if (lVar8 != 0) {
      pcVar14 = (char *)0x0;
    }
    lVar8 = FUN_00120538(param_1,"Accept-Encoding");
    if ((lVar8 == 0) && (*(long *)(lVar11 + 0xc80) != 0)) {
      (*(code *)PTR_free_00161b20)(param_1[0x81]);
      uVar10 = *(undefined8 *)(lVar11 + 0xc80);
      param_1[0x81] = 0;
      puVar15 = (undefined1 *)curl_maprintf("Accept-Encoding: %s\r\n",uVar10);
      param_1[0x81] = (long)puVar15;
      if (puVar15 == (undefined1 *)0x0) {
        return 0x1b;
      }
    }
    else {
      puVar15 = (undefined1 *)0x0;
    }
  }
  lVar8 = FUN_00120538(param_1,"User-Agent");
  if ((lVar8 == 0) || (param_1[0x80] == 0)) {
    lVar8 = FUN_00120538(param_1,"User-Agent");
    if ((lVar8 != 0) || (*(long *)(lVar11 + 0xd68) == 0)) goto LAB_0013273c;
    puVar16 = (undefined1 *)param_1[0x80];
  }
  else {
    (*(code *)PTR_free_00161b20)();
    param_1[0x80] = 0;
LAB_0013273c:
    puVar16 = (undefined1 *)0x0;
  }
  iVar3 = FUN_001103fc(param_1,pcVar9,local_18,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  local_28 = (undefined1 *)param_1[0x7f];
  local_30 = (undefined1 *)param_1[0x82];
  (*(code *)PTR_free_00161b20)(param_1[0x84]);
  lVar8 = *(long *)(lVar11 + 0xf30);
  param_1[0x84] = 0;
  if ((lVar8 == 0) || (lVar8 = FUN_00120538(param_1,"Referer"), lVar8 != 0)) {
    param_1[0x84] = 0;
  }
  else {
    lVar8 = curl_maprintf("Referer: %s\r\n",*(undefined8 *)(lVar11 + 0xf30));
    param_1[0x84] = lVar8;
  }
  local_20 = (undefined1 *)param_1[0x84];
  if (((((*(byte *)(lVar11 + 0x1595) >> 1 & 1) == 0) || ((uVar2 & 0xf) == 0)) ||
      (lVar8 = FUN_00120538(param_1,"Range"), lVar8 != 0)) || (*(long *)(lVar11 + 0x14e0) == 0)) {
    puVar17 = (undefined1 *)0x0;
  }
  else {
    (*(code *)PTR_free_00161b20)(param_1[0x83]);
    uVar10 = *(undefined8 *)(lVar11 + 0x14e0);
    param_1[0x83] = 0;
    puVar17 = (undefined1 *)curl_maprintf("Range: %s\r\n",uVar10);
    param_1[0x83] = (long)puVar17;
  }
  lVar8 = FUN_00120538(param_1,&DAT_0014d5c1);
  if (lVar8 != 0) {
    FUN_00113d60(lVar11,"CSeq cannot be set as a custom header.");
    return 0x55;
  }
  lVar8 = FUN_00120538(param_1,"Session");
  if (lVar8 != 0) {
    pcVar9 = "Session ID cannot be set as a custom header.";
LAB_0013252c:
    FUN_00113d60(lVar11,pcVar9);
    return 0x2b;
  }
  local_8 = FUN_00110774();
  if (local_8 == 0) {
    return 0x1b;
  }
  iVar3 = FUN_00110bbc(&local_8,"%s %s RTSP/1.0\r\nCSeq: %ld\r\n",pcVar9,local_18,
                       *(undefined8 *)(lVar5 + 0x218));
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((lVar6 != 0) && (iVar3 = FUN_00110bbc(&local_8,"Session: %s\r\n",lVar6), iVar3 != 0)) {
    return iVar3;
  }
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_0014e745;
  }
  if (pcVar14 == (char *)0x0) {
    pcVar14 = "";
  }
  if (puVar15 == (undefined1 *)0x0) {
    puVar15 = &DAT_0014e745;
  }
  if (puVar17 == (undefined1 *)0x0) {
    puVar17 = &DAT_0014e745;
  }
  if (local_20 == (undefined1 *)0x0) {
    local_20 = &DAT_0014e745;
  }
  if (puVar16 == (undefined1 *)0x0) {
    puVar16 = &DAT_0014e745;
  }
  if (local_28 == (undefined1 *)0x0) {
    local_28 = &DAT_0014e745;
  }
  if (local_30 == (undefined1 *)0x0) {
    local_30 = &DAT_0014e745;
  }
  iVar3 = FUN_00110bbc(&local_8,"%s%s%s%s%s%s%s%s",puVar7,pcVar14,puVar15,puVar17,local_20,puVar16,
                       local_28,local_30);
  (*(code *)PTR_free_00161b20)(param_1[0x82]);
  param_1[0x82] = 0;
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((uVar2 == 4 || uVar2 == 2) && (iVar3 = FUN_001112dc(lVar11,local_8), iVar3 != 0)) {
    return iVar3;
  }
  iVar3 = FUN_00110f9c(param_1,0,local_8);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((uVar2 != 3) && (1 < uVar2 - 8)) {
    sVar13 = 0;
    sVar12 = 0;
    goto LAB_00132a74;
  }
  sVar12 = *(size_t *)(lVar11 + 0x1508);
  if ((*(byte *)(lVar11 + 0xf23) >> 1 & 1) == 0) {
    if (sVar12 == 0xffffffffffffffff) {
      if (*(char **)(lVar11 + 0x6e0) == (char *)0x0) {
        sVar12 = 0;
      }
      else {
        sVar12 = strlen(*(char **)(lVar11 + 0x6e0));
      }
    }
    *(undefined4 *)(lVar11 + 0xa30) = 2;
    sVar13 = 0;
  }
  else {
    *(undefined4 *)(lVar11 + 0xa30) = 5;
    sVar13 = sVar12;
    sVar12 = 0;
  }
  if ((long)sVar13 < 1 && (long)sVar12 < 1) {
    if (uVar2 == 8) {
      *(undefined4 *)(lVar11 + 0xa30) = 6;
      *(byte *)(lVar11 + 0xf23) = *(byte *)(lVar11 + 0xf23) | 1;
    }
    goto LAB_00132a74;
  }
  lVar5 = FUN_00120538(param_1,"Content-Length");
  if (lVar5 == 0) {
    sVar1 = sVar12;
    if ((*(byte *)(lVar11 + 0xf23) & 2) != 0) {
      sVar1 = sVar13;
    }
    iVar3 = FUN_00110bbc(&local_8,"Content-Length: %ld\r\n",sVar1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (uVar2 - 8 < 2) {
    lVar5 = FUN_00120538(param_1,"Content-Type");
    if (lVar5 == 0) {
      pcVar9 = "Content-Type: text/parameters\r\n";
LAB_00132b80:
      iVar3 = FUN_00110bbc(&local_8,pcVar9);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
  }
  else if ((uVar2 == 3) && (lVar5 = FUN_00120538(param_1,"Content-Type"), lVar5 == 0)) {
    pcVar9 = "Content-Type: application/sdp\r\n";
    goto LAB_00132b80;
  }
  *(byte *)(lVar11 + 0x1595) = *(byte *)(lVar11 + 0x1595) & 0xfe;
LAB_00132a74:
  *(byte *)(lVar11 + 0x661) = *(byte *)(lVar11 + 0x661) | 1;
  iVar3 = FUN_00110aa4(&local_8,"\r\n",2);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((0 < (long)sVar12) &&
     (iVar3 = FUN_00110aa4(&local_8,*(undefined8 *)(lVar11 + 0x6e0),sVar12), iVar3 != 0)) {
    return iVar3;
  }
  iVar3 = FUN_001108c0(&local_8,param_1,lVar11 + 0x1608,0,0);
  if (iVar3 != 0) {
    FUN_00113d60(lVar11,"Failed sending RTSP request");
    return iVar3;
  }
  FUN_00121db4(lVar11,0,0xffffffffffffffff,1,-(uint)(sVar13 == 0));
  *(long *)(lVar11 + 0x14f0) = *(long *)(lVar11 + 0x14f0) + 1;
  if (*(long *)(lVar11 + 0x108) == 0) {
    return 0;
  }
  FUN_0010c4d8(lVar11);
  iVar4 = FUN_0010c528(param_1);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = 0x2a;
  }
  return iVar3;
}

