// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、BKV_JumpToBlock、BKV_Scan16Single、BKV_KeyExists、CsrPmemAlloc，操作全局量 LAB_002701ce、LAB_002701fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027008c
// 地址：0x27008c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027008c(int param_1,undefined4 param_2,int param_3,void *param_4,ushort *param_5)

{
  int iVar1;
  byte *pbVar2;
  sbyte *psVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  ushort local_40;
  undefined2 local_3e;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  int local_2c;

  local_34 = *(undefined4 *)(param_1 + 0x34);
  local_30 = *(undefined2 *)(param_1 + 0x38);
  local_2e = 0;
  local_2c = __stack_chk_guard;
  memset(param_4,0,0x24);
  memset(param_5,0,0x24);
  if (((*(int *)(param_1 + 0x34) != 0) && (*(short *)(param_1 + 0x3c) == 0)) &&
     (iVar1 = BKV_JumpToBlock(&local_34,param_2), iVar1 == 0)) {
    uVar5 = 0;
    goto LAB_002701ce;
  }
  iVar1 = BKV_Scan16Single(&local_34,0x19,&local_40);
  if (iVar1 == 0) {
    *(undefined1 *)(param_5 + 0xc) = 1;
    iVar1 = BKV_KeyExists(&local_34,0x12);
    if (iVar1 != 0) goto LAB_002701fe;
LAB_0027010a:
    iVar1 = BKV_KeyExists(&local_34,5);
  }
  else {
    *param_5 = *param_5 | 0x10;
    *(byte *)(param_5 + 0xc) = (byte)local_40 & 3;
    iVar1 = BKV_KeyExists(&local_34,0x12);
    if (iVar1 == 0) goto LAB_0027010a;
LAB_002701fe:
    *param_5 = *param_5 | 8;
    pbVar2 = (byte *)CsrPmemAlloc(10);
    *pbVar2 = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    pbVar2[8] = 0;
    pbVar2[9] = 0;
    *(byte **)((int)param_4 + 0x14) = pbVar2;
    psVar3 = (sbyte *)CsrPmemAlloc(10);
    *psVar3 = 0;
    psVar3[1] = 0;
    psVar3[2] = 0;
    psVar3[3] = 0;
    psVar3[4] = 0;
    psVar3[5] = 0;
    psVar3[6] = 0;
    psVar3[7] = 0;
    psVar3[8] = 0;
    psVar3[9] = 0;
    *(sbyte **)(param_5 + 10) = psVar3;
    BKV_Scan16Single(&local_34,0x12,&local_40);
    *pbVar2 = (byte)local_40;
    *psVar3 = (sbyte)(local_40 >> 8);
    if (local_40 >> 8 == 0) {
      bVar8 = *pbVar2 | 1;
      *pbVar2 = bVar8;
LAB_002704b8:
      *pbVar2 = (bVar8 | (byte)(1 << *psVar3)) & 0xf9;
      if (param_3 != 0) goto LAB_002702b2;
LAB_002704d2:
      iVar1 = BKV_Scan16Range(&local_34,0x314,(int)param_4 + 0x20,param_5 + 0x10);
      if (iVar1 == 0) {
        uVar9 = 0x3f;
        *(undefined2 *)((int)param_4 + 0x20) = 1;
        goto LAB_002702cc;
      }
LAB_00270572:
      iVar1 = BKV_Scan16Range(&local_34,0x315,&local_40,&local_3e);
      if (iVar1 == 0) {
        pbVar2[2] = (byte)param_3;
        local_40 = (ushort)param_3;
        local_3e = 0xff;
        psVar3[2] = -1;
      }
      else {
        pbVar2[2] = (byte)local_40;
        psVar3[2] = (sbyte)local_3e;
      }
      iVar1 = BKV_Scan16Range(&local_34,0x318,pbVar2 + 8,psVar3 + 8);
      if (iVar1 != 0) goto LAB_0027010a;
      uVar6 = 0xffff;
      pbVar2[8] = 1;
      pbVar2[9] = 0;
    }
    else {
      bVar8 = *pbVar2;
      if (bVar8 != 0) goto LAB_002704b8;
      *pbVar2 = 0;
      if (param_3 == 0) goto LAB_002704d2;
LAB_002702b2:
      iVar1 = BKV_Scan16Range(&local_34,0x313,(int)param_4 + 0x20,param_5 + 0x10);
      if (iVar1 == 0) {
        uVar9 = 5;
        *(undefined2 *)((int)param_4 + 0x20) = 1;
LAB_002702cc:
        param_5[0x10] = uVar9;
      }
      if (param_3 == 0) goto LAB_00270572;
      iVar1 = BKV_Scan16Range(&local_34,0x316,&local_40,&local_3e);
      if (iVar1 == 0) {
        pbVar2[2] = 0;
        local_40 = 0;
        local_3e = 10;
        psVar3[2] = 10;
      }
      else {
        pbVar2[2] = (byte)local_40;
        psVar3[2] = (sbyte)local_3e;
      }
      iVar1 = BKV_Scan16Range(&local_34,0x317,pbVar2 + 8,psVar3 + 8);
      if (iVar1 != 0) goto LAB_0027010a;
      uVar6 = 0x1000;
      pbVar2[8] = 0x30;
      pbVar2[9] = 0;
    }
    *(undefined2 *)(psVar3 + 8) = uVar6;
    iVar1 = BKV_KeyExists(&local_34,5);
  }
  if (iVar1 != 0) {
    *param_5 = *param_5 | 4;
    pvVar4 = (void *)CsrPmemAlloc(0x18);
    pvVar4 = memset(pvVar4,0,0x18);
    *(void **)((int)param_4 + 0x10) = pvVar4;
    pvVar4 = (void *)CsrPmemAlloc(0x18);
    pvVar4 = memset(pvVar4,0,0x18);
    *(void **)(param_5 + 8) = pvVar4;
    BKV_Scan16Single(&local_34,5,&local_38);
    *(char *)(*(int *)((int)param_4 + 0x10) + 1) = (char)local_38;
    *(char *)(*(int *)(param_5 + 8) + 1) = (char)(local_38 >> 8);
    if (param_3 == 0) {
      iVar1 = BKV_Scan32Range(&local_34,0x706,*(int *)((int)param_4 + 0x10) + 4,
                              *(int *)(param_5 + 8) + 4);
      if (iVar1 == 0) {
        iVar1 = *(int *)((int)param_4 + 0x10);
        iVar11 = *(int *)(param_5 + 8);
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar11 + 4) = 0;
      }
      else {
        iVar11 = *(int *)(param_5 + 8);
        iVar1 = *(int *)((int)param_4 + 0x10);
      }
      iVar1 = BKV_Scan32Range(&local_34,0x708,iVar1 + 8,iVar11 + 8);
      iVar11 = *(int *)((int)param_4 + 0x10);
      uVar5 = 0x70a;
      iVar10 = *(int *)(param_5 + 8);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined4 *)(iVar10 + 8) = 0;
      }
LAB_00270468:
      iVar1 = BKV_Scan32Range(&local_34,uVar5,iVar11 + 0xc,iVar10 + 0xc);
      if (iVar1 == 0) goto LAB_002703d6;
      iVar1 = *(int *)((int)param_4 + 0x10);
      iVar11 = *(int *)(param_5 + 8);
      if (param_3 == 0) goto LAB_0027047e;
LAB_002703e4:
      iVar1 = BKV_Scan32Range(&local_34,0x70d,iVar1 + 0x10,iVar11 + 0x10);
      iVar11 = *(int *)((int)param_4 + 0x10);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_5 + 8);
        *(undefined4 *)(iVar11 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
LAB_00270404:
        uVar5 = 0x70f;
      }
      else {
LAB_0027056a:
        uVar5 = 0x70f;
        iVar1 = *(int *)(param_5 + 8);
      }
    }
    else {
      iVar1 = BKV_Scan32Range(&local_34,0x707,*(int *)((int)param_4 + 0x10) + 4,
                              *(int *)(param_5 + 8) + 4);
      if (iVar1 == 0) {
        iVar1 = *(int *)((int)param_4 + 0x10);
        iVar11 = *(int *)(param_5 + 8);
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar11 + 4) = 0;
        iVar1 = BKV_Scan32Range(&local_34,0x709,iVar1 + 8,iVar11 + 8);
        if (iVar1 != 0) {
          iVar11 = *(int *)((int)param_4 + 0x10);
          uVar5 = 0x70b;
          iVar10 = *(int *)(param_5 + 8);
          goto LAB_00270468;
        }
LAB_002703b8:
        iVar1 = *(int *)((int)param_4 + 0x10);
        iVar11 = *(int *)(param_5 + 8);
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar11 + 8) = 0;
      }
      else {
        iVar1 = BKV_Scan32Range(&local_34,0x709,*(int *)((int)param_4 + 0x10) + 8,
                                *(int *)(param_5 + 8) + 8);
        if (iVar1 == 0) goto LAB_002703b8;
        iVar1 = *(int *)((int)param_4 + 0x10);
        iVar11 = *(int *)(param_5 + 8);
      }
      iVar1 = BKV_Scan32Range(&local_34,0x70b,iVar1 + 0xc,iVar11 + 0xc);
      if (iVar1 != 0) {
        iVar1 = BKV_Scan32Range(&local_34,0x70d,*(int *)((int)param_4 + 0x10) + 0x10,
                                *(int *)(param_5 + 8) + 0x10);
        iVar11 = *(int *)((int)param_4 + 0x10);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_5 + 8);
          *(undefined4 *)(iVar11 + 0x10) = 0;
          *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
          uVar5 = 0x70e;
          if (param_3 == 0) goto LAB_0027052e;
          goto LAB_00270404;
        }
        goto LAB_0027056a;
      }
LAB_002703d6:
      iVar1 = *(int *)((int)param_4 + 0x10);
      iVar11 = *(int *)(param_5 + 8);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar11 + 0xc) = 0;
      if (param_3 != 0) goto LAB_002703e4;
LAB_0027047e:
      iVar1 = BKV_Scan32Range(&local_34,0x70c,iVar1 + 0x10,iVar11 + 0x10);
      iVar11 = *(int *)((int)param_4 + 0x10);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_5 + 8);
        *(int *)(iVar11 + 0x10) = param_3;
        uVar5 = 0x70e;
        *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
      }
      else {
        uVar5 = 0x70e;
        iVar1 = *(int *)(param_5 + 8);
      }
    }
LAB_0027052e:
    iVar1 = BKV_Scan32Range(&local_34,uVar5,iVar11 + 0x14,iVar1 + 0x14);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_5 + 8);
      *(undefined4 *)(*(int *)((int)param_4 + 0x10) + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
    }
  }
  if (param_3 == 0) {
    uVar5 = 0x102;
  }
  else {
    uVar5 = 1;
  }
  iVar1 = BKV_Scan16Single(&local_34,uVar5,(int)param_4 + 0xc);
  if (iVar1 == 0) {
    *(undefined2 *)((int)param_4 + 0xc) = 0x30;
    param_5[6] = 0x3fd;
  }
  else {
    uVar9 = *(ushort *)((int)param_4 + 0xc);
    if (uVar9 < 0x30) {
      uVar9 = 0x30;
    }
    *param_5 = *param_5 | 1;
    *(ushort *)((int)param_4 + 0xc) = uVar9;
    param_5[6] = uVar9;
  }
  uVar5 = 0x704;
  if (param_3 == 0) {
    uVar5 = 0x703;
  }
  iVar1 = BKV_Scan32Range(&local_34,uVar5,&local_3c,&local_38);
  if (iVar1 == 0) {
    uVar5 = 1;
    *(undefined2 *)((int)param_4 + 0xe) = 0xffff;
    param_5[7] = 0xffff;
  }
  else {
    *param_5 = *param_5 | 2;
    if (local_3c == 0xffffffff) {
      uVar6 = 0xffff;
    }
    else {
      uVar7 = ((uint)((ulonglong)local_3c * 0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
      uVar6 = (undefined2)uVar7;
      if (uVar7 < 0x4ff) {
        if (uVar7 == 0) {
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 0x4ff;
      }
    }
    *(undefined2 *)((int)param_4 + 0xe) = uVar6;
    if (local_38 == 0xffffffff) {
      uVar9 = 0xffff;
    }
    else {
      uVar7 = ((uint)((ulonglong)local_38 * 0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
      uVar9 = (ushort)uVar7;
      if (uVar7 < 0x4ff) {
        if (uVar7 == 0) {
          uVar9 = 1;
        }
      }
      else {
        uVar9 = 0x4ff;
      }
    }
    uVar5 = 1;
    param_5[7] = uVar9;
  }
LAB_002701ce:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
