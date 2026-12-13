// 功能：功能未能确认；可见对 L2CAUTO_FindInstance、MCB_FindProtocol 的调用。
// rea decompile_all
// name: L2CAUTO_HandleL2ca
// address: 0x4deac8
// body: available
// range: 0x4deac8-0x4df22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
L2CAUTO_HandleL2ca(undefined2 param_1,undefined8 param_2,short param_3,undefined8 *param_4,
                  ushort *param_5)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  ushort uVar8;
  char cVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  ushort *puVar13;
  undefined2 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  ushort *puVar17;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_4 == (undefined8 *)0x0) &&
     (param_4 = (undefined8 *)L2CAUTO_FindInstance(param_1,param_2,param_3,*param_5),
     param_4 == (undefined8 *)0x0)) {
    if (param_3 == 0) {
      return 0;
    }
    if ((*param_5 != 0x5f9) && (*param_5 != 0x501)) {
      return 0;
    }
    lVar12 = MCB_FindProtocol(param_3);
    if (lVar12 == 0) {
      return 0;
    }
    if (*(short *)(lVar12 + 0xc) < 0) {
      return 0;
    }
    param_4 = (undefined8 *)CsrPmemAlloc(0x80);
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    param_4[0xd] = 0;
    param_4[0xe] = 0;
    param_4[0xf] = 0;
    *(undefined2 *)((long)param_4 + 10) = 0xffff;
    *param_4 = DAT_00720d60;
    DAT_00720d60 = param_4;
  }
  uVar3 = *param_5;
  if (uVar3 == 0x547) {
    iVar1 = *(int *)(param_5 + 0xc);
    uVar3 = param_5[7];
    uVar11 = *(undefined8 *)(param_5 + 8);
    *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 0x10;
    if ((iVar1 == 0) && (uVar3 == 4)) {
      local_40 = uVar11;
      uVar10 = read_uint32();
      *(undefined2 *)(param_4 + 4) = uVar10;
    }
    cVar9 = FUN_004dd2d8(param_4);
    if (cVar9 == '\0') {
      return 1;
    }
    FUN_004dd450(param_4);
    return 1;
  }
  if (0x547 < uVar3) {
    if (uVar3 != 0x5fa) {
      if (uVar3 < 0x5fb) {
        if (uVar3 == 0x5f9) {
          uVar3 = param_5[10];
          uVar4 = param_5[3];
          uVar5 = param_5[1];
          uVar8 = param_5[4];
          *(ushort *)((long)param_4 + 0xc) = param_5[2];
          *(ushort *)((long)param_4 + 0x1e) = uVar4;
          *(ushort *)((long)param_4 + 10) = uVar5;
          *(ushort *)(param_4 + 2) = uVar3;
          *(undefined8 *)((long)param_4 + 0x14) = *(undefined8 *)(param_5 + 6);
          FUN_004dc450(param_4,(char)uVar8,0);
          return 1;
        }
        return 0;
      }
      if (uVar3 == 0x5fb) {
        FUN_004ddfc8(param_4,param_5);
        return 1;
      }
      if (uVar3 != 0x5fc) {
        return 0;
      }
      uVar3 = *(ushort *)(param_4 + 1);
      if ((uVar3 >> 10 & 1) != 0) {
        return 1;
      }
      switch(*(undefined4 *)(param_5 + 6)) {
      case 0:
        *(ushort *)(param_4 + 1) = uVar3 | 0x40;
        break;
      case 1:
      case 5:
        FUN_004dce60(param_4 + 9,param_5[8],0);
        *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xffdf;
        FUN_004dcf1c(param_4 + 7,param_5 + 8);
        puVar13 = (ushort *)param_4[9];
        if (((puVar13 != (ushort *)0x0) && ((*puVar13 >> 4 & 1) != 0)) &&
           ((param_5[8] >> 4 & 1) == 0)) {
          puVar17 = (ushort *)param_4[7];
          *(char *)(puVar17 + 0x14) = (char)puVar13[0x14];
          *puVar17 = *puVar17 | 0x10;
        }
        break;
      case 2:
        FUN_004dce60(param_4 + 9,param_5[8],0);
        *(undefined1 *)((long)param_4 + 0x5e) = 5;
        *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xffdf;
        *(short *)((long)param_4 + 0x5c) = *(short *)((long)param_4 + 0x5c) + 1;
        *(undefined2 *)(param_4 + 0xc) = 0xffff;
        break;
      case 3:
        uVar4 = param_5[8];
        *(ushort *)(param_4 + 1) = uVar3 & 0xffdf;
        *(ushort *)(param_4 + 6) = uVar4 | *(ushort *)(param_4 + 6);
      }
      cVar9 = FUN_004dd450(param_4);
      if (cVar9 == '\0') {
        return 1;
      }
      FUN_004ddec0(param_4);
      return 1;
    }
    uVar3 = param_5[4];
    uVar4 = param_5[3];
    uVar5 = param_5[2];
    uVar16 = *(uint *)(param_5 + 0xc);
    if ((*(ushort *)(param_4 + 1) >> 10 & 1) != 0) {
      return 1;
    }
    *(ushort *)((long)param_4 + 10) = param_5[1];
    *(ushort *)((long)param_4 + 0xc) = uVar5;
    *(ushort *)((long)param_4 + 0x1c) = uVar3;
    *(ushort *)((long)param_4 + 0x1e) = uVar4;
    if (uVar16 == 0) {
      *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 4;
      FUN_004dd450(param_4);
      return 1;
    }
LAB_004deb90:
    FUN_004dc324(param_4,uVar16,0);
    return 1;
  }
  if (uVar3 == 0x502) {
    uVar3 = param_5[6];
    uVar2 = (undefined1)param_5[2];
    uVar4 = param_5[1];
    iVar1 = *(int *)(param_5 + 4);
    uVar5 = param_5[7];
    *(ushort *)((long)param_4 + 0x1c) = uVar3;
    *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xefff;
    if (param_4[0xd] != 0) {
      uVar10 = *(undefined2 *)((long)param_4 + 10);
      *(ushort *)(param_4[0xd] + 8) = uVar3;
      L2CA_PutMessage(uVar10,5);
      param_4[0xd] = 0;
      if ((*(ushort *)(param_4 + 1) >> 0xd & 1) == 0) {
        return 1;
      }
      L2CAUTO_Free(param_4,0,1);
      return 1;
    }
    cVar9 = BKV_Validate(*(undefined8 *)(param_5 + 8),uVar5);
    if (cVar9 == '\0') {
      FUN_004dc324(param_4,0x807,0);
      return 1;
    }
    if (iVar1 == 0) {
      CsrPmemFree(param_4[10]);
      param_4[10] = *(undefined8 *)(param_5 + 8);
      *(ushort *)(param_4 + 0xb) = uVar5;
      param_5[8] = 0;
      param_5[9] = 0;
      param_5[10] = 0;
      param_5[0xb] = 0;
      FUN_004dc57c(param_4);
    }
    else {
      FUN_004dce60(param_4 + 9,0xffffffff,1);
      FUN_004dce60(param_4 + 9,0xffffffff,0);
      L2CA_FreeConfigPtrs(param_4[7]);
      CsrPmemFree(param_4[7]);
      param_4[7] = 0;
    }
    FUN_004dc4e4(param_4);
    if ((*(ushort *)(param_4 + 1) >> 10 & 1) == 0) {
      cVar9 = FUN_004dd2d8(param_4);
      if (cVar9 == '\0') {
        return 1;
      }
      if ((*(ushort *)(param_4 + 1) >> 10 & 1) == 0) {
        if ((*(ushort *)(param_4 + 1) >> 2 & 1) == 0) {
          L2CA_ConnectRsp(uVar4,uVar2,iVar1,uVar3);
          if (iVar1 == 0) {
            *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 4;
            FUN_004dd450(param_4);
            return 1;
          }
          FUN_004dd10c(param_4,0x801);
          return 1;
        }
        if (iVar1 != 0) {
          FUN_004dce24(uVar4,uVar2);
          *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 0x20;
          local_40 = 0;
          uStack_38 = 0;
          local_30 = 0;
          uStack_28 = 0;
          local_20 = 0;
          uStack_18 = 0;
          local_10 = 0;
          uStack_8 = 0;
          L2CA_ConfigReqCs(uVar4,&local_40);
          return 1;
        }
        puVar14 = (undefined2 *)CsrPmemAlloc(0x50);
        cVar9 = FUN_004dc2a8(param_4[7],0x20);
        if (cVar9 == '\0') {
          *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 0x800;
        }
        uVar10 = *(undefined2 *)((long)param_4 + 10);
        uVar7 = *(undefined2 *)((long)param_4 + 0x1c);
        *(undefined1 *)(puVar14 + 5) = uVar2;
        puVar14[4] = uVar7;
        puVar15 = (undefined8 *)param_4[7];
        puVar14[1] = uVar10;
        puVar14[2] = uVar4;
        *puVar14 = 0x5fb;
        uVar11 = puVar15[1];
        *(undefined8 *)(puVar14 + 8) = *puVar15;
        *(undefined8 *)(puVar14 + 0xc) = uVar11;
        uVar11 = puVar15[3];
        *(undefined8 *)(puVar14 + 0x10) = puVar15[2];
        *(undefined8 *)(puVar14 + 0x14) = uVar11;
        uVar11 = puVar15[5];
        *(undefined8 *)(puVar14 + 0x18) = puVar15[4];
        *(undefined8 *)(puVar14 + 0x1c) = uVar11;
        uVar11 = puVar15[7];
        *(undefined8 *)(puVar14 + 0x20) = puVar15[6];
        *(undefined8 *)(puVar14 + 0x24) = uVar11;
        CsrPmemFree(param_4[7]);
        param_4[7] = 0;
        FUN_004ddfc8(param_4,puVar14);
        L2CA_FreePrimitive(puVar14);
        return 1;
      }
    }
  }
  else {
    if (0x502 < uVar3) {
      if (uVar3 == 0x543) {
        if ((*(ushort *)(param_4 + 1) >> 8 & 1) != 0) {
          return 0;
        }
        L2CA_DisconnectRsp((char)param_5[5],param_5[2]);
        uVar16 = 0x81a;
        if ((*(ushort *)(param_4 + 1) >> 10 & 1) != 0) {
          uVar16 = (uint)*(ushort *)(param_4 + 8);
        }
      }
      else {
        if (uVar3 != 0x544) {
          return 0;
        }
        if ((*(ushort *)(param_4 + 1) >> 8 & 1) != 0) {
          return 0;
        }
        uVar16 = 0x81a;
        if ((*(ushort *)(param_4 + 1) >> 10 & 1) != 0) {
          uVar16 = (uint)*(ushort *)(param_4 + 8);
        }
      }
      goto LAB_004deb90;
    }
    if (uVar3 != 0x501) {
      return 0;
    }
    uVar3 = param_5[1];
    uVar4 = param_5[2];
    uVar5 = param_5[8];
    uVar8 = param_5[9];
    uVar6 = param_5[0xc];
    if (*(short *)((long)param_4 + 10) == -1) {
      uVar10 = MCB_GetPhandle(uVar4);
      *(undefined2 *)((long)param_4 + 10) = uVar10;
    }
    uVar11 = *(undefined8 *)(param_5 + 0x10);
    if (uVar3 == 0) {
      *(ushort *)((long)param_4 + 0x1c) = uVar8;
      cVar9 = BKV_Validate(uVar11,uVar6);
      if (cVar9 == '\0') {
LAB_004def98:
        FUN_004dd10c(param_4,0x807);
        return 1;
      }
    }
    else {
      cVar9 = BKV_Validate(uVar11,uVar6);
      if (cVar9 == '\0') goto LAB_004def98;
      if (param_4[0xe] != 0) {
        CsrPmemFree(*(undefined8 *)(param_5 + 0x10));
        param_5[0x10] = 0;
        param_5[0x11] = 0;
        param_5[0x12] = 0;
        param_5[0x13] = 0;
        FUN_004dc324(param_4,0x826,0);
        return 1;
      }
    }
    CsrPmemFree(param_4[10]);
    param_4[10] = *(undefined8 *)(param_5 + 0x10);
    *(ushort *)(param_4 + 0xb) = uVar6;
    param_5[0x10] = 0;
    param_5[0x11] = 0;
    param_5[0x12] = 0;
    param_5[0x13] = 0;
    FUN_004dc57c(param_4);
    FUN_004dc4e4(param_4);
    if ((*(ushort *)(param_4 + 1) >> 10 & 1) == 0) {
      cVar9 = FUN_004dd2d8(param_4);
      if (cVar9 == '\0') {
        return 1;
      }
      uVar6 = *(ushort *)(param_4 + 1);
      if ((uVar6 >> 10 & 1) == 0) {
        if (uVar3 == 0) {
          L2CA_ConnectReq(param_5 + 4,uVar4,uVar5,uVar8,param_4[5]);
          *(undefined2 *)((long)param_4 + 0xc) = 0;
          *(ushort *)(param_4 + 2) = uVar4;
          *(ushort *)((long)param_4 + 0xe) = uVar5;
          *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 2;
          *(undefined8 *)((long)param_4 + 0x14) = *(undefined8 *)(param_5 + 4);
          return 1;
        }
        if ((uVar6 >> 5 & 1) == 0) {
          *(ushort *)(param_4 + 1) = uVar6 & 0xfe3f;
          FUN_004dd450(param_4);
          return 1;
        }
        *(undefined2 *)(param_4 + 0xf) = *(undefined2 *)(param_4 + 0xb);
        param_4[0xe] = param_4[10];
        param_4[10] = 0;
        *(undefined2 *)(param_4 + 0xb) = 0;
        return 1;
      }
    }
  }
  FUN_004dd10c(param_4,0x80a);
  return 1;
}

