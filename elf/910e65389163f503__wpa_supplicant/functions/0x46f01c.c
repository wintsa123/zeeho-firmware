// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0046f01c
// address: 0x46f01c
// body: available
// range: 0x46f01c-0x46f75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046f01c(long *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  char *pcVar10;
  long lVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  long lVar14;
  undefined1 uVar15;
  undefined2 *puVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  size_t __n;
  undefined8 *puVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
  undefined4 uVar26;
  undefined2 local_318 [4];
  undefined1 auStack_310 [4];
  undefined1 auStack_30c [4];
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined1 auStack_2e8 [136];
  void *local_260;
  long local_258;
  char *local_250;
  long local_210;
  long local_198;
  long local_158;
  byte local_88;
  byte local_71;
  
  local_300 = 0;
  uStack_2f8 = 0;
  local_2f0 = 0;
  if (param_3 < 0x18) {
    return;
  }
  lVar9 = param_2 + 10;
  if (*(int *)(param_1[1] + 0x78) != 0) {
    FUN_0046edf8(*param_1,lVar9,param_4);
  }
  puVar25 = &local_2f0;
  puVar23 = &uStack_2f8;
  iVar5 = FUN_00477758(param_1,lVar9,param_2,param_3,auStack_310,auStack_30c,auStack_2e8,&local_300,
                       puVar23,puVar25,1);
  if (iVar5 == 0) {
    FUN_0041654c(param_1[0x129],2,
                 "Ignore Probe Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject ",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    return;
  }
  lVar21 = param_2 + 0x18;
  lVar20 = param_3 - 0x18;
  for (uVar22 = 0; (lVar7 = param_1[0x14b], lVar7 != 0 && (uVar22 < (ulong)param_1[0x14c]));
      uVar22 = uVar22 + 1) {
    iVar5 = (**(code **)(lVar7 + uVar22 * 0x10))
                      (*(undefined8 *)(lVar7 + uVar22 * 0x10 + 8),lVar9,param_2 + 4,param_2 + 0x10,
                       lVar21,lVar20,param_4);
    if (0 < iVar5) {
      return;
    }
  }
  if (*(char *)(param_1[1] + 0x24) == '\0') {
    return;
  }
  iVar5 = FUN_00492290(lVar21,lVar20,&local_260,0);
  if (iVar5 == -1) {
    uVar19 = *(undefined1 *)(param_2 + 0xf);
    pcVar10 = "Could not parse ProbeReq from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar18 = *(undefined1 *)(param_2 + 0xe);
    uVar17 = *(undefined1 *)(param_2 + 0xd);
    uVar15 = *(undefined1 *)(param_2 + 0xc);
    uVar13 = *(undefined1 *)(param_2 + 0xb);
    uVar12 = *(undefined1 *)(param_2 + 10);
  }
  else {
    if ((local_260 != (void *)0x0) && (local_258 != 0)) {
      if ((local_250 != (char *)0x0) &&
         (((*(uint **)(*param_1 + 0x890) != (uint *)0x0 && (**(uint **)(*param_1 + 0x890) < 2)) &&
          (*(char *)(param_1[1] + 0x25) != *local_250)))) {
        FUN_004161dc(2,"Ignore Probe Request due to DS Params mismatch: chan=%u != ds.chan=%u");
        return;
      }
      if (((param_1[0x165] != 0) && (param_1[0x166] != 0)) && (local_210 != 0)) {
        lVar7 = FUN_00492b0c(lVar21,lVar20,0x50f204);
        if ((lVar7 != 0) && (iVar5 = FUN_0044af20(param_1[0x166],lVar7), iVar5 == 0)) {
          FUN_004161dc(1,"P2P: Ignore Probe Request due to mismatch with Requested Device Type");
          goto LAB_0046f298;
        }
        FUN_0041711c(lVar7);
      }
      if (((param_1[0x165] != 0) && (param_1[0x166] != 0)) && (local_198 != 0)) {
        lVar7 = FUN_00492b0c(lVar21,lVar20,0x506f9a09);
        if ((lVar7 != 0) && (iVar5 = FUN_0044af80(param_1[0x166],lVar7), iVar5 == 0)) {
          FUN_004161dc(1,"P2P: Ignore Probe Request due to mismatch with Device ID");
LAB_0046f298:
          FUN_0041711c(lVar7);
          return;
        }
        FUN_0041711c(lVar7);
      }
      lVar21 = param_1[2];
      if (((*(int *)(lVar21 + 0x35c) != 0) && (local_88 == 0)) && (local_71 == 0)) {
        pcVar10 = "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for broadcast SSID ignored";
        uVar19 = *(undefined1 *)(param_2 + 0xf);
        uVar8 = 1;
        uVar18 = *(undefined1 *)(param_2 + 0xe);
        uVar17 = *(undefined1 *)(param_2 + 0xd);
        uVar15 = *(undefined1 *)(param_2 + 0xc);
        uVar13 = *(undefined1 *)(param_2 + 0xb);
        uVar12 = *(undefined1 *)(param_2 + 10);
        goto LAB_0046f130;
      }
      uVar2 = *(uint *)(lVar21 + 0x4d8);
      if ((((uVar2 >> 1 & 1) != 0) && (local_88 == 7)) &&
         (iVar5 = memcmp(local_260,"DIRECT-",7), iVar5 == 0)) {
        local_88 = 0;
      }
      lVar20 = local_158;
      uVar22 = (ulong)local_88;
      __n = *(size_t *)(lVar21 + 0x128);
      if (uVar22 == __n) {
        iVar5 = memcmp(local_260,(void *)(lVar21 + 0x108),uVar22);
        uVar24 = (undefined4)((ulong)puVar23 >> 0x20);
        if (iVar5 != 0) goto LAB_0046f3b0;
LAB_0046f4e4:
        iVar5 = 1;
      }
      else {
LAB_0046f3b0:
        uVar24 = (undefined4)((ulong)puVar23 >> 0x20);
        uVar26 = (undefined4)((ulong)puVar25 >> 0x20);
        if (lVar20 == 0) {
          if (uVar22 != 0) goto LAB_0046f3e4;
        }
        else {
          bVar4 = uVar22 == 0;
          lVar7 = lVar20 + (ulong)local_71;
          while( true ) {
            uVar24 = (undefined4)((ulong)puVar23 >> 0x20);
            uVar26 = (undefined4)((ulong)puVar25 >> 0x20);
            lVar11 = lVar7 - lVar20;
            if (lVar11 < 1) break;
            bVar3 = *(byte *)(lVar20 + 1);
            lVar14 = (long)(int)(bVar3 + 2);
            if (lVar11 < lVar14) break;
            if (bVar3 == 0) {
              bVar4 = true;
            }
            if (__n == bVar3) {
              iVar5 = memcmp((void *)(lVar20 + 2),(void *)(lVar21 + 0x108),__n);
              uVar24 = (undefined4)((ulong)puVar23 >> 0x20);
              if (iVar5 == 0) goto LAB_0046f4e4;
            }
            lVar20 = lVar20 + lVar14;
          }
          if (!bVar4) {
LAB_0046f3e4:
            if ((*(byte *)(param_2 + 4) & 1) != 0) {
              return;
            }
            uVar19 = *(undefined1 *)(param_2 + 10);
            uVar18 = *(undefined1 *)(param_2 + 0xb);
            uVar17 = *(undefined1 *)(param_2 + 0xc);
            uVar15 = *(undefined1 *)(param_2 + 0xd);
            uVar13 = *(undefined1 *)(param_2 + 0xe);
            uVar12 = *(undefined1 *)(param_2 + 0xf);
            uVar8 = FUN_004151ec(local_260,uVar22);
            pcVar10 = "";
            if (local_158 != 0) {
              pcVar10 = " (SSID list)";
            }
            FUN_004161dc(1,
                         "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for foreign SSID \'%s\' (DA %02x:%02x:%02x:%02x:%02x:%02x)%s"
                         ,uVar19,uVar18,uVar17,uVar15,uVar13,uVar12,uVar8,
                         CONCAT44(uVar26,(uint)*(byte *)(param_2 + 4)),*(undefined1 *)(param_2 + 5),
                         *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                         *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),pcVar10);
            return;
          }
        }
        iVar5 = 2;
      }
      if (((uVar2 & 2) == 0) || (iVar6 = FUN_0049361c(&local_260), iVar6 == 0)) {
        lVar21 = param_1[2];
        lVar20 = *(long *)(lVar21 + 0x680);
        if (((lVar20 != 0) &&
            (((*(byte *)(param_2 + 4) & 1) != 0 && ((*(byte *)(param_2 + 0x10) & 1) != 0)))) &&
           (lVar7 = FUN_0046ef48(*param_1,lVar9,lVar20), lVar7 != 0)) {
          FUN_004161dc(1,
                       "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                       ,lVar21,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                       *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                       *(undefined1 *)(param_2 + 0xe),
                       CONCAT44(uVar24,(uint)*(byte *)(param_2 + 0xf)),lVar20);
          return;
        }
        if ((((*(int *)(lVar21 + 0x360) != 0) && ((*(byte *)(param_2 + 4) & 1) != 0)) &&
            ((*(byte *)(param_2 + 0x10) & 1) != 0)) &&
           ((*(int *)(lVar21 + 0x54) <= *(int *)((long)param_1 + 0x24) &&
            (lVar9 = FUN_00465d5c(param_1,lVar9), lVar9 == 0)))) {
          FUN_004161dc(1,
                       "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since no room for additional STA"
                       ,param_1[2],*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                       *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                       *(undefined1 *)(param_2 + 0xe),
                       CONCAT44(uVar24,(uint)*(byte *)(param_2 + 0xf)));
          return;
        }
        FUN_004166e8(param_1[0x129],3,"RX-PROBE-REQUEST sa=%02x:%02x:%02x:%02x:%02x:%02x signal=%d",
                     *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                     *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                     *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),param_4);
        __ptr = (void *)FUN_0046e878(param_1,param_2,local_198 != 0,&local_308);
        if (__ptr == (void *)0x0) {
          return;
        }
        if (iVar5 == 2) {
          bVar4 = (byte)(*(byte *)(param_2 + 6) & *(byte *)(param_2 + 7) &
                         *(byte *)(param_2 + 4) & *(byte *)(param_2 + 5) &
                        *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9)) == 0xff;
        }
        else {
          bVar4 = false;
        }
        if (*(int *)((long)param_1 + 0xb1c) == 0) {
          uVar22 = 0;
          puVar16 = (undefined2 *)0x0;
        }
        else {
          bVar1 = (int)param_1[0x163] != 0;
          if (bVar1) {
            local_318[0] = (undefined2)param_1[0x163];
          }
          uVar22 = (ulong)bVar1;
          if (*(int *)((long)param_1 + 0xb24) == 0) {
            puVar16 = local_318;
            if (uVar22 == 0) {
              puVar16 = (undefined2 *)0x0;
            }
          }
          else {
            puVar16 = local_318;
            puVar16[uVar22] = (short)*(int *)((long)param_1 + 0xb24);
            uVar22 = uVar22 + 1;
          }
        }
        iVar5 = FUN_0046deac(param_1,__ptr,local_308,bVar4,puVar16,uVar22);
        if (iVar5 < 0) {
          FUN_004161dc(3,"handle_probe_req: send failed");
        }
        free(__ptr);
        pcVar10 = "our";
        if (local_88 == 0) {
          pcVar10 = "broadcast";
        }
        FUN_004161dc(0,"STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request for %s SSID",
                     *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                     *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                     *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),pcVar10);
        return;
      }
      pcVar10 = 
      "P2P: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x with only 802.11b rates";
      uVar19 = *(undefined1 *)(param_2 + 0xf);
      uVar8 = 0;
      uVar18 = *(undefined1 *)(param_2 + 0xe);
      uVar17 = *(undefined1 *)(param_2 + 0xd);
      uVar15 = *(undefined1 *)(param_2 + 0xc);
      uVar13 = *(undefined1 *)(param_2 + 0xb);
      uVar12 = *(undefined1 *)(param_2 + 10);
      goto LAB_0046f130;
    }
    pcVar10 = 
    "STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request without SSID or supported rates element";
    uVar19 = *(undefined1 *)(param_2 + 0xf);
    uVar18 = *(undefined1 *)(param_2 + 0xe);
    uVar17 = *(undefined1 *)(param_2 + 0xd);
    uVar15 = *(undefined1 *)(param_2 + 0xc);
    uVar13 = *(undefined1 *)(param_2 + 0xb);
    uVar12 = *(undefined1 *)(param_2 + 10);
  }
  uVar8 = 2;
LAB_0046f130:
  FUN_004161dc(uVar8,pcVar10,uVar12,uVar13,uVar15,uVar17,uVar18,uVar19);
  return;
}

