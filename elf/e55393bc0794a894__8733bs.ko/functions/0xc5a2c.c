// 功能：实现 tx_allowed_sdio_8733b：处理相关业务逻辑；调用 FUN_000c56b0、FUN_000c5704，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c5afa，按多分支选择处理路径。
// 名称：tx_allowed_sdio_8733b
// 地址：0xc5a2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool tx_allowed_sdio_8733b(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  ushort *local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;

  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]%s ===>\n","tx_allowed_sdio_8733b");
  if (param_1[0x36] == 0) {
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]halmac allocate Macid_map Fail!!\n")
    ;
    return (bool)4;
  }
  (**(code **)(param_1[0x42] + 0x54))(param_1[0x3f],param_1[0x36],0,param_1[0x37]);
  uVar13 = (param_2[1] & 0x1fff) >> 8;
  switch(uVar13) {
  case 0:
  case 3:
    uVar4 = param_1[2];
    break;
  case 1:
  case 2:
    uVar4 = param_1[3];
    break;
  case 4:
  case 5:
    uVar4 = param_1[1];
    break;
  case 6:
  case 7:
    uVar4 = *param_1;
    break;
  default:
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]Qsel is out of range: %d\n",uVar13);
    return (bool)0x23;
  case 0x10:
  case 0x13:
    local_48 = (ushort *)(param_1 + 0x32);
    goto LAB_000c5afa;
  case 0x11:
    uVar4 = param_1[5];
    break;
  case 0x12:
    uVar4 = param_1[4];
  }
  switch(uVar4) {
  case 0:
    local_48 = (ushort *)(param_1 + 0x34);
    break;
  case 1:
    local_48 = (ushort *)(param_1 + 0x33);
    break;
  case 2:
    local_48 = (ushort *)((int)param_1 + 0xca);
    break;
  case 3:
    local_48 = (ushort *)(param_1 + 0x32);
    break;
  default:
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]DmaMapping is out of range\n");
    return (bool)0x24;
  }
LAB_000c5afa:
  uVar5 = (uint)*(byte *)((int)param_2 + 0x1f);
  uVar6 = uVar5;
  if (uVar5 == 0) {
    uVar6 = 1;
  }
  bVar10 = 0;
  uVar11 = 0;
  uVar2 = 0;
  puVar3 = param_2;
  do {
    uVar7 = puVar3[1] & 0x7f;
    uVar8 = (puVar3[1] & 0x1fff) >> 8;
    if (uVar13 == uVar8) {
      if (*(char *)(param_1[0x36] + uVar7) == '\0') {
        *(undefined1 *)(param_1[0x36] + uVar7) = 1;
        bVar10 = bVar10 + 1;
      }
    }
    else {
      switch(uVar8) {
      case 0:
        if (uVar13 != 3) goto switchD_000c5c2a_caseD_10;
        break;
      case 1:
        if (uVar13 != 2) goto switchD_000c5c2a_caseD_10;
        break;
      case 2:
        if (uVar13 != 1) goto switchD_000c5c2a_caseD_10;
        break;
      case 3:
        if (uVar13 != 0) goto switchD_000c5c2a_caseD_10;
        break;
      case 4:
        if (uVar13 != 5) goto switchD_000c5c2a_caseD_10;
        break;
      case 5:
        if (uVar13 != 4) goto switchD_000c5c2a_caseD_10;
        break;
      case 6:
        if (uVar13 != 7) goto switchD_000c5c2a_caseD_10;
        break;
      case 7:
        if (uVar13 != 6) goto switchD_000c5c2a_caseD_10;
        break;
      default:
        (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]Qsel is out of range\n");
        return (bool)0x23;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
switchD_000c5c2a_caseD_10:
        (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]Multi-Qsel is not allowed\n");
        (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]qsel = %d, %d\n",uVar13,uVar8);
        return (bool)0x23;
      }
      if (*(char *)(param_1[0x36] + uVar7 + 0x80) == '\0') {
        *(undefined1 *)(param_1[0x36] + uVar7 + 0x80) = 1;
        bVar10 = bVar10 + 1;
      }
    }
    uVar7 = *puVar3;
    uVar8 = ((uVar7 & 0xffffff) >> 0x10) + (uVar7 & 0xffff);
    uVar11 = uVar11 + (uint)((uVar8 & 0x7f) != 0) + (uVar8 >> 7);
    puVar3 = (uint *)((int)puVar3 +
                     ((uint)(byte)(*(char *)((int)puVar3 + 7) << 3) + (uVar7 & 0xffff) + 0x2f &
                     0xfffffff8));
    uVar2 = uVar2 + 1;
  } while (uVar6 != uVar2);
  uVar13 = (param_2[1] & 0x1fff) >> 8;
  if (uVar13 == 0x13 || uVar13 == 0x10) {
    return uVar13 != 0x13 && uVar13 != 0x10;
  }
  iVar14 = 10;
  while ((uint)*local_48 + (uint)*(ushort *)((int)param_1 + 0xce) <= uVar11) {
    iVar12 = param_1[0x41];
    iVar9 = param_1[0x7e];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    (**(code **)(param_1[0x42] + 0x6c))
              (param_1[0x3f],0,3,"[TRACE]%s ===>\n","update_sdio_free_page_8733b");
    if (iVar9 - 1U < 2) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0xd;
    }
    (**(code **)(iVar12 + 0xe4))(param_1,0x10250020,uVar4,&local_38);
    *(ushort *)(param_1 + 0x32) = (ushort)local_38 & 0xfff;
    *(ushort *)((int)param_1 + 0xca) = (ushort)((uint)local_38 >> 0x10) & 0xfff;
    *(ushort *)(param_1 + 0x33) = (ushort)local_34 & 0xfff;
    *(ushort *)((int)param_1 + 0xce) = (ushort)((uint)local_34 >> 0x10) & 0xfff;
    *(ushort *)(param_1 + 0x34) = (ushort)local_30 & 0xfff;
    *(char *)((int)param_1 + 0xd2) = (char)((uint)local_30 >> 0x10);
    *(char *)((int)param_1 + 0xd3) = (char)((uint)local_30 >> 0x18);
    FUN_000c56b0(param_1,local_2c & 0xff);
    (**(code **)(param_1[0x42] + 0x6c))
              (param_1[0x3f],0,3,"[TRACE]%s <===\n","update_sdio_free_page_8733b");
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      return (bool)0x37;
    }
  }
  if ((param_2[1] >> 8 & 0x18) == 0) {
    bVar16 = 7 < bVar10;
    bVar15 = bVar10 == 8;
    if (8 < bVar10) {
      bVar16 = 0x1f < uVar5;
      bVar15 = uVar5 == 0x20;
    }
    if (bVar16 && !bVar15) {
      (**(code **)(param_1[0x42] + 0x6c))
                (param_1[0x3f],0,2,"[WARN]txagg num %d > oqt entry\n",uVar6);
      (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,2,"[WARN]macid cnt %d > acq max\n",bVar10)
      ;
    }
    iVar14 = 10;
    do {
      if (bVar10 <= *(byte *)(param_1 + 0x35)) {
        *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) - bVar10;
        goto LAB_000c5da0;
      }
      if (uVar6 <= *(byte *)((int)param_1 + 0xd2)) {
        *(undefined1 *)(param_1 + 0x35) = 0;
        *(byte *)((int)param_1 + 0xd2) = *(byte *)((int)param_1 + 0xd2) - (char)uVar6;
        goto LAB_000c5da0;
      }
      FUN_000c5704(param_1);
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  else {
    if (1 < ((param_2[1] & 0x1fff) >> 8) - 0x11) {
LAB_000c5da0:
      uVar1 = *local_48;
      if (uVar1 < uVar11) {
        *(ushort *)((int)param_1 + 0xce) = (uVar1 + *(short *)((int)param_1 + 0xce)) - (short)uVar11
        ;
        *local_48 = 0;
      }
      else {
        *local_48 = uVar1 - (short)uVar11;
      }
      (**(code **)(param_1[0x42] + 0x6c))
                (param_1[0x3f],0,3,"[TRACE]%s <===\n","tx_allowed_sdio_8733b");
      return false;
    }
    if (0x20 < uVar5) {
      (**(code **)(param_1[0x42] + 0x6c))
                (param_1[0x3f],0,2,"[WARN]tx_agg_num %d > oqt entry\n",uVar6);
    }
    iVar14 = 10;
    do {
      if (uVar6 <= *(byte *)((int)param_1 + 0xd3)) {
        *(byte *)((int)param_1 + 0xd3) = *(byte *)((int)param_1 + 0xd3) - (char)uVar6;
        goto LAB_000c5da0;
      }
      FUN_000c5704(param_1);
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,2,"[WARN]oqt buffer full!!\n");
  return (bool)0x5a;
}
