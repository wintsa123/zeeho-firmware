// 功能：实现 _IO_wfile_seekoff：处理相关业务逻辑；调用 FUN_41dbf290、FUN_41dbd1a0、malloc、FUN_41dbd098、free，操作全局量 LAB_41dbc7a4、LAB_41dbc562，根据条件分支处理，读写参数对象字段。
// 名称：_IO_wfile_seekoff
// 地址：0x41dbc380
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong _IO_wfile_seekoff(uint *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                          int param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *__ptr;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  size_t __size;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar17;
  uint local_b0;
  uint uStack_ac;
  void *local_98;
  int iStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  uint local_80;
  uint local_60;
  int iStack_5c;

  if (param_6 == 0) {
    puVar9 = (uint *)param_1[0x17];
    if (puVar9[6] == 0) {
      uVar6 = 0;
      iVar2 = 0;
    }
    else {
      uVar7 = *param_1;
      uVar10 = puVar9[3];
      uVar3 = puVar9[4];
      uVar6 = (uVar7 & 0x1fff) >> 0xc;
      uVar11 = uVar7 & 0x1000;
      if (uVar3 <= uVar10) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        uVar6 = param_1[0x26];
        if (0x5e7 < uVar6 + 0xbe1a03f8) {
          FUN_41dbf290();
        }
        pcVar5 = *(code **)(uVar6 + 0x40);
        lVar17 = (*pcVar5)(param_1,pcVar5,0,0,2);
        if (lVar17 == -1) {
          return -1;
        }
        uVar7 = *param_1;
        puVar9 = (uint *)param_1[0x17];
        *(longlong *)(param_1 + 0x14) = lVar17;
      }
      if ((int)(uVar7 << 0x17) < 0) {
        if (*puVar9 < puVar9[1]) goto LAB_41dbc7a4;
        uVar15 = puVar9[8];
        uVar7 = puVar9[10];
        uVar6 = uVar15;
      }
      else {
        uVar6 = puVar9[2];
        uVar15 = *puVar9;
        uVar7 = puVar9[1];
      }
      uVar13 = param_1[0x16];
      iVar2 = FUN_41dbd1a0(uVar13);
      if (uVar10 < uVar3) {
        if (iVar2 < 1) {
          uVar6 = param_1[0x17];
          iVar2 = *(int *)(uVar6 + 0xc);
          iVar12 = *(int *)(uVar6 + 0x10);
          __size = iVar12 - iVar2;
          __ptr = malloc(__size);
          uStack_8c = *(undefined4 *)(uVar6 + 0x38);
          local_90 = *(undefined4 *)(uVar6 + 0x34);
          local_98 = __ptr;
          iStack_94 = iVar2;
          iVar2 = FUN_41dbd098(uVar13,&local_90,iVar2,iVar12,&iStack_94,__ptr,__size + (int)__ptr,
                               &local_98);
          if (iVar2 != 0) {
            free(__ptr);
            return 0xffffffff;
          }
          uVar7 = (int)local_98 - (int)__ptr;
          free(__ptr);
        }
        else {
          uVar7 = iVar2 * (*(int *)(param_1[0x17] + 0x10) - *(int *)(param_1[0x17] + 0xc) >> 2);
        }
        if (uVar11 == 0) {
          uVar3 = param_1[5] - param_1[2];
          uVar6 = uVar7 + uVar3;
          iVar2 = ((int)uVar7 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
        }
        else {
          uVar3 = param_1[5] - param_1[4];
          uVar6 = uVar7 + uVar3;
          iVar2 = ((int)uVar7 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
        }
      }
      else if (iVar2 < 1) {
        local_90 = *(undefined4 *)(param_1[0x17] + 0x34);
        uStack_8c = *(undefined4 *)(param_1[0x17] + 0x38);
        iVar2 = FUN_41dbd1b8(uVar13,&local_90,param_1[3],param_1[2],(int)(uVar15 - uVar6) >> 2);
        uVar7 = (param_1[2] - param_1[3]) - iVar2;
        uVar6 = -uVar7;
        iVar2 = (int)(uVar6 & ~uVar7) >> 0x1f;
      }
      else {
        uVar3 = param_1[2] - param_1[1];
        iVar2 = iVar2 * ((int)(uVar7 - uVar15) >> 2);
        uVar6 = -iVar2 - uVar3;
        iVar2 = ((-(iVar2 >> 0x1f) - (uint)(iVar2 != 0)) - ((int)uVar3 >> 0x1f)) -
                (uint)((uint)-iVar2 < uVar3);
      }
    }
    lVar17 = *(longlong *)(param_1 + 0x14);
    if (param_1[0x15] == 0xffffffff && param_1[0x14] == 0xffffffff) {
      uVar7 = param_1[0x26];
      if (0x5e7 < uVar7 + 0xbe1a03f8) {
        FUN_41dbf290();
      }
      pcVar5 = *(code **)(uVar7 + 0x40);
      lVar17 = (*pcVar5)(param_1,pcVar5,0,0,1);
      if (lVar17 == -1) {
        return -1;
      }
    }
    if (-1 < (int)(iVar2 + (int)((ulonglong)lVar17 >> 0x20) + (uint)CARRY4(uVar6,(uint)lVar17))) {
      return lVar17 + CONCAT44(iVar2,uVar6);
    }
LAB_41dbc7a4:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  uVar6 = param_1[0x17];
  if ((*(int *)(uVar6 + 8) == *(int *)(uVar6 + 4)) &&
     (*(uint *)(uVar6 + 0xc) == *(uint *)(uVar6 + 0x10))) {
    bVar1 = true;
LAB_41dbc562:
    if ((int)(*param_1 << 0x14) < 0) goto LAB_41dbc3b8;
    if (*(int *)(uVar6 + 0x18) == 0) goto LAB_41dbc572;
LAB_41dbc3ce:
    if (param_5 != 1) goto LAB_41dbc3d6;
LAB_41dbc5ae:
    uVar6 = param_1[0x16];
    iVar2 = FUN_41dbd1a0(uVar6);
    if (iVar2 < 1) {
      piVar4 = (int *)param_1[0x17];
      uVar3 = param_1[2];
      uVar7 = param_1[3];
      piVar4[0xb] = piVar4[0xd];
      piVar4[0xc] = piVar4[0xe];
      iVar2 = FUN_41dbd1b8(uVar6,piVar4 + 0xb,uVar7,uVar3,*piVar4 - piVar4[2] >> 2);
      uVar14 = *(undefined4 *)param_1[0x17];
      uVar6 = (param_1[2] - param_1[3]) - iVar2;
      param_1[1] = param_1[3] + iVar2;
      bVar16 = param_3 < uVar6;
      param_3 = param_3 - uVar6;
      param_4 = (param_4 - ((int)uVar6 >> 0x1f)) - (uint)bVar16;
      ((undefined4 *)param_1[0x17])[1] = uVar14;
    }
    else {
      uVar6 = param_1[2] - param_1[1];
      uVar7 = iVar2 * (((int *)param_1[0x17])[1] - *(int *)param_1[0x17] >> 2);
      bVar16 = param_3 < uVar7;
      uVar3 = param_3 - uVar7;
      param_3 = uVar3 - uVar6;
      param_4 = (((param_4 - ((int)uVar7 >> 0x1f)) - (uint)bVar16) - ((int)uVar6 >> 0x1f)) -
                (uint)(uVar3 < uVar6);
    }
    uVar6 = param_1[0x14];
    if (param_1[0x15] == 0xffffffff && uVar6 == 0xffffffff) goto LAB_41dbc668;
    bVar16 = CARRY4(param_3,uVar6);
    param_3 = param_3 + uVar6;
    param_5 = 0;
    param_4 = param_4 + param_1[0x15] + (uint)bVar16;
  }
  else {
    if (*(uint *)(uVar6 + 0x10) <= *(uint *)(uVar6 + 0xc)) {
      bVar1 = false;
      goto LAB_41dbc562;
    }
    bVar1 = false;
LAB_41dbc3b8:
    iVar2 = _IO_switch_to_wget_mode(param_1);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    uVar6 = param_1[0x17];
    if (*(int *)(uVar6 + 0x18) != 0) goto LAB_41dbc3ce;
LAB_41dbc572:
    if (*(void **)(uVar6 + 8) != (void *)0x0) {
      free(*(void **)(uVar6 + 8));
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
    puVar8 = (undefined4 *)param_1[0x17];
    uVar6 = param_1[7];
    uVar14 = puVar8[6];
    param_1[4] = uVar6;
    param_1[5] = uVar6;
    param_1[6] = uVar6;
    param_1[3] = uVar6;
    param_1[1] = uVar6;
    param_1[2] = uVar6;
    puVar8[3] = uVar14;
    puVar8[4] = uVar14;
    puVar8[5] = uVar14;
    puVar8[2] = uVar14;
    *puVar8 = uVar14;
    puVar8[1] = uVar14;
    if (param_5 == 1) goto LAB_41dbc5ae;
LAB_41dbc3d6:
    if (param_5 == 2) {
      uVar6 = param_1[0x26];
      if (0x5e7 < uVar6 + 0xbe1a03f8) {
        FUN_41dbf290();
      }
      iVar2 = (**(code **)(uVar6 + 0x48))(param_1,&local_90);
      if ((iVar2 != 0) || ((local_80 & 0xf000) != 0x8000)) goto LAB_41dbc668;
      bVar16 = CARRY4(param_3,local_60);
      param_3 = param_3 + local_60;
      param_4 = param_4 + iStack_5c + (uint)bVar16;
      param_5 = 0;
    }
  }
  _IO_free_wbackup_area(param_1);
  uVar6 = param_1[0x14];
  uVar7 = param_1[0x15];
  if ((uVar7 == 0xffffffff && uVar6 == 0xffffffff) || (param_1[3] == 0)) {
    uVar3 = *param_1;
  }
  else {
    uVar3 = *param_1;
    if ((uVar3 & 0x100) == 0) {
      uVar15 = param_1[7];
      uVar10 = param_1[2] - uVar15;
      uVar11 = uVar6 - uVar10;
      iVar2 = (uVar7 - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10);
      if ((int)((param_4 - iVar2) - (uint)(param_3 < uVar11)) < 0 ==
          (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar11))) &&
          (int)((param_4 - uVar7) - (uint)(param_3 < uVar6)) < 0 !=
          (SBORROW4(param_4,uVar7) != SBORROW4(param_4 - uVar7,(uint)(param_3 < uVar6)))) {
        puVar8 = (undefined4 *)param_1[0x17];
        param_1[1] = uVar15 + (param_3 - uVar11);
        param_1[3] = uVar15;
        uVar14 = puVar8[6];
        param_1[4] = uVar15;
        param_1[5] = uVar15;
        param_1[6] = uVar15;
        puVar8[2] = uVar14;
        *puVar8 = uVar14;
        puVar8[1] = uVar14;
        puVar8[3] = uVar14;
        puVar8[4] = uVar14;
        puVar8[5] = uVar14;
        iVar2 = FUN_41dbc2e8(param_1);
        if (iVar2 == 0) {
          uVar6 = param_1[0x14];
          uVar7 = param_1[0x15];
          *param_1 = *param_1 & 0xffffffef;
          if ((int)uVar7 < 0) {
            return CONCAT44(param_4,param_3);
          }
          uVar3 = param_1[0x26];
          if (0x5e7 < uVar3 + 0xbe1a03f8) {
            FUN_41dbf290();
            uVar6 = param_1[0x14];
            uVar7 = param_1[0x15];
          }
          pcVar5 = *(code **)(uVar3 + 0x40);
          (*pcVar5)(param_1,pcVar5,uVar6,uVar7,0);
          return CONCAT44(param_4,param_3);
        }
        goto LAB_41dbc668;
      }
    }
  }
  if ((uVar3 & 4) == 0) {
    uVar7 = param_1[7] - param_1[8];
    uVar3 = param_1[8] - param_1[7];
    uVar6 = param_3 & uVar7;
    uVar7 = param_4 & (int)uVar7 >> 0x1f;
    iVar2 = (int)uVar3 >> 0x1f;
    local_b0 = param_3 - uVar6;
    uStack_ac = (param_4 - uVar7) - (uint)(param_3 < uVar6);
    if ((int)((iVar2 - uStack_ac) - (uint)(uVar3 < local_b0)) < 0 !=
        (SBORROW4(iVar2,uStack_ac) != SBORROW4(iVar2 - uStack_ac,(uint)(uVar3 < local_b0)))) {
      local_b0 = 0;
      uStack_ac = 0;
      uVar6 = param_3;
      uVar7 = param_4;
    }
    uVar3 = param_1[0x26];
    if (0x5e7 < uVar3 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    pcVar5 = *(code **)(uVar3 + 0x40);
    lVar17 = (*pcVar5)(param_1,pcVar5,uVar6,uVar7,0);
    if (lVar17 < 0) {
      return -1;
    }
    if (uStack_ac == 0 && local_b0 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = param_1[0x26];
      if (0x5e7 < uVar6 + 0xbe1a03f8) {
        FUN_41dbf290();
      }
      if (bVar1) {
        uVar7 = local_b0;
      }
      else {
        uVar7 = param_1[8] - param_1[7];
      }
      uVar6 = (**(code **)(uVar6 + 0x38))(param_1,param_1[7],uVar7);
      iVar2 = (int)uVar6 >> 0x1f;
      if ((int)((iVar2 - uStack_ac) - (uint)(uVar6 < local_b0)) < 0 !=
          (SBORROW4(iVar2,uStack_ac) != SBORROW4(iVar2 - uStack_ac,(uint)(uVar6 < local_b0)))) {
        if (uVar6 == 0xffffffff) {
          param_5 = 1;
          param_3 = local_b0;
          param_4 = uStack_ac;
        }
        else {
          param_3 = local_b0 - uVar6;
          param_4 = (uStack_ac - iVar2) - (uint)(local_b0 < uVar6);
          param_5 = 1;
        }
        goto LAB_41dbc668;
      }
    }
    puVar8 = (undefined4 *)param_1[0x17];
    uVar7 = param_1[7];
    uVar14 = puVar8[6];
    param_1[4] = uVar7;
    param_1[5] = uVar7;
    param_1[2] = uVar6 + uVar7;
    param_1[3] = uVar7;
    param_1[1] = local_b0 + uVar7;
    param_1[6] = uVar7;
    puVar8[2] = uVar14;
    *puVar8 = uVar14;
    puVar8[1] = uVar14;
    puVar8[3] = uVar14;
    puVar8[4] = uVar14;
    puVar8[5] = uVar14;
    iVar2 = FUN_41dbc2e8(param_1,1);
    if (iVar2 == 0) {
      param_1[0x14] = (uint)lVar17 + uVar6;
      param_1[0x15] =
           (int)((ulonglong)lVar17 >> 0x20) +
           ((int)uVar6 >> 0x1f) + (uint)CARRY4((uint)lVar17,uVar6);
      *param_1 = *param_1 & 0xffffffef;
      return CONCAT44(param_4,param_3);
    }
  }
LAB_41dbc668:
  _IO_unsave_markers(param_1);
  uVar6 = param_1[0x26];
  if (0x5e7 < uVar6 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
  pcVar5 = *(code **)(uVar6 + 0x40);
  lVar17 = (*pcVar5)(param_1,pcVar5,param_3,param_4,param_5);
  if (lVar17 != -1) {
    puVar8 = (undefined4 *)param_1[0x17];
    uVar6 = param_1[7];
    uVar14 = puVar8[6];
    *(longlong *)(param_1 + 0x14) = lVar17;
    param_1[3] = uVar6;
    *param_1 = *param_1 & 0xffffffef;
    param_1[1] = uVar6;
    param_1[2] = uVar6;
    param_1[4] = uVar6;
    param_1[5] = uVar6;
    param_1[6] = uVar6;
    puVar8[2] = uVar14;
    *puVar8 = uVar14;
    puVar8[1] = uVar14;
    puVar8[3] = uVar14;
    puVar8[4] = uVar14;
    puVar8[5] = uVar14;
  }
  return lVar17;
}
