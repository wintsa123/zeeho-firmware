// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015fc5c
// address: 0x15fc5c
// body: available
// range: 0x15fc5c-0x1602e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015fc5c(char *param_1,long *param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *__src;
  ulong uVar15;
  void *pvVar16;
  long lVar17;
  undefined4 *local_60;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  long local_30;
  long local_28;
  undefined1 local_20 [6];
  ushort uStack_1a;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (*param_1 == '\x04') {
    return *(int *)(param_1 + 4);
  }
  lVar12 = *(long *)(param_1 + 8);
  lVar7 = *(long *)(lVar12 + 8);
  local_3c = param_4;
  if ((((byte)param_1[1] >> 5 & 1) != 0) &&
     (local_40 = FUN_0015e734(*(undefined8 *)(lVar7 + 0x10),*(undefined4 *)(param_1 + 0x50),param_1)
     , local_40 != 0)) {
    return local_40;
  }
  if (*(long *)(param_1 + 0x80) == 0) {
    FUN_0012b29c(lVar12,*(undefined4 *)(param_1 + 0x50),param_2[1],0);
    if ((((byte)param_1[1] >> 1 & 1) == 0) || (param_2[1] != *(long *)(param_1 + 0x30))) {
      if ((local_3c == 0) &&
         (local_40 = FUN_0015ef98(param_1,0,param_2[1],param_3 != 0,&local_3c), local_40 != 0)) {
        return local_40;
      }
    }
    else if ((*(short *)(param_1 + 0x46) != 0) &&
            (*(int *)(param_1 + 0x40) == *(int *)((long)param_2 + 0x24) + (int)param_2[5]))
    goto LAB_0015fd20;
  }
  else {
    if ((local_3c == 0) && ((param_3 >> 1 & 1) == 0)) {
      if (*(ushort *)(param_2 + 4) == 0) {
        local_40 = FUN_0015f428(param_1,*param_2,param_2[1],param_3 != 0,&local_3c);
      }
      else {
        local_28 = param_2[3];
        _local_20 = (uint7)*(ushort *)(param_2 + 4);
        local_30 = *(long *)(param_1 + 0x80);
        local_40 = FUN_0015ef98(param_1,&local_30,0);
      }
      if (local_40 != 0) {
        return local_40;
      }
    }
    if (local_3c == 0) {
      FUN_00114920(param_1);
      if (*(long *)(param_1 + 0x30) == param_2[1]) {
        _local_20 = *param_2;
        param_2 = &local_30;
        local_c = (undefined4)*(long *)(param_1 + 0x30);
        uStack_8 = 0;
LAB_0015fd20:
        iVar3 = FUN_0015c160(param_1,param_2);
        return iVar3;
      }
    }
  }
  lVar12 = *(long *)(param_1 + 0x88);
  bVar1 = *(byte *)(lVar12 + 10);
  uVar15 = (ulong)bVar1;
  uVar5 = (uint)bVar1;
  __src = *(undefined4 **)(lVar7 + 0x80);
  if (*(char *)(lVar12 + 2) == '\0') {
    pvVar16 = (void *)*param_2;
    uVar10 = param_2[1];
    uVar13 = (uint)uVar10;
    if (uVar13 < 0x80) {
      *(char *)((long)__src + uVar15) = (char)uVar10;
      uVar4 = 1;
    }
    else {
      uVar4 = FUN_0011ce0c((long)__src + uVar15,(long)(int)uVar13);
      uVar4 = uVar4 & 0xff;
    }
  }
  else {
    uVar10 = (ulong)*(uint *)((long)param_2 + 0x24);
    pvVar16 = (void *)param_2[2];
    uVar13 = *(uint *)((long)param_2 + 0x24) + (int)param_2[5];
    if (uVar13 < 0x80) {
      *(char *)((long)__src + uVar15) = (char)uVar13;
      uVar5 = 1;
    }
    else {
      uVar5 = FUN_0011ce0c((long)__src + uVar15,(long)(int)uVar13);
      uVar5 = uVar5 & 0xff;
    }
    uVar5 = uVar5 + bVar1;
    uVar4 = FUN_0011ce0c((long)__src + (long)(int)uVar5,param_2[1]);
  }
  iVar3 = uVar4 + uVar5;
  pvVar8 = (void *)((long)__src + (long)iVar3);
  if ((int)(uint)*(ushort *)(lVar12 + 0xe) < (int)uVar13) {
    lVar9 = *(long *)(lVar12 + 0x48);
    uVar2 = *(ushort *)(lVar12 + 0x10);
    uVar4 = uVar13 - uVar2;
    uVar5 = *(int *)(lVar9 + 0x34) - 4;
    uVar14 = 0;
    if (uVar5 != 0) {
      uVar14 = uVar4 / uVar5;
    }
    uVar5 = (uVar4 - uVar14 * uVar5) + (uint)uVar2;
    uVar4 = (uint)uVar2;
    if ((int)uVar5 <= (int)(uint)*(ushort *)(lVar12 + 0xe)) {
      uVar4 = uVar5;
    }
    local_44 = iVar3 + uVar4 + 4;
    local_60 = (undefined4 *)((long)__src + (long)(int)(iVar3 + uVar4));
    local_34 = 0;
    lVar17 = 0;
LAB_0015ff74:
    do {
      uVar5 = uVar13;
      if ((int)uVar4 < (int)uVar13) {
        uVar5 = uVar4;
      }
      uVar14 = (uint)uVar10;
      if ((int)uVar14 < (int)uVar5) {
        if ((int)uVar14 < 1) {
          pvVar8 = memset(pvVar8,0,(long)(int)uVar5);
          goto LAB_0015ff98;
        }
        pvVar8 = memcpy(pvVar8,pvVar16,(long)(int)uVar14);
        uVar5 = uVar14;
      }
      else {
        pvVar8 = memcpy(pvVar8,pvVar16,(long)(int)uVar5);
LAB_0015ff98:
      }
      iVar3 = local_34;
      uVar13 = uVar13 - uVar5;
      if ((int)uVar13 < 1) {
        FUN_00114910(lVar17);
        goto LAB_0015fe24;
      }
      uVar10 = (ulong)(uVar14 - uVar5);
      pvVar16 = (void *)((long)pvVar16 + (long)(int)uVar5);
      uVar4 = uVar4 - uVar5;
      if (uVar4 == 0) {
        local_30 = 0;
        if (*(char *)(lVar9 + 0x21) != '\0') {
          uVar15 = (ulong)DAT_001cb868;
          do {
            do {
              local_34 = local_34 + 1;
              iVar11 = local_34;
              iVar6 = FUN_0011da88(lVar9,local_34);
            } while (iVar11 == iVar6);
            uVar5 = 0;
            if (*(uint *)(lVar9 + 0x30) != 0) {
              uVar5 = (uint)uVar15 / *(uint *)(lVar9 + 0x30);
            }
          } while (iVar11 == uVar5 + 1);
        }
        local_38 = FUN_0015b0dc(lVar9,&local_30,&local_34,local_34,0);
        if (*(char *)(lVar9 + 0x21) == '\0') {
LAB_00160020:
          if (local_38 != 0) goto LAB_00160028;
        }
        else {
          if (local_38 != 0) goto LAB_00160028;
          FUN_0015b774(lVar9,local_34,(iVar3 != 0) + '\x03',iVar3,&local_38);
          if (local_38 != 0) {
            FUN_00114910(local_30);
            goto LAB_00160020;
          }
        }
        FUN_001134a8(local_60,local_34);
        FUN_00114910(lVar17);
        local_60 = *(undefined4 **)(local_30 + 0x50);
        *local_60 = 0;
        uVar4 = *(int *)(lVar9 + 0x34) - 4;
        pvVar8 = (void *)(*(long *)(local_30 + 0x50) + 4);
        lVar17 = local_30;
        goto LAB_0015ff74;
      }
      pvVar8 = (void *)((long)pvVar8 + (long)(int)uVar5);
    } while( true );
  }
  local_44 = iVar3 + uVar13;
  iVar3 = (int)uVar10;
  if ((int)local_44 < 4) {
    local_44 = 4;
  }
  pvVar16 = memcpy(pvVar8,pvVar16,(long)iVar3);
  memset((void *)((long)pvVar16 + (long)iVar3),0,(long)(int)(uVar13 - iVar3));
LAB_0015fe24:
  local_40 = 0;
LAB_00160034:
  if (local_40 != 0) {
    return local_40;
  }
  uVar15 = (ulong)*(ushort *)(param_1 + 0x56);
  if (local_3c == 0) {
    local_40 = FUN_00158474(*(undefined8 *)(lVar12 + 0x70));
    if (local_40 != 0) {
      return local_40;
    }
    lVar9 = (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(lVar12 + 0x60) + uVar15 * 2),
                                       *(undefined1 *)(*(long *)(lVar12 + 0x60) + uVar15 * 2 + 1)) &
                             *(ushort *)(lVar12 + 0x18));
    pvVar16 = (void *)(*(long *)(lVar12 + 0x50) + lVar9);
    if (*(char *)(lVar12 + 8) == '\0') {
      *__src = *(undefined4 *)(*(long *)(lVar12 + 0x50) + lVar9);
    }
    local_40 = FUN_0015c5c8(lVar12,pvVar16,&local_30);
    uVar10 = (ulong)uStack_1a;
    if (uStack_1a == local_44) {
      if (((uint)(ushort)local_20._4_2_ == local_20._0_4_) &&
         ((*(char *)(lVar7 + 0x21) == '\0' ||
          ((int)local_44 < (int)(uint)*(ushort *)(lVar12 + 0x10))))) {
        if (*(ulong *)(lVar12 + 0x58) < (long)pvVar16 + uVar10) {
          iVar3 = FUN_00142210(0x115f6);
          return iVar3;
        }
        memcpy(pvVar16,__src,uVar10);
        return 0;
      }
    }
    FUN_001430fc(lVar12,uVar15,uVar10,&local_40);
    if (local_40 != 0) {
      return local_40;
    }
  }
  else {
    local_40 = 0;
    if ((local_3c < 0) && (*(short *)(lVar12 + 0x16) != 0)) {
      uVar2 = *(ushort *)(param_1 + 0x56) + 1;
      uVar15 = (ulong)uVar2;
      *(ushort *)(param_1 + 0x56) = uVar2;
      param_1[1] = param_1[1] & 0xfd;
    }
  }
  FUN_0015c788(lVar12,uVar15,__src,local_44,0,0,&local_40);
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  if (*(char *)(lVar12 + 0xc) != '\0') {
    param_1[1] = param_1[1] & 0xfd;
    local_40 = FUN_0015dcd0(param_1);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0xc) = 0;
    *param_1 = '\x01';
    if (((param_3 >> 1 & 1) != 0) && (local_40 == 0)) {
      FUN_0011db74(param_1);
      if (*(long *)(param_1 + 0x80) != 0) {
        pvVar16 = (void *)FUN_00124b0c(param_2[1]);
        *(void **)(param_1 + 0x18) = pvVar16;
        if (pvVar16 == (void *)0x0) {
          local_40 = 7;
        }
        else {
          memcpy(pvVar16,(void *)*param_2,param_2[1]);
        }
      }
      *param_1 = '\x03';
      *(long *)(param_1 + 0x48) = param_2[1];
    }
  }
  return local_40;
LAB_00160028:
  FUN_00114910(lVar17);
  local_40 = local_38;
  goto LAB_00160034;
}

