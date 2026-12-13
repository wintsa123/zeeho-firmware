// 功能：功能未能确认；可见对 mDNS_snprintf、LogMsgWithLevel 的调用。
// rea decompile_all
// name: DumpPacket
// address: 0x290c68
// body: available
// range: 0x290c68-0x2911c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DumpPacket(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,long param_7,ulong param_8,undefined1 *param_9,long param_10)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  byte bVar12;
  ulong uVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  char *pcVar16;
  undefined2 uVar17;
  char *pcVar18;
  byte bVar19;
  int iVar20;
  undefined1 auStack_3d0 [64];
  undefined1 auStack_390 [64];
  undefined1 local_350;
  undefined8 local_34f;
  undefined8 uStack_347;
  undefined8 local_33f;
  undefined8 uStack_337;
  undefined8 local_32f;
  undefined8 uStack_327;
  undefined8 local_31f;
  undefined4 local_317;
  undefined2 local_313;
  undefined1 local_311;
  undefined1 auStack_310 [464];
  undefined1 auStack_140 [256];
  undefined2 local_40;
  
  local_34f = 0;
  uStack_347 = 0;
  local_350 = 0;
  local_33f = 0;
  uStack_337 = 0;
  bVar11 = param_9[2];
  local_31f = 0;
  local_32f = 0;
  uStack_327 = 0;
  local_317 = 0;
  puVar14 = param_9 + 0xc;
  local_313 = 0;
  local_311 = 0;
  if (param_2 == 0) {
    pcVar18 = "Received";
    if (param_3 != 0) {
      pcVar18 = "Sent";
    }
    uVar13 = mDNS_snprintf(auStack_3d0,0x40,pcVar18);
    auStack_3d0[uVar13 & 0xffffffff] = 0;
    if (param_3 == 0) goto LAB_00290df0;
LAB_00290d28:
    uVar13 = mDNS_snprintf(auStack_390,0x40,"port ");
    auStack_390[uVar13 & 0xffffffff] = 0;
    if (param_7 != 0) goto LAB_00290d4c;
LAB_00290e18:
    if ((param_8 & 0xffff) != 0) goto LAB_00290d4c;
    bVar19 = param_9[2];
    if ((bVar19 & 0x78) == 0) goto LAB_00290e2c;
LAB_00290d80:
    bVar12 = bVar19 & 0x78;
    if (bVar12 == 8) {
      pcVar18 = "Iquery ";
    }
    else if (bVar12 == 0x10) {
      pcVar18 = "Status ";
    }
    else if (bVar12 == 0x18) {
      pcVar18 = "Unused3 ";
    }
    else if (bVar12 == 0x20) {
      pcVar18 = "Notify ";
    }
    else {
      pcVar18 = "Update ";
      if (bVar12 != 0x28) {
        pcVar18 = "?? ";
      }
    }
  }
  else {
    pcVar18 = "Receiv";
    if (param_3 != 0) {
      pcVar18 = "Send";
    }
    uVar13 = mDNS_snprintf(auStack_3d0,0x40,"ERROR %d %sing",param_2,pcVar18);
    auStack_3d0[uVar13 & 0xffffffff] = 0;
    if (param_3 != 0) goto LAB_00290d28;
LAB_00290df0:
    uVar13 = mDNS_snprintf(auStack_390,0x40,&DAT_0040a780,param_5);
    auStack_390[uVar13 & 0xffffffff] = 0;
    if (param_7 == 0) goto LAB_00290e18;
LAB_00290d4c:
    uVar13 = mDNS_snprintf(&local_350,0x40," to %#a:%d",param_7,
                           ((uint)param_8 & 0xff) << 8 | (uint)(param_8 >> 8) & 0xff);
    (&local_350)[uVar13 & 0xffffffff] = 0;
    bVar19 = param_9[2];
    if ((bVar19 & 0x78) != 0) goto LAB_00290d80;
LAB_00290e2c:
    pcVar18 = "";
  }
  bVar12 = param_9[3];
  pcVar3 = "Query";
  if ((bVar19 & 0x80) != 0) {
    pcVar3 = "Response";
  }
  bVar2 = bVar12 & 0xf;
  if ((bVar12 & 0xf) == 0) {
    pcVar16 = "NoErr";
  }
  else if (bVar2 == 1) {
    pcVar16 = "FormErr";
  }
  else if (bVar2 == 2) {
    pcVar16 = "ServFail";
  }
  else if (bVar2 == 3) {
    pcVar16 = "NXDomain";
  }
  else if (bVar2 == 4) {
    pcVar16 = "NotImpl";
  }
  else if (bVar2 == 5) {
    pcVar16 = "Refused";
  }
  else if (bVar2 == 6) {
    pcVar16 = "YXDomain";
  }
  else if (bVar2 == 7) {
    pcVar16 = "YXRRSet";
  }
  else if (bVar2 == 8) {
    pcVar16 = "NXRRSet";
  }
  else if (bVar2 == 9) {
    pcVar16 = "NotAuth";
  }
  else {
    pcVar16 = "??";
    if (bVar2 == 10) {
      pcVar16 = "NotZone";
    }
  }
  pcVar4 = "";
  if ((bVar19 & 4) != 0) {
    pcVar4 = "AA ";
  }
  pcVar5 = "";
  if ((bVar19 & 2) != 0) {
    pcVar5 = "TC ";
  }
  pcVar6 = "";
  if ((bVar19 & 1) != 0) {
    pcVar6 = "RD ";
  }
  pcVar7 = "";
  if ((bVar12 & 0x80) != 0) {
    pcVar7 = "RA ";
  }
  pcVar8 = "";
  if ((bVar12 & 0x20) != 0) {
    pcVar8 = "AD ";
  }
  pcVar9 = "";
  if ((bVar12 & 0x10) != 0) {
    pcVar9 = "CD ";
  }
  pcVar10 = "";
  if ((bVar19 & 2) != 0) {
    pcVar10 = " (truncated)";
  }
  LogMsgWithLevel(0,
                  "-- %s %s DNS %s%s (flags %02X%02X) RCODE: %s (%d) %s%s%s%s%s%sID: %d %d bytes from %s%d%s%s --"
                  ,auStack_3d0,param_4,pcVar18,pcVar3,bVar19,bVar12,pcVar16,bVar2,pcVar4,pcVar5,
                  pcVar6,pcVar7,pcVar8,pcVar9,CONCAT11(*param_9,param_9[1]),param_10 - (long)puVar14
                  ,auStack_390,(uint)((ulong)param_6 >> 8) & 0xff | ((uint)param_6 & 0xff) << 8,
                  &local_350,pcVar10);
  if ((bVar11 & 0x78) == 0x28) {
    LogMsgWithLevel(0,"%2d %s",*(undefined2 *)(param_9 + 4),&LAB_0040a850);
    if (*(short *)(param_9 + 4) != 0) goto LAB_00290fcc;
    uVar17 = *(undefined2 *)(param_9 + 6);
LAB_002910f8:
    uVar15 = FUN_00290800(param_1,param_9,puVar14,param_10,uVar17,"Prerequisites");
    uVar17 = *(undefined2 *)(param_9 + 8);
    pcVar18 = "Updates";
  }
  else {
    LogMsgWithLevel(0,"%2d %s",*(undefined2 *)(param_9 + 4),"Questions");
    if (*(short *)(param_9 + 4) == 0) {
      uVar17 = *(undefined2 *)(param_9 + 6);
    }
    else {
LAB_00290fcc:
      iVar20 = 0;
      do {
        iVar1 = iVar20 + 1;
        puVar14 = (undefined1 *)getQuestion(param_9,puVar14,param_10,0,auStack_310);
        if (puVar14 == (undefined1 *)0x0) break;
        uVar15 = DNSTypeName(local_40);
        LogMsgWithLevel(0,"%2d %##s %s",iVar20,auStack_140,uVar15);
        iVar20 = iVar1;
      } while (iVar1 < (int)(uint)*(ushort *)(param_9 + 4));
      uVar17 = *(undefined2 *)(param_9 + 6);
      if ((bVar11 & 0x78) == 0x28) goto LAB_002910f8;
    }
    uVar15 = FUN_00290800(param_1,param_9,puVar14,param_10,uVar17,"Answers");
    uVar17 = *(undefined2 *)(param_9 + 8);
    pcVar18 = "Authorities";
  }
  uVar15 = FUN_00290800(param_1,param_9,uVar15,param_10,uVar17,pcVar18);
  FUN_00290800(param_1,param_9,uVar15,param_10,*(undefined2 *)(param_9 + 10),"Additionals");
  LogMsgWithLevel(0,"--------------");
  return;
}

