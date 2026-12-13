// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00423554
// address: 0x423554
// body: available
// range: 0x423554-0x423c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423554(long *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  byte *__s1;
  uint uVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  void *__ptr;
  char *pcVar22;
  long lVar23;
  size_t __n;
  undefined2 *puVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  undefined8 *puVar30;
  undefined4 uVar31;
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
  byte *local_180;
  long local_158;
  byte local_88;
  char local_75;
  byte local_71;
  
  local_300 = 0;
  uStack_2f8 = 0;
  local_2f0 = 0;
  if (param_3 < 0x18) {
    return;
  }
  lVar21 = param_2 + 10;
  if (*(int *)(param_1[1] + 0x78) != 0) {
    FUN_00423330(*param_1,lVar21,param_4);
  }
  puVar30 = &local_2f0;
  puVar28 = &uStack_2f8;
  iVar16 = FUN_0045e70c(param_1,lVar21,param_2,param_3,auStack_310,auStack_30c,auStack_2e8,
                        &local_300,puVar28,puVar30,1);
  if (iVar16 == 0) {
    FUN_00428244(param_1[0x129],2,
                 "Ignore Probe Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject ",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    return;
  }
  for (uVar26 = 0; (lVar18 = param_1[0x150], lVar18 != 0 && (uVar26 < (ulong)param_1[0x151]));
      uVar26 = uVar26 + 1) {
    iVar16 = (**(code **)(lVar18 + uVar26 * 0x10))
                       (*(undefined8 *)(lVar18 + uVar26 * 0x10 + 8),lVar21,param_2 + 4,
                        param_2 + 0x10,param_2 + 0x18,param_3 - 0x18,param_4);
    if (0 < iVar16) {
      return;
    }
  }
  if (*(char *)(param_1[1] + 0x24) == '\0') {
    return;
  }
  iVar16 = FUN_00429ab8(param_2 + 0x18,param_3 - 0x18,&local_260,0);
  lVar18 = local_158;
  if (iVar16 == -1) {
    uVar3 = *(undefined1 *)(param_2 + 0xf);
    pcVar22 = "Could not parse ProbeReq from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar4 = *(undefined1 *)(param_2 + 0xe);
    uVar5 = *(undefined1 *)(param_2 + 0xd);
    uVar6 = *(undefined1 *)(param_2 + 0xc);
    uVar7 = *(undefined1 *)(param_2 + 0xb);
    uVar8 = *(undefined1 *)(param_2 + 10);
  }
  else {
    if ((local_260 != (void *)0x0) && (local_258 != 0)) {
      if ((local_250 != (char *)0x0) &&
         (((*(uint **)(*param_1 + 0x890) != (uint *)0x0 && (**(uint **)(*param_1 + 0x890) < 2)) &&
          (*(char *)(param_1[1] + 0x25) != *local_250)))) {
        FUN_00427ff0(2,"Ignore Probe Request due to DS Params mismatch: chan=%u != ds.chan=%u");
        return;
      }
      lVar25 = param_1[2];
      uVar26 = (ulong)local_88;
      if (((*(int *)(lVar25 + 0x3b4) == 0) || (local_88 != 0)) || (local_71 != 0)) {
        __n = *(size_t *)(lVar25 + 0x128);
        if (uVar26 == __n) {
          iVar16 = memcmp(local_260,(void *)(lVar25 + 0x108),uVar26);
          uVar29 = (undefined4)((ulong)puVar28 >> 0x20);
          if (iVar16 == 0) {
LAB_00423920:
            iVar16 = 1;
            goto LAB_00423924;
          }
        }
        uVar29 = (undefined4)((ulong)puVar28 >> 0x20);
        uVar31 = (undefined4)((ulong)puVar30 >> 0x20);
        if (lVar18 == 0) {
          if (uVar26 != 0) goto LAB_00423820;
        }
        else {
          bVar15 = uVar26 == 0;
          lVar20 = lVar18 + (ulong)local_71;
          while( true ) {
            uVar29 = (undefined4)((ulong)puVar28 >> 0x20);
            uVar31 = (undefined4)((ulong)puVar30 >> 0x20);
            lVar23 = lVar20 - lVar18;
            if (lVar23 < 1) break;
            bVar9 = *(byte *)(lVar18 + 1);
            lVar27 = (long)(int)(bVar9 + 2);
            if (lVar23 < lVar27) break;
            if (bVar9 == 0) {
              bVar15 = true;
            }
            if (__n == bVar9) {
              iVar16 = memcmp((void *)(lVar18 + 2),(void *)(lVar25 + 0x108),__n);
              uVar29 = (undefined4)((ulong)puVar28 >> 0x20);
              if (iVar16 == 0) goto LAB_00423920;
            }
            lVar18 = lVar18 + lVar27;
          }
          if (!bVar15) {
LAB_00423820:
            if ((*(byte *)(param_2 + 4) & 1) != 0) {
              return;
            }
            uVar3 = *(undefined1 *)(param_2 + 10);
            uVar4 = *(undefined1 *)(param_2 + 0xb);
            uVar5 = *(undefined1 *)(param_2 + 0xc);
            uVar6 = *(undefined1 *)(param_2 + 0xd);
            uVar7 = *(undefined1 *)(param_2 + 0xe);
            uVar8 = *(undefined1 *)(param_2 + 0xf);
            uVar19 = FUN_00427264(local_260,uVar26);
            pcVar22 = "";
            if (local_158 != 0) {
              pcVar22 = " (SSID list)";
            }
            FUN_00427ff0(1,
                         "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for foreign SSID \'%s\' (DA %02x:%02x:%02x:%02x:%02x:%02x)%s"
                         ,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar19,
                         CONCAT44(uVar31,(uint)*(byte *)(param_2 + 4)),*(undefined1 *)(param_2 + 5),
                         *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                         *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),pcVar22);
            return;
          }
        }
        iVar16 = 2;
LAB_00423924:
        if ((*(int *)(lVar25 + 0x424) != 0) && (local_180 != (byte *)0x0)) {
          if (local_75 != '\0') {
            uVar1 = *local_180 & 0xf;
            if ((uVar1 != 0xf) && (uVar1 != *(uint *)(lVar25 + 0x428))) {
              FUN_00427ff0(1,
                           "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for mismatching ANT %u ignored"
                           ,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                           *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                           *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                           CONCAT44(uVar29,(uint)*local_180) & 0xffffffff0000000f);
              return;
            }
          }
          if (local_75 == '\a' || local_75 == '\t') {
            __s1 = local_180 + 3;
            if (local_75 == '\a') {
              __s1 = local_180 + 1;
            }
            bVar9 = *__s1;
            bVar10 = __s1[1];
            bVar11 = __s1[2];
            bVar12 = __s1[3];
            bVar13 = __s1[4];
            bVar14 = __s1[5];
            if (((byte)(bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14) != 0xff) &&
               (iVar17 = memcmp(__s1,(void *)(lVar25 + 0x442),6), iVar17 != 0)) {
              FUN_00427ff0(1,
                           "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for mismatching HESSID %02x:%02x:%02x:%02x:%02x:%02x ignored"
                           ,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                           *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                           *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),bVar9,
                           bVar10,bVar11,bVar12,bVar13,bVar14);
              return;
            }
          }
        }
        lVar18 = *(long *)(lVar25 + 0x660);
        if ((((lVar18 != 0) && ((*(byte *)(param_2 + 4) & 1) != 0)) &&
            ((*(byte *)(param_2 + 0x10) & 1) != 0)) &&
           (lVar20 = FUN_00423480(*param_1,lVar21,lVar18), lVar20 != 0)) {
          FUN_00427ff0(1,
                       "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                       ,lVar25,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                       *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                       *(undefined1 *)(param_2 + 0xe),
                       CONCAT44(uVar29,(uint)*(byte *)(param_2 + 0xf)),lVar18);
          return;
        }
        if (((*(int *)(lVar25 + 0x3b8) != 0) && ((*(byte *)(param_2 + 4) & 1) != 0)) &&
           (((*(byte *)(param_2 + 0x10) & 1) != 0 &&
            ((*(int *)(lVar25 + 0x54) <= *(int *)((long)param_1 + 0x24) &&
             (lVar21 = FUN_00418690(param_1,lVar21), lVar21 == 0)))))) {
          FUN_00427ff0(1,
                       "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since no room for additional STA"
                       ,param_1[2],*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                       *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                       *(undefined1 *)(param_2 + 0xe),
                       CONCAT44(uVar29,(uint)*(byte *)(param_2 + 0xf)));
          return;
        }
        FUN_004283e0(param_1[0x129],3,"RX-PROBE-REQUEST sa=%02x:%02x:%02x:%02x:%02x:%02x signal=%d",
                     *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                     *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                     *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),param_4);
        __ptr = (void *)FUN_00422e20(param_1,param_2,&local_308);
        if (__ptr == (void *)0x0) {
          return;
        }
        if (iVar16 == 2) {
          bVar15 = (byte)(*(byte *)(param_2 + 6) & *(byte *)(param_2 + 7) &
                          *(byte *)(param_2 + 4) & *(byte *)(param_2 + 5) &
                         *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9)) == 0xff;
        }
        else {
          bVar15 = false;
        }
        if (*(int *)((long)param_1 + 0xb44) == 0) {
          uVar26 = 0;
          puVar24 = (undefined2 *)0x0;
        }
        else {
          bVar2 = (int)param_1[0x168] != 0;
          if (bVar2) {
            local_318[0] = (undefined2)param_1[0x168];
          }
          uVar26 = (ulong)bVar2;
          if (*(int *)((long)param_1 + 0xb4c) == 0) {
            puVar24 = local_318;
            if (uVar26 == 0) {
              puVar24 = (undefined2 *)0x0;
            }
          }
          else {
            puVar24 = local_318;
            puVar24[uVar26] = (short)*(int *)((long)param_1 + 0xb4c);
            uVar26 = uVar26 + 1;
          }
        }
        iVar16 = FUN_00414570(param_1,__ptr,local_308,bVar15,puVar24,uVar26);
        if (iVar16 < 0) {
          FUN_00427ff0(3,"handle_probe_req: send failed");
        }
        free(__ptr);
        pcVar22 = "our";
        if (local_88 == 0) {
          pcVar22 = "broadcast";
        }
        FUN_00427ff0(0,"STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request for %s SSID",
                     *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                     *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                     *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),pcVar22);
        return;
      }
      pcVar22 = "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for broadcast SSID ignored";
      uVar3 = *(undefined1 *)(param_2 + 0xf);
      uVar19 = 1;
      uVar4 = *(undefined1 *)(param_2 + 0xe);
      uVar5 = *(undefined1 *)(param_2 + 0xd);
      uVar6 = *(undefined1 *)(param_2 + 0xc);
      uVar7 = *(undefined1 *)(param_2 + 0xb);
      uVar8 = *(undefined1 *)(param_2 + 10);
      goto LAB_00423668;
    }
    pcVar22 = 
    "STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request without SSID or supported rates element";
    uVar3 = *(undefined1 *)(param_2 + 0xf);
    uVar4 = *(undefined1 *)(param_2 + 0xe);
    uVar5 = *(undefined1 *)(param_2 + 0xd);
    uVar6 = *(undefined1 *)(param_2 + 0xc);
    uVar7 = *(undefined1 *)(param_2 + 0xb);
    uVar8 = *(undefined1 *)(param_2 + 10);
  }
  uVar19 = 2;
LAB_00423668:
  FUN_00427ff0(uVar19,pcVar22,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3);
  return;
}

