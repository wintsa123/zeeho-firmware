// 功能：功能未能确认；可见对 memcpy、memcmp 的调用。
// rea decompile_all
// name: FUN_00197900
// address: 0x197900
// body: available
// range: 0x197900-0x197f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00197900(long *param_1,void *param_2,int param_3,uint param_4,undefined8 param_5,long *param_6)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  char *__s1;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  int iVar15;
  ulong uVar16;
  void *pvVar17;
  undefined4 extraout_w8;
  long lVar18;
  code *pcVar19;
  long lVar20;
  long lVar21;
  code *local_58;
  int local_3c;
  long local_38;
  long *local_30;
  long *local_28;
  char *local_20;
  undefined8 uStack_18;
  void *local_10;
  undefined8 local_8;
  
  lVar18 = (long)param_1 + 0x34;
  lVar21 = *param_1;
  iVar3 = param_3 + 1;
  local_38 = 0;
  local_20 = (char *)0x0;
  uStack_18 = 0;
  iVar10 = FUN_00132650(lVar18,&local_20,iVar3);
  if (iVar10 != 0) goto LAB_00197a18;
  if (param_3 != 0) {
    memcpy(local_20 + 1,param_2,(long)param_3);
  }
  __s1 = local_20;
  uVar11 = param_4 & 1;
  if ((param_4 & 1) != 0) {
    iVar15 = 0;
    iVar10 = 0;
    while (iVar10 < param_3) {
      lVar20 = (long)iVar10;
      iVar10 = iVar10 + 1;
      if (0xbf < *(byte *)((long)param_2 + lVar20)) {
        lVar20 = (long)iVar10;
        do {
          iVar10 = (int)lVar20;
          if (param_3 <= iVar10) break;
          pbVar1 = (byte *)((long)param_2 + lVar20);
          lVar20 = lVar20 + 1;
        } while ((*pbVar1 & 0xc0) == 0x80);
      }
      iVar15 = iVar15 + 1;
    }
    lVar20 = 0;
    while (((int)uVar11 <= *(int *)(lVar21 + 0x30) &&
           (piVar2 = (int *)(*(long *)(lVar21 + 0x38) + lVar20), lVar20 = lVar20 + 4,
           *piVar2 != iVar15))) {
      uVar11 = uVar11 + 1;
    }
  }
  if (*(int *)(lVar21 + 0x30) < (int)uVar11) {
    *local_20 = '0';
    if (*(int *)(*param_1 + 0x5c) == 1) {
      pcVar19 = FUN_001331b0;
      local_58 = FUN_001331a0;
    }
    else {
      pcVar19 = (code *)&UNK_00132c6c;
      local_58 = (code *)&LAB_00132ba0;
    }
    puVar12 = (undefined8 *)FUN_0012fe84(lVar18,0x200);
    lVar21 = FUN_00196570(param_1);
    if (puVar12 != (undefined8 *)0x0 && lVar21 != 0) {
      local_30 = (long *)0x0;
      local_10 = (void *)0x0;
      local_8 = 0;
      FUN_00196e08(param_1,lVar21,0x38,param_5,__s1,iVar3,0xffffffff,0,&local_30);
      bVar7 = true;
      lVar20 = 0;
      FUN_00133310(lVar18,local_30);
      while ((*(int *)((long)param_1 + 0x34) == 0 && (*(char *)((long)local_30 + 0x14) == '\0'))) {
        uVar16 = (ulong)*(ushort *)(local_30[0xc] + 4);
        lVar8 = local_30[uVar16 * 0xf + 0x19];
        pvVar17 = (void *)local_30[uVar16 * 0xf + 0x18];
        (*(code *)local_30[8])(local_30,local_30 + uVar16 * 0xf + 0xd);
        if ((bVar7) &&
           (((int)lVar8 < iVar3 || (iVar10 = memcmp(__s1,pvVar17,(long)iVar3), iVar10 != 0))))
        break;
        if ((int)local_30[2] != 0) {
          if ((*local_30 <= lVar20) && (0 < (int)local_8)) {
            puVar13 = puVar12;
            while ((*(int *)((long)param_1 + 0x34) == 0 && ((int)local_8 != 0))) {
              if (*(int *)(puVar13 + 1) == 0) {
                pvVar17 = (void *)*puVar13;
                uVar16 = puVar13[1];
                *puVar13 = local_10;
                *(int *)(puVar13 + 1) = (int)local_8;
                *(undefined4 *)((long)puVar13 + 0xc) = local_8._4_4_;
                local_8 = uVar16 & 0xffffffff00000000;
                local_10 = pvVar17;
              }
              else {
                (*pcVar19)(param_1,&local_10,puVar13);
                *(undefined4 *)(puVar13 + 1) = 0;
              }
              puVar13 = puVar13 + 2;
            }
            lVar20 = 0;
          }
          (*local_58)(param_1,*local_30 - lVar20,local_30,&local_10);
          lVar20 = *local_30;
        }
        plVar9 = local_30;
        if (*(int *)((long)param_1 + 0x34) == 0) {
          bVar7 = false;
          do {
            local_3c = 0;
            uVar11 = (uint)*(ushort *)(plVar9[0xc] + 4);
            local_28 = plVar9 + (ulong)uVar11 * 0xf + 0xd;
            (*(code *)plVar9[(long)(int)(uint)*(ushort *)(plVar9[0xc] + 4) * 0xf + 0x12])
                      (param_1,local_28,&local_3c);
            if (((local_28[2] == 0) || (local_3c != 0)) ||
               (iVar10 = FUN_001186e8(plVar9,uVar11,&local_28), iVar10 != 0)) {
              FUN_0011b2a0(param_1,plVar9,uVar11,1);
              bVar7 = true;
              uVar6 = *(ushort *)(plVar9[0xc] + 4);
              *(bool *)((long)plVar9 + 0x14) = plVar9[(ulong)uVar6 * 0xf + 0xf] == 0;
              plVar9[0xb] = plVar9[(ulong)uVar6 * 0xf + 0x1a];
            }
            iVar10 = FUN_00120c28(*(undefined4 *)((long)param_1 + 0x34),plVar9);
          } while (iVar10 != 0);
        }
      }
      puVar13 = puVar12;
      do {
        if (*(int *)((long)param_1 + 0x34) == 0) {
          (*pcVar19)(param_1,&local_10,puVar13);
        }
        puVar4 = puVar13 + 2;
        FUN_0011c3dc(puVar13);
        puVar13 = puVar4;
      } while (puVar12 + 0x40 != puVar4);
      FUN_00121938(local_30);
      puVar13 = (undefined8 *)FUN_0012fe84(lVar18,(int)local_8 + 0x10);
      if (puVar13 != (undefined8 *)0x0) {
        *puVar13 = puVar13 + 2;
        *(int *)(puVar13 + 1) = (int)local_8;
        *(int *)((long)puVar13 + 0xc) = (int)local_8;
        if ((int)local_8 != 0) {
          memcpy(puVar13 + 2,local_10,(long)(int)local_8);
        }
        lVar20 = FUN_00130460(param_1,2);
        if (lVar20 != 0) {
          lVar8 = lVar20 + 0xe0;
          iVar3 = *(int *)((long)puVar13 + 0xc);
          *(undefined4 *)(lVar20 + 0xe8) = 1;
          if (iVar3 < 1) {
            *(undefined1 *)(lVar20 + 0x14) = 1;
          }
          else {
            uVar14 = *puVar13;
            *(undefined8 **)(lVar20 + 0xf0) = puVar13;
            uVar11 = FUN_00113324(uVar14,lVar20 + 0x148);
            *(uint *)(lVar20 + 0x100) = uVar11 & 0xff;
            *(undefined4 *)(lVar20 + 0x11c) = *(undefined4 *)(puVar13 + 1);
            *(short *)(*(long *)(lVar20 + 0x60) + 4) = (short)extraout_w8;
            if ((param_4 >> 1 & 1) == 0) {
              FUN_0012153c(param_1,lVar8);
            }
            else {
              *(undefined4 *)(lVar20 + 0x4c) = extraout_w8;
              *(uint *)(lVar20 + 0xe8) = *(uint *)(lVar20 + 0xe8) | 2;
              FUN_001333a0(param_1,lVar8);
            }
            puVar13 = (undefined8 *)0x0;
          }
          FUN_00120bec(param_1,lVar8);
          local_38 = lVar20;
        }
        sqlite3_free(puVar13);
      }
      FUN_0011c3dc(&local_10);
    }
    FUN_00120b04(lVar21);
    sqlite3_free(puVar12);
    FUN_00133310(lVar18,local_38);
    if (*(int *)((long)param_1 + 0x34) != 0) goto LAB_001979f0;
    uVar16 = (ulong)*(ushort *)(*(long *)(local_38 + 0x60) + 4);
    if (*(long *)(local_38 + uVar16 * 0x78 + 0x78) != 0) {
      (**(code **)(local_38 + 0x40))(local_38,local_38 + uVar16 * 0x78 + 0x68);
      goto LAB_001979e8;
    }
  }
  else {
    lVar18 = FUN_00196570(param_1);
    *local_20 = (char)uVar11 + '0';
    if (lVar18 != 0) {
      FUN_00196e08(param_1,lVar18,param_4 | 0x10,param_5,local_20,iVar3,0xffffffff,0,&local_38);
      FUN_00120b04(lVar18);
    }
LAB_001979e8:
    if (*(int *)((long)param_1 + 0x34) != 0) {
LAB_001979f0:
      FUN_00164494(local_38);
      local_38 = 0;
      FUN_0016447c(param_1 + 7);
    }
  }
  *param_6 = local_38;
  FUN_0011c3dc(&local_20);
LAB_00197a18:
  uVar5 = *(undefined4 *)((long)param_1 + 0x34);
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  return uVar5;
}

