// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00454178
// address: 0x454178
// body: available
// range: 0x454178-0x45525b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00454178(long *param_1,uint param_2,long param_3)

{
  undefined8 *puVar1;
  long *__s;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined2 uVar16;
  void *__s1;
  code *pcVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined1 auStack_928 [32];
  ulong local_908;
  ulong uStack_900;
  long local_8f8;
  undefined8 local_8f0;
  undefined1 auStack_8e8 [16];
  byte *local_8d8;
  void *local_8d0;
  undefined8 *local_8c8;
  undefined8 *local_8c0;
  undefined1 *local_898;
  undefined8 local_888;
  undefined1 *local_870;
  undefined1 *local_868;
  undefined8 local_850;
  undefined8 *local_848;
  undefined8 *local_840;
  undefined8 local_790;
  void *local_788;
  ulong local_780;
  undefined8 local_778;
  undefined8 local_770;
  ulong local_768;
  undefined8 local_760;
  ushort local_730;
  ushort local_72e;
  ushort local_72c;
  ushort local_72a;
  ushort local_728;
  ushort local_726;
  undefined2 local_724;
  ulong local_5f0 [3];
  undefined8 local_5d8;
  undefined8 local_510;
  uint local_420;
  ushort local_414 [22];
  long local_3e8 [30];
  ulong local_2f8;
  undefined8 local_2f0;
  byte *local_2e8;
  void *local_2e0;
  void *local_2d8;
  undefined8 local_2d0;
  ulong local_2c8;
  undefined8 local_2c0;
  ulong local_2b8;
  undefined8 local_2b0;
  ulong local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined1 local_280;
  undefined1 uStack_27f;
  undefined1 uStack_27e;
  undefined1 uStack_27d;
  undefined1 uStack_27c;
  undefined1 uStack_27b;
  undefined2 uStack_27a;
  undefined8 local_278;
  undefined8 local_270;
  ulong local_238;
  ulong local_230;
  undefined8 local_218;
  
  FUN_004161dc(2,"WPS: Processing received message (len=%lu op_code=%d)",
               *(undefined8 *)(param_3 + 8),param_2);
  if (param_2 == 0) {
    iVar9 = FUN_00450e50(param_3,&local_2f8);
    if ((iVar9 != 0) || (local_2e8 == (byte *)0x0)) goto LAB_004542ac;
    if (*local_2e8 != 0xd) {
      if (*local_2e8 == 0xe) goto LAB_004541ec;
      goto LAB_004542ac;
    }
LAB_00455094:
    FUN_004161dc(2,"WPS: Received WSC_ACK");
    iVar9 = FUN_00450e50(param_3,&local_2f8);
    if (iVar9 < 0) {
      return 2;
    }
    if (local_2e8 == (byte *)0x0) goto LAB_004550bc;
    bVar2 = *local_2e8;
    if (bVar2 != 0xd) goto LAB_004550d4;
    if ((local_2d8 == (void *)0x0) ||
       (iVar9 = memcmp((void *)((long)param_1 + 0x4a),local_2d8,0x10), iVar9 != 0)) {
      pcVar14 = "WPS: Mismatch in registrar nonce";
      goto LAB_00455100;
    }
    if ((local_2e0 != (void *)0x0) &&
       (iVar9 = memcmp((void *)((long)param_1 + 0x3a),local_2e0,0x10), iVar9 == 0)) {
      if ((int)param_1[2] != 10) {
        return 2;
      }
      if (*(int *)*param_1 == 0) {
        return 2;
      }
      FUN_004161dc(2,"WPS: External Registrar registration completed successfully");
      FUN_004508cc(*param_1,param_1 + 0x49);
      *(undefined4 *)(param_1 + 2) = 0xb;
      return 0;
    }
LAB_004542e4:
    pcVar14 = "WPS: Mismatch in enrollee nonce";
LAB_00455100:
    FUN_004161dc(2,pcVar14);
    return 2;
  }
  if (param_2 == 3) {
LAB_004541ec:
    FUN_004161dc(2,"WPS: Received WSC_NACK");
    iVar9 = FUN_00450e50(param_3,&local_2f8);
    if (iVar9 < 0) {
      return 2;
    }
    if (local_2e8 != (byte *)0x0) {
      bVar2 = *local_2e8;
      if (bVar2 == 0xe) {
        __s1 = (void *)((long)param_1 + 0x4a);
        if ((local_2d8 == (void *)0x0) || (iVar9 = memcmp(__s1,local_2d8,0x10), iVar9 != 0)) {
          FUN_004161dc(2,"WPS: Mismatch in registrar nonce");
          FUN_004162a8(2,"WPS: Received Registrar Nonce",local_2d8,0x10);
          pcVar14 = "WPS: Expected Registrar Nonce";
LAB_00454274:
          FUN_004162a8(2,pcVar14,__s1,0x10);
          return 2;
        }
        __s1 = (void *)((long)param_1 + 0x3a);
        if ((local_2e0 == (void *)0x0) || (iVar9 = memcmp(__s1,local_2e0,0x10), iVar9 != 0)) {
          FUN_004161dc(2,"WPS: Mismatch in enrollee nonce");
          FUN_004162a8(2,"WPS: Received Enrollee Nonce",local_2e0,0x10);
          pcVar14 = "WPS: Expected Enrollee Nonce";
          goto LAB_00454274;
        }
        puVar7 = (undefined1 *)
                 CONCAT26(uStack_27a,
                          CONCAT15(uStack_27b,
                                   CONCAT14(uStack_27c,
                                            CONCAT13(uStack_27d,
                                                     CONCAT12(uStack_27e,
                                                              CONCAT11(uStack_27f,local_280))))));
        if (puVar7 != (undefined1 *)0x0) {
          uVar3 = *puVar7;
          uVar4 = puVar7[1];
          FUN_004161dc(2,"WPS: Registrar terminated negotiation with Configuration Error %d",
                       CONCAT11(uVar3,uVar4));
          iVar9 = (int)param_1[2];
          if (iVar9 == 5) {
            uVar8 = *(undefined2 *)((long)param_1 + 0x31a);
            uVar15 = 9;
          }
          else if (iVar9 == 7) {
            uVar8 = *(undefined2 *)((long)param_1 + 0x31a);
            uVar15 = 0xb;
          }
          else {
            if (iVar9 != 3) goto LAB_00455228;
            uVar8 = *(undefined2 *)((long)param_1 + 0x31a);
            uVar15 = 7;
          }
          FUN_0045085c(*param_1,uVar15,CONCAT11(uVar3,uVar4),uVar8,param_1 + 0x49);
LAB_00455228:
          *(undefined4 *)(param_1 + 2) = 0xc;
          return 2;
        }
        pcVar14 = "WPS: No Configuration Error attribute in WSC_NACK";
        goto LAB_00455100;
      }
LAB_004550d4:
      param_2 = (uint)bVar2;
      pcVar14 = "WPS: Invalid Message Type %d";
      goto LAB_00455088;
    }
LAB_004550bc:
    pcVar14 = "WPS: No Message Type attribute";
    goto LAB_00455100;
  }
  if (param_2 != 4) {
    if (param_2 != 2) {
      pcVar14 = "WPS: Unsupported op_code %d";
      goto LAB_00455088;
    }
    goto LAB_00455094;
  }
LAB_004542ac:
  FUN_004161dc(2,"WPS: Received WSC_MSG");
  iVar9 = FUN_00450e50(param_3,auStack_8e8);
  if (iVar9 < 0) {
    return 2;
  }
  if ((local_8d0 == (void *)0x0) ||
     (iVar9 = memcmp((void *)((long)param_1 + 0x3a),local_8d0,0x10), iVar9 != 0)) goto LAB_004542e4;
  if (local_8d8 == (byte *)0x0) {
    FUN_004161dc(2,"WPS: No Message Type attribute");
    *(undefined4 *)(param_1 + 2) = 0xc;
    return 1;
  }
  param_2 = (uint)*local_8d8;
  switch(*local_8d8) {
  case 5:
    FUN_004161dc(2,"WPS: Received M2");
    if ((int)param_1[2] != 1) {
      pcVar14 = "WPS: Unexpected state (%d) for receiving M2";
LAB_00454380:
      FUN_004161dc(2,pcVar14);
      goto LAB_004543a4;
    }
    if (local_8c8 == (undefined8 *)0x0) {
      pcVar14 = "WPS: No Registrar Nonce received";
      goto LAB_0045439c;
    }
    uVar15 = local_8c8[1];
    *(undefined8 *)((long)param_1 + 0x4a) = *local_8c8;
    *(undefined8 *)((long)param_1 + 0x52) = uVar15;
    FUN_004162a8(2,"WPS: Registrar Nonce",(undefined8 *)((long)param_1 + 0x4a),0x10);
    iVar9 = FUN_004535b4(param_1,local_8d0);
    if (iVar9 != 0) goto LAB_004543a4;
    if (local_8c0 == (undefined8 *)0x0) {
      pcVar14 = "WPS: No UUID-R received";
LAB_0045439c:
      FUN_004161dc(2,pcVar14);
    }
    else {
      uVar15 = local_8c0[1];
      *(undefined8 *)((long)param_1 + 0x24) = *local_8c0;
      *(undefined8 *)((long)param_1 + 0x2c) = uVar15;
      FUN_004162a8(2,"WPS: UUID-R",(undefined8 *)((long)param_1 + 0x24),0x10);
      if (local_868 == (undefined1 *)0x0) {
        pcVar14 = "WPS: Device Password ID";
        goto LAB_0045439c;
      }
      sVar5 = (short)param_1[0x2c];
      sVar6 = CONCAT11(*local_868,local_868[1]);
      if (sVar6 == sVar5) {
        FUN_004161dc(2,"WPS: Device Password ID %u",sVar6);
      }
      else {
        if (sVar6 == 0) {
          if (sVar5 == 5) goto LAB_00454498;
LAB_004544b8:
          FUN_004161dc(2,"WPS: Registrar trying to change Device Password ID from %u to %u",sVar5,
                       sVar6);
          if (((short)param_1[0x2c] != 4) || (sVar6 != 0)) {
            if ((param_1[0x2d] == 0) || ((short)param_1[0x2f] != sVar6)) goto LAB_004543a4;
            FUN_004161dc(2,"WPS: Found a matching Device Password");
            FUN_00415934(param_1[0x2a],param_1[0x2b]);
            *(short *)(param_1 + 0x2c) = (short)param_1[0x2f];
            param_1[0x2a] = param_1[0x2d];
            param_1[0x2b] = param_1[0x2e];
            param_1[0x2d] = 0;
            param_1[0x2e] = 0;
            goto LAB_00454450;
          }
          pcVar14 = "WPS: Workaround - ignore PBC-to-PIN change";
        }
        else {
          if ((sVar6 != 5) || (sVar5 != 0)) goto LAB_004544b8;
LAB_00454498:
          pcVar14 = "WPS: Allow PIN Device Password ID change";
        }
        FUN_004161dc(2,pcVar14);
      }
LAB_00454450:
      if ((*(int *)*param_1 == 0) ||
         (((((int *)*param_1)[5] & 0xfffffffdU) == 0 && (param_1[0x2a] != 0)))) {
        local_5f0[0] = (ulong)local_726;
        local_908 = local_768;
        if (local_768 == 0 || local_5f0[0] == 0) {
          pcVar14 = "WPS: No Public Key received";
          goto LAB_0045439c;
        }
        if ((int)param_1[0x32] != 0) {
          FUN_004860b0(1,&local_908,local_5f0,&local_2f8);
          iVar9 = FUN_0041b498(&local_2f8,(long)param_1 + 0x17a,0x14);
          if (iVar9 != 0) {
            FUN_004161dc(5,"WPS: Public Key hash mismatch");
            FUN_004162a8(2,"WPS: Received public key",local_908,local_5f0[0]);
            FUN_004162a8(2,"WPS: Calculated public key hash",&local_2f8,0x14);
            FUN_004162a8(2,"WPS: Expected public key hash",(long)param_1 + 0x17a,0x14);
            uVar8 = 0x14;
            goto LAB_00454484;
          }
        }
        FUN_0041711c(param_1[0x1e]);
        lVar12 = FUN_00417254(local_908,local_5f0[0]);
        param_1[0x1e] = lVar12;
        if ((((lVar12 != 0) && (iVar9 = FUN_004502f4(param_1), -1 < iVar9)) &&
            (iVar9 = FUN_00452858(param_1,local_850,param_3), iVar9 == 0)) &&
           (iVar9 = FUN_004532a0(param_1 + 0x49,auStack_8e8), iVar9 == 0)) {
          uVar10 = 2;
          goto LAB_00454644;
        }
      }
      else {
        FUN_004161dc(2,"WPS: AP Setup is locked - refuse registration of a new Registrar");
        uVar8 = 0xf;
LAB_00454484:
        *(undefined2 *)(param_1 + 99) = uVar8;
      }
    }
LAB_004543a4:
    uVar10 = 0xc;
    goto LAB_00454644;
  case 6:
    FUN_004161dc(2,"WPS: Received M2D");
    if ((int)param_1[2] != 1) {
      pcVar14 = "WPS: Unexpected state (%d) for receiving M2D";
      goto LAB_00454380;
    }
    FUN_00416304(2,"WPS: Manufacturer",local_790,local_730);
    FUN_00416304(2,"WPS: Model Name",local_788,local_72e);
    FUN_00416304(2,"WPS: Model Number",local_780,local_72c);
    FUN_00416304(2,"WPS: Serial Number",local_778,local_72a);
    FUN_00416304(2,"WPS: Device Name",local_770,local_728);
    pcVar17 = *(code **)(*param_1 + 0x1c0);
    if (pcVar17 != (code *)0x0) {
      local_2f8 = 0;
      local_298 = 0;
      if (local_898 != (undefined1 *)0x0) {
        local_2f8 = (ulong)CONCAT11(*local_898,local_898[1]);
      }
      local_2f0 = local_790;
      local_2e8 = (byte *)(ulong)local_730;
      local_2e0 = local_788;
      local_2d8 = (void *)(ulong)local_72e;
      local_2d0 = local_780;
      local_2c8 = (ulong)local_72c;
      local_2c0 = local_778;
      local_2b8 = (ulong)local_72a;
      local_2b0 = local_770;
      local_2a8 = (ulong)local_728;
      local_2a0 = local_888;
      if (local_870 != (undefined1 *)0x0) {
        local_298 = (ulong)CONCAT11(*local_870,local_870[1]);
      }
      if (local_868 != (undefined1 *)0x0) {
        local_298 = (ulong)CONCAT22(CONCAT11(*local_868,local_868[1]),(undefined2)local_298);
      }
      (*pcVar17)(*(undefined8 *)(*param_1 + 0x1d0),0,&local_2f8);
    }
    uVar10 = 8;
LAB_00454644:
    *(undefined4 *)(param_1 + 2) = uVar10;
    goto LAB_00454648;
  default:
    pcVar14 = "WPS: Unsupported Message Type %d";
LAB_00455088:
    FUN_004161dc(2,pcVar14,param_2);
    return 2;
  case 8:
    FUN_004161dc(2,"WPS: Received M4");
    if ((int)param_1[2] == 3) {
      iVar9 = FUN_004535b4(param_1,local_8d0);
      if ((iVar9 != 0) || (iVar9 = FUN_00452858(param_1,local_850,param_3), iVar9 != 0))
      goto LAB_00454820;
      if (local_848 == (undefined8 *)0x0) {
        pcVar14 = "WPS: No R-Hash1 received";
LAB_0045485c:
        FUN_004161dc(2,pcVar14);
        goto LAB_00454820;
      }
      puVar1 = (undefined8 *)((long)param_1 + 0x9a);
      uVar15 = local_848[1];
      *puVar1 = *local_848;
      *(undefined8 *)((long)param_1 + 0xa2) = uVar15;
      uVar15 = local_848[3];
      *(undefined8 *)((long)param_1 + 0xaa) = local_848[2];
      *(undefined8 *)((long)param_1 + 0xb2) = uVar15;
      FUN_004162a8(2,"WPS: R-Hash1",puVar1,0x20);
      if (local_840 == (undefined8 *)0x0) {
        pcVar14 = "WPS: No R-Hash2 received";
        goto LAB_0045485c;
      }
      uVar15 = local_840[1];
      *(undefined8 *)((long)param_1 + 0xba) = *local_840;
      *(undefined8 *)((long)param_1 + 0xc2) = uVar15;
      uVar15 = local_840[3];
      *(undefined8 *)((long)param_1 + 0xca) = local_840[2];
      *(undefined8 *)((long)param_1 + 0xd2) = uVar15;
      FUN_004162a8(2,"WPS: R-Hash2",(undefined8 *)((long)param_1 + 0xba),0x20);
      lVar12 = FUN_00450600(param_1,local_760,local_724);
      if (lVar12 == 0) {
        pcVar14 = "WPS: Failed to decrypted Encrypted Settings attribute";
        goto LAB_0045485c;
      }
      FUN_004161dc(2,"WPS: Processing decrypted Encrypted Settings attribute");
      iVar9 = FUN_00450e50(lVar12,&local_2f8);
      if ((iVar9 < 0) || (iVar9 = FUN_00452900(param_1,lVar12,local_218), iVar9 != 0)) {
LAB_00454940:
        FUN_00417154(lVar12);
        goto LAB_00454820;
      }
      if (local_238 == 0) {
        FUN_004161dc(2,"WPS: No R-SNonce1 received");
        goto LAB_00454940;
      }
      FUN_004162d4(2,"WPS: R-SNonce1",local_238,0x10);
      local_5f0[0] = 0x10;
      local_5f0[1] = 0x10;
      uStack_900 = (long)param_1 + 0x5a;
      local_908 = local_238;
      local_8f8 = *(long *)(param_1[0x1d] + 0x10);
      local_5f0[2] = *(undefined8 *)(param_1[0x1d] + 8);
      local_8f0 = *(undefined8 *)(param_1[0x1e] + 0x10);
      local_5d8 = *(undefined8 *)(param_1[0x1e] + 8);
      FUN_00487214(param_1 + 0x1f,0x20,4,&local_908,local_5f0,auStack_928);
      iVar9 = FUN_0041b498(puVar1,auStack_928,0x20);
      if (iVar9 != 0) {
        FUN_004161dc(2,"WPS: R-Hash1 derived from R-S1 does not match with the pre-committed value")
        ;
        *(undefined2 *)(param_1 + 99) = 0x12;
        FUN_00450928(*param_1,1,1,param_1 + 0x49);
        goto LAB_00454940;
      }
      FUN_004161dc(2,"WPS: Registrar proved knowledge of the first half of the device password");
      FUN_00417154(lVar12);
      uVar10 = 4;
    }
    else {
      FUN_004161dc(2,"WPS: Unexpected state (%d) for receiving M4");
LAB_00454820:
      uVar10 = 0xc;
    }
    *(undefined4 *)(param_1 + 2) = uVar10;
    if ((int)param_1[2] != 0xc) goto LAB_00454648;
    uVar8 = *(undefined2 *)((long)param_1 + 0x31a);
    uVar16 = (undefined2)param_1[99];
    uVar10 = 8;
    break;
  case 10:
    FUN_004161dc(2,"WPS: Received M6");
    if ((int)param_1[2] == 5) {
      iVar9 = FUN_004535b4(param_1,local_8d0);
      if ((iVar9 != 0) || (iVar9 = FUN_00452858(param_1,local_850,param_3), iVar9 != 0))
      goto LAB_00454a74;
      lVar12 = FUN_00450600(param_1,local_760,local_724);
      if (lVar12 == 0) {
        FUN_004161dc(2,"WPS: Failed to decrypted Encrypted Settings attribute");
        goto LAB_00454a74;
      }
      FUN_004161dc(2,"WPS: Processing decrypted Encrypted Settings attribute");
      iVar9 = FUN_00450e50(lVar12,&local_2f8);
      if ((iVar9 < 0) || (iVar9 = FUN_00452900(param_1,lVar12,local_218), iVar9 != 0)) {
LAB_00454b38:
        FUN_00417154(lVar12);
        goto LAB_00454a74;
      }
      if (local_230 == 0) {
        FUN_004161dc(2,"WPS: No R-SNonce2 received");
        goto LAB_00454b38;
      }
      FUN_004162d4(2,"WPS: R-SNonce2",local_230,0x10);
      local_5f0[0] = 0x10;
      local_5f0[1] = 0x10;
      uStack_900 = (long)param_1 + 0x6a;
      local_908 = local_230;
      local_8f8 = *(long *)(param_1[0x1d] + 0x10);
      local_5f0[2] = *(undefined8 *)(param_1[0x1d] + 8);
      local_8f0 = *(undefined8 *)(param_1[0x1e] + 0x10);
      local_5d8 = *(undefined8 *)(param_1[0x1e] + 8);
      FUN_00487214(param_1 + 0x1f,0x20,4,&local_908,local_5f0,auStack_928);
      iVar9 = FUN_0041b498((long)param_1 + 0xba,auStack_928,0x20);
      if (iVar9 != 0) {
        FUN_004161dc(2,"WPS: R-Hash2 derived from R-S2 does not match with the pre-committed value")
        ;
        *(undefined2 *)(param_1 + 99) = 0x12;
        FUN_00450928(*param_1,1,2,param_1 + 0x49);
        goto LAB_00454b38;
      }
      FUN_004161dc(2,"WPS: Registrar proved knowledge of the second half of the device password");
      FUN_00417154(lVar12);
      piVar13 = (int *)*param_1;
      if (*piVar13 != 0) {
        (**(code **)(piVar13 + 0x70))(*(undefined8 *)(piVar13 + 0x74),0xe,0);
      }
      uVar10 = 6;
    }
    else {
      FUN_004161dc(2,"WPS: Unexpected state (%d) for receiving M6");
LAB_00454a74:
      uVar10 = 0xc;
    }
    *(undefined4 *)(param_1 + 2) = uVar10;
    if ((int)param_1[2] != 0xc) goto LAB_00454648;
    uVar8 = *(undefined2 *)((long)param_1 + 0x31a);
    uVar16 = (undefined2)param_1[99];
    uVar10 = 10;
    break;
  case 0xc:
    FUN_004161dc(2,"WPS: Received M8");
    if ((int)param_1[2] == 7) {
      iVar9 = FUN_004535b4(param_1,local_8d0);
      if ((iVar9 != 0) || (iVar9 = FUN_00452858(param_1,local_850,param_3), iVar9 != 0))
      goto LAB_00454c68;
      if ((*(int *)*param_1 != 0) && (((int *)*param_1)[5] != 0)) {
        FUN_004161dc(2,"WPS: AP Setup is locked - refuse registration of a new Registrar");
        *(undefined2 *)(param_1 + 99) = 0xf;
        goto LAB_00454c68;
      }
      lVar12 = FUN_00450600(param_1,local_760,local_724);
      if (lVar12 == 0) {
        FUN_004161dc(2,"WPS: Failed to decrypted Encrypted Settings attribute");
        goto LAB_00454c68;
      }
      FUN_004161dc(2,"WPS: Processing decrypted Encrypted Settings attribute");
      iVar9 = FUN_00450e50(lVar12,local_5f0);
      if ((iVar9 < 0) || (iVar9 = FUN_00452900(param_1,lVar12,local_510), iVar9 != 0)) {
LAB_00454f0c:
        FUN_00417154(lVar12);
        goto LAB_00454c68;
      }
      if (*(int *)*param_1 == 0) {
        uVar19 = 0;
        if (local_420 == 0) {
          pcVar14 = "WPS: No Credential attributes received";
        }
        else {
          iVar9 = 0;
          for (; uVar19 < local_420; uVar19 = uVar19 + 1) {
            __s = param_1 + 0x37;
            lVar20 = local_3e8[uVar19];
            uVar21 = (ulong)local_414[uVar19];
            FUN_004161dc(2,"WPS: Received Credential");
            memset(__s,0,0x90);
            local_8f0 = CONCAT44(local_8f0._4_4_,1);
            local_908 = uVar21;
            uStack_900 = uVar21;
            local_8f8 = lVar20;
            iVar11 = FUN_00450e50(&local_908,&local_2f8);
            if ((iVar11 < 0) || (iVar11 = FUN_00452988(&local_2f8,__s), iVar11 != 0))
            goto LAB_00454f0c;
            lVar18 = *param_1;
            iVar11 = memcmp(param_1 + 0x46,(void *)(lVar18 + 0x50),6);
            if (iVar11 != 0) {
              FUN_004161dc(2,
                           "WPS: MAC Address in the Credential (%02x:%02x:%02x:%02x:%02x:%02x) does not match with own address (%02x:%02x:%02x:%02x:%02x:%02x)"
                           ,(char)param_1[0x46],*(undefined1 *)((long)param_1 + 0x231),
                           *(undefined1 *)((long)param_1 + 0x232),
                           *(undefined1 *)((long)param_1 + 0x233),
                           *(undefined1 *)((long)param_1 + 0x234),
                           *(undefined1 *)((long)param_1 + 0x235),*(undefined1 *)(lVar18 + 0x50),
                           *(undefined1 *)(lVar18 + 0x51),*(undefined1 *)(lVar18 + 0x52),
                           *(undefined1 *)(lVar18 + 0x53),*(undefined1 *)(lVar18 + 0x54),
                           *(undefined1 *)(lVar18 + 0x55));
            }
            if ((*(ushort *)((long)param_1 + 0x1e2) & 0xd) == 0) {
              if ((*(ushort *)((long)param_1 + 0x1e2) >> 1 & 1) == 0) {
                pcVar14 = "WPS: Reject Credential due to invalid encr_type 0x%x";
                goto LAB_00454eb8;
              }
              FUN_004161dc(3,"WPS: Reject Credential due to WEP configuration");
              *(undefined2 *)((long)param_1 + 0x31a) = 2;
LAB_00454e9c:
              FUN_004161dc(2,"WPS: WEP credential skipped");
            }
            else {
              pcVar17 = *(code **)(*param_1 + 0x1b8);
              if (pcVar17 != (code *)0x0) {
                uVar15 = *(undefined8 *)(*param_1 + 0x1d0);
                param_1[0x47] = lVar20 + -4;
                param_1[0x48] = uVar21 + 4;
                iVar11 = (*pcVar17)(uVar15,__s);
                param_1[0x47] = 0;
                param_1[0x48] = 0;
                if (iVar11 != 0) {
                  if (iVar11 == -2) goto LAB_00454e9c;
                  goto LAB_00454f0c;
                }
              }
              iVar9 = iVar9 + 1;
            }
          }
          if (iVar9 != 0) goto LAB_00454f18;
          pcVar14 = "WPS: No valid Credential attribute received";
        }
        FUN_004161dc(2,pcVar14);
        goto LAB_00454f0c;
      }
LAB_00454f18:
      if (*(int *)*param_1 == 0) goto LAB_00455070;
      iVar9 = FUN_00452ac8(local_5f0,&local_2f8);
      if (iVar9 < 0) goto LAB_00454f0c;
      FUN_004161dc(3,"WPS: Received new AP configuration from Registrar");
      lVar20 = *param_1;
      iVar9 = memcmp(&local_280,(void *)(lVar20 + 0x50),6);
      if (iVar9 != 0) {
        FUN_004161dc(2,
                     "WPS: MAC Address in the AP Settings (%02x:%02x:%02x:%02x:%02x:%02x) does not match with own address (%02x:%02x:%02x:%02x:%02x:%02x)"
                     ,local_280,uStack_27f,uStack_27e,uStack_27d,uStack_27c,uStack_27b,
                     *(undefined1 *)(lVar20 + 0x50),*(undefined1 *)(lVar20 + 0x51),
                     *(undefined1 *)(lVar20 + 0x52),*(undefined1 *)(lVar20 + 0x53),
                     *(undefined1 *)(lVar20 + 0x54),*(undefined1 *)(lVar20 + 0x55));
      }
      if ((local_2d0 & 0xd0000) == 0) {
        if ((local_2d0._2_2_ >> 1 & 1) == 0) {
          pcVar14 = "WPS: Reject new AP settings due to invalid encr_type 0x%x";
LAB_00454eb8:
          FUN_004161dc(3,pcVar14);
        }
        else {
          FUN_004161dc(3,"WPS: Reject new AP settings due to WEP configuration");
          *(undefined2 *)((long)param_1 + 0x31a) = 2;
        }
        goto LAB_00454f0c;
      }
      if ((local_2d0._2_2_ & 0xc) == 4) {
        FUN_004161dc(2,"WPS: Upgrade encr_type TKIP -> TKIP+AES");
        local_2d0 = local_2d0 | 0x80000;
      }
      if (((ushort)local_2d0 & 0x22) == 2) {
        FUN_004161dc(2,"WPS: Upgrade auth_type WPAPSK -> WPAPSK+WPA2PSK");
        local_2d0 = local_2d0 | 0x20;
      }
      pcVar17 = *(code **)(*param_1 + 0x1b8);
      if (pcVar17 != (code *)0x0) {
        local_278 = *(undefined8 *)(lVar12 + 0x10);
        local_270 = *(undefined8 *)(lVar12 + 8);
        iVar9 = (*pcVar17)(*(undefined8 *)(*param_1 + 0x1d0),&local_2f8);
        if (iVar9 != 0) goto LAB_00454f0c;
      }
LAB_00455070:
      FUN_00417154(lVar12);
      uVar10 = 9;
    }
    else {
      FUN_004161dc(2,"WPS: Unexpected state (%d) for receiving M8");
LAB_00454c68:
      uVar10 = 0xc;
    }
    *(undefined4 *)(param_1 + 2) = uVar10;
    if ((int)param_1[2] != 0xc) goto LAB_00454648;
    uVar8 = *(undefined2 *)((long)param_1 + 0x31a);
    uVar16 = (undefined2)param_1[99];
    uVar10 = 0xc;
  }
  FUN_0045085c(*param_1,uVar10,uVar16,uVar8,param_1 + 0x49);
LAB_00454648:
  if (*local_8d8 != 6) {
    FUN_0041711c(param_1[0x29]);
    lVar12 = FUN_004171fc(param_3);
    param_1[0x29] = lVar12;
  }
  return 1;
}

