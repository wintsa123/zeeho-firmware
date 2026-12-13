// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00458340
// address: 0x458340
// body: available
// range: 0x458340-0x4589af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458340(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  size_t sVar15;
  void *pvVar16;
  char *pcVar17;
  long lVar18;
  long lVar19;
  char cVar20;
  ulong __n;
  long lVar21;
  long lVar22;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  ulong local_160;
  void *local_158 [2];
  byte local_148;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  char acStack_100 [256];
  
  param_1[0x40] = 1;
  FUN_00427ff0(2,"EAP: EAP entering state INITIATE_RECEIVED");
  param_1[0x36] = 0;
  *param_1 = 0x1e;
  puVar13 = (undefined1 *)FUN_00459520(0,2,*(undefined8 *)(param_1 + 4),&local_160);
  if (puVar13 == (undefined1 *)0x0) {
    pcVar17 = "EAP-Initiate: Invalid frame";
LAB_004583a8:
    uVar14 = 3;
  }
  else {
    lVar21 = *(long *)(*(long *)(param_1 + 4) + 0x10);
    FUN_00428090(2,"EAP: EAP-Initiate/Re-Auth",puVar13,local_160);
    if (local_160 < 4) {
      pcVar17 = "EAP: Too short EAP-Initiate/Re-auth";
      goto LAB_004583a8;
    }
    uVar4 = puVar13[2];
    puVar2 = puVar13 + local_160;
    uVar5 = puVar13[1];
    puVar1 = puVar13 + 3;
    uVar3 = (uint)CONCAT11(uVar5,uVar4);
    FUN_00427ff0(2,"EAP: Flags=0x%x SEQ=%u",*puVar13,uVar3);
    iVar11 = FUN_00459750(puVar1,puVar2,local_158,1);
    if (iVar11 < 0) goto LAB_004583b0;
    if (local_158[0] == (void *)0x0) {
      pcVar17 = "EAP: No keyName-NAI in EAP-Initiate/Re-auth Packet";
    }
    else {
      FUN_004280ec(2,"EAP: EAP-Initiate/Re-auth - keyName-NAI",local_158[0],local_148);
      bVar6 = local_148;
      if (local_148 < 0xfe) {
        memcpy(acStack_100,local_158[0],(ulong)local_148);
        acStack_100[(int)(uint)bVar6] = '\0';
        if (param_1[0x5c] == 0) {
          FUN_00427ff0(2,"EAP: Use keyName-NAI as user identity for backend authentication");
          FUN_004581e4(param_1);
          lVar21 = FUN_004273fc(local_158[0],local_148);
          *(long *)(param_1 + 0x4a) = lVar21;
          if (lVar21 != 0) {
            *(ulong *)(param_1 + 0x4c) = (ulong)local_148;
            return;
          }
          goto LAB_004583b0;
        }
        if ((*(code **)(*(long *)(param_1 + 0x46) + 0x28) == (code *)0x0) ||
           (lVar19 = (**(code **)(*(long *)(param_1 + 0x46) + 0x28))
                               (*(undefined8 *)(param_1 + 0x42),acStack_100), lVar19 == 0)) {
          lVar19 = 0;
          cVar20 = -0x80;
          lVar22 = 0;
          FUN_00427ff0(2,"EAP: No matching ERP key found for %s",acStack_100);
          goto LAB_00458528;
        }
        if ((*(uint *)(lVar19 + 0xa0) != 0xffffffff) && (uVar3 <= *(uint *)(lVar19 + 0xa0))) {
          FUN_00427ff0(2,"EAP: SEQ=%u replayed (already received SEQ=%u)",uVar3);
          goto LAB_004583b0;
        }
        iVar11 = (int)puVar2 - ((int)local_158[0] + (uint)local_148);
        if (*(char *)(lVar19 + 0xa4) == '\x03') {
          if (iVar11 < 0x21) goto LAB_00458654;
          if (puVar2[-0x21] != '\x03') {
LAB_004589a4:
            pcVar17 = "EAP: Different Cryptosuite used";
            goto LAB_00458454;
          }
          __n = 0x20;
LAB_004586f0:
          iVar12 = FUN_0045b400(lVar19 + 0x60,*(undefined8 *)(lVar19 + 0x18),lVar21,
                                puVar2 + (-__n - lVar21),auStack_140);
          if (iVar12 < 0) goto LAB_004583b0;
          iVar12 = memcmp(puVar2 + -__n,auStack_140,__n);
          if (iVar12 != 0) {
            pcVar17 = "EAP: Authentication Tag mismatch";
            goto LAB_00458454;
          }
        }
        else {
          if (iVar11 < 0x11) {
LAB_00458654:
            pcVar17 = "EAP: Not enough room for Authentication Tag";
            goto LAB_00458454;
          }
          if (*(char *)(lVar19 + 0xa4) == '\x02') {
            if (puVar2[-0x11] != '\x02') goto LAB_004589a4;
            __n = 0x10;
            goto LAB_004586f0;
          }
          __n = 0;
        }
        if (iVar11 < 0x21 || __n != 0) {
          if (__n == 0) goto LAB_00458684;
LAB_00458784:
          FUN_00428090(2,"EAP: EAP-Initiate/Re-Auth TVs/TLVs",puVar1,
                       (long)(puVar2 + ~__n) - (long)puVar1);
          iVar11 = FUN_00459750(puVar1,puVar2 + ~__n,local_158,0);
          if (-1 < iVar11) {
            FUN_00427ff0(2,"EAP: ERP key %s SEQ updated to %u",lVar19 + 0xa5,uVar3);
            *(uint *)(lVar19 + 0xa0) = uVar3;
            if (*(char *)(lVar19 + 0xa4) == '\x02') {
              cVar20 = '\0';
              lVar22 = 0x10;
            }
            else {
              if (*(char *)(lVar19 + 0xa4) != '\x03') {
                return;
              }
              cVar20 = '\0';
              lVar22 = 0x20;
            }
LAB_00458528:
            sVar15 = strlen(acStack_100);
            lVar18 = sVar15 + 5;
            if (lVar22 != 0) {
              lVar18 = lVar18 + lVar22 + 1;
            }
            bVar6 = *(byte *)(lVar21 + 1);
            lVar21 = FUN_0045960c(0,2,lVar18,6,bVar6);
            if (lVar21 == 0) {
              return;
            }
            FUN_00456d50(lVar21,cVar20);
            puVar13 = (undefined1 *)FUN_00428e7c(lVar21,2);
            *puVar13 = uVar5;
            puVar13[1] = uVar4;
            FUN_00456d50(lVar21,1);
            sVar15 = strlen(acStack_100);
            FUN_00456d50(lVar21,sVar15 & 0xffffffff);
            sVar15 = strlen(acStack_100);
            FUN_00456f38(lVar21,acStack_100,sVar15);
            if (lVar19 != 0) {
              FUN_00456d50(lVar21,*(undefined1 *)(lVar19 + 0xa4));
              iVar11 = FUN_0045b400(lVar19 + 0x60,*(undefined8 *)(lVar19 + 0x18),
                                    *(undefined8 *)(lVar21 + 0x10),*(undefined8 *)(lVar21 + 8),
                                    auStack_120);
              if (iVar11 < 0) {
                FUN_00428e10(lVar21);
                return;
              }
              FUN_00456f38(lVar21,auStack_120,lVar22);
            }
            pcVar17 = "failure";
            if (-1 < cVar20) {
              pcVar17 = "success";
            }
            FUN_00427ff0(2,"EAP: Send EAP-Finish/Re-auth (%s)",pcVar17);
            param_1[0x51] = param_1[0x2f];
            param_1[0x2f] = (uint)bVar6;
            FUN_00428e10(*(undefined8 *)(param_1 + 0x10));
            *(long *)(param_1 + 0x10) = lVar21;
            FUN_00428e10(*(undefined8 *)(param_1 + 0x32));
            *(undefined8 *)(param_1 + 0x32) = 0;
            if (cVar20 < '\0' || lVar19 == 0) {
              pcVar17 = "CTRL-EVENT-EAP-FAILURE %02x:%02x:%02x:%02x:%02x:%02x";
              param_1[0xe] = 1;
              uVar4 = *(undefined1 *)((long)param_1 + 0x1e9);
              uVar5 = *(undefined1 *)(param_1 + 0x7a);
              uVar7 = *(undefined1 *)((long)param_1 + 0x1e7);
              uVar8 = *(undefined1 *)((long)param_1 + 0x1e6);
              uVar9 = *(undefined1 *)((long)param_1 + 0x1e5);
              uVar10 = *(undefined1 *)(param_1 + 0x79);
            }
            else {
              FUN_004279ac(*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x14));
              sVar15 = *(size_t *)(lVar19 + 0x10);
              *(undefined8 *)(param_1 + 0x14) = 0;
              pvVar16 = malloc(sVar15);
              *(void **)(param_1 + 0x12) = pvVar16;
              if (pvVar16 == (void *)0x0) {
                return;
              }
              local_166 = (undefined1)(sVar15 >> 8);
              local_165 = (undefined1)sVar15;
              local_168 = uVar5;
              local_167 = uVar4;
              iVar11 = FUN_0045c540(lVar19 + 0x20,sVar15,
                                    "Re-authentication Master Session Key@ietf.org",&local_168,4,
                                    pvVar16,sVar15);
              if (iVar11 < 0) {
                FUN_00427ff0(2,"EAP: Could not derive rMSK for ERP");
                FUN_004279ac(*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(lVar19 + 0x10));
                *(undefined8 *)(param_1 + 0x12) = 0;
                return;
              }
              *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(lVar19 + 0x10);
              param_1[0x1a] = 1;
              FUN_004280bc(2,"EAP: ERP rMSK",*(undefined8 *)(param_1 + 0x12));
              param_1[0xd] = 1;
              uVar4 = *(undefined1 *)((long)param_1 + 0x1e9);
              pcVar17 = "CTRL-EVENT-EAP-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x";
              uVar5 = *(undefined1 *)(param_1 + 0x7a);
              uVar7 = *(undefined1 *)((long)param_1 + 0x1e7);
              uVar8 = *(undefined1 *)((long)param_1 + 0x1e6);
              uVar9 = *(undefined1 *)((long)param_1 + 0x1e5);
              uVar10 = *(undefined1 *)(param_1 + 0x79);
            }
            FUN_00428244(*(undefined8 *)(param_1 + 0x44),3,pcVar17,uVar10,uVar9,uVar8,uVar7,uVar5,
                         uVar4);
            return;
          }
          goto LAB_004583b0;
        }
        if (puVar2[-0x21] == '\x03') {
          iVar11 = FUN_0045b400(lVar19 + 0x60,*(undefined8 *)(lVar19 + 0x18),lVar21,
                                puVar2 + (-0x20 - lVar21),auStack_140);
          if (iVar11 < 0) goto LAB_004583b0;
          iVar11 = memcmp(puVar2 + -0x20,auStack_140,0x20);
          if (iVar11 == 0) {
            FUN_00427ff0(2,"EAP: Authentication Tag match using HMAC-SHA256-256");
            *(undefined1 *)(lVar19 + 0xa4) = 3;
            __n = 0x20;
            goto LAB_00458784;
          }
        }
LAB_00458684:
        if (puVar2[-0x11] == '\x02') {
          iVar11 = FUN_0045b400(lVar19 + 0x60,*(undefined8 *)(lVar19 + 0x18),lVar21,
                                puVar2 + (-0x10 - lVar21),auStack_140);
          if (iVar11 < 0) goto LAB_004583b0;
          iVar11 = memcmp(puVar2 + -0x10,auStack_140,0x10);
          if (iVar11 == 0) {
            FUN_00427ff0(2,"EAP: Authentication Tag match using HMAC-SHA256-128");
            *(undefined1 *)(lVar19 + 0xa4) = 2;
            __n = 0x10;
            goto LAB_00458784;
          }
        }
        pcVar17 = "EAP: No supported cryptosuite matched Authentication Tag";
      }
      else {
        pcVar17 = "EAP: Too long keyName-NAI in EAP-Initiate/Re-auth";
      }
    }
LAB_00458454:
    uVar14 = 2;
  }
  FUN_00427ff0(uVar14,pcVar17);
LAB_004583b0:
  param_1[0x3b] = 1;
  return;
}

