// 功能：处理经典查询结果/LE 广播报告：解析地址、RSSI 与 EIR 数据，按排除类和名称过滤条件筛选后维护 16 项查询缓存并生成查询结果或 LE 广播事件。
// 名称：FUN_0005a484
// 地址：0x5a484
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005a484(byte *param_1,short param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char cVar11;
  size_t sVar12;
  int iVar13;
  undefined4 *puVar14;
  void *pvVar15;
  void *__s1;
  void *pvVar16;
  byte *pbVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 local_44;
  byte local_43;
  byte local_42;
  undefined4 local_40;
  undefined2 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  bVar1 = *param_1;
  if (bVar1 != 0x2f && (bVar1 & 0xdf) != 2) {
    if (bVar1 != 0x3e) {
      return;
    }
    bVar1 = param_1[2];
    if (bVar1 == 2 || bVar1 == 0xd) {
      le_advertise_report_handle(bVar1,param_1 + 3,param_1[1] - 1);
      return;
    }
    return;
  }
  if (param_1[2] != 1) {
    bw_debug(0,"multi-inquiry-result");
    hexdump(&DAT_0009f88c,param_1,param_2);
    if (param_1[2] == 0) {
      return;
    }
  }
  iVar7 = DAT_00159b68;
  pvVar15 = (void *)(DAT_00159b68 + 0x3a0);
  reverse_bd_addr(param_1 + 3,&local_40);
  iVar13 = DAT_00159b68;
  iVar6 = memcmp(&local_40,(void *)(DAT_00159b68 + 0x3a0),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x3d0),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x400),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x430),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x460),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x490),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x4c0),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x4f0),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x520),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x550),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x580),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x5b0),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x5e0),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x610),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x640),6);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = memcmp(&local_40,(void *)(iVar13 + 0x670),6);
  if (iVar6 == 0) {
    return;
  }
  if (0xf < *(byte *)(iVar13 + 0x358)) {
    return;
  }
  iVar13 = 0;
  __s1 = pvVar15;
  pvVar16 = (void *)(iVar7 + 0x3d0);
  do {
    iVar7 = mem_is_zero(__s1,6);
    if ((iVar7 != 0) || (iVar7 = memcmp(__s1,&DAT_000931d8,6), iVar7 == 0)) {
      puVar14 = (undefined4 *)((int)pvVar15 + iVar13 * 0x30);
      *(undefined4 *)((int)pvVar15 + iVar13 * 0x30) = local_40;
      *(undefined2 *)(puVar14 + 1) = local_3c;
      *(byte *)(puVar14 + 3) = param_1[9];
      if (*param_1 == 2) {
        uVar8 = little_endian_read_24(param_1,0xc);
        puVar14[2] = uVar8;
        uVar5 = little_endian_read_16(param_1,0xf);
        *(undefined1 *)((int)puVar14 + 0xd) = 0;
        *(ushort *)((int)puVar14 + 6) = uVar5 & 0x7fff;
      }
      else {
        uVar8 = little_endian_read_24(param_1,0xb);
        puVar14[2] = uVar8;
        uVar5 = little_endian_read_16(param_1,0xe);
        *(ushort *)((int)puVar14 + 6) = uVar5 & 0x7fff;
        *(byte *)((int)puVar14 + 0xd) = param_1[0x10];
      }
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      if ((*(uint *)(DAT_00159b68 + 0x35c) != 0) &&
         ((*(uint *)(DAT_00159b68 + 0x35c) & puVar14[2]) == 0)) goto LAB_0005a976;
      *(undefined4 *)((int)puVar14 + 0xf) = 0;
      *(undefined4 *)((int)puVar14 + 0x13) = uVar8;
      *(undefined4 *)((int)puVar14 + 0x17) = uVar18;
      *(undefined4 *)((int)puVar14 + 0x1b) = uVar19;
      *(undefined4 *)((int)puVar14 + 0x1e) = 0;
      *(undefined4 *)((int)puVar14 + 0x22) = uVar8;
      *(undefined4 *)((int)puVar14 + 0x26) = uVar18;
      *(undefined4 *)((int)puVar14 + 0x2a) = uVar19;
      if (*param_1 != 0x2f) goto LAB_0005a6aa;
      pbVar17 = param_1 + 0x11;
      param_2 = param_2 + -0x11;
      local_44 = 9;
      iVar7 = config_read_tag(pbVar17,param_2,&local_44);
      if (iVar7 == 0) {
        local_44 = 8;
        iVar7 = config_read_tag(pbVar17,param_2,&local_44);
        if (iVar7 != 0) goto LAB_0005a818;
      }
      else {
LAB_0005a818:
        sVar12 = (size_t)local_43;
        if (0x1d < sVar12) {
          sVar12 = 0x1e;
        }
        *(char *)((int)puVar14 + 0xf) = (char)sVar12;
        memcpy(puVar14 + 4,param_1 + local_42 + 0x11,sVar12);
      }
      local_44 = 7;
      iVar7 = config_read_tag(pbVar17,param_2,&local_44);
      if (iVar7 == 0) goto LAB_0005a754;
      param_1 = param_1 + local_42 + 0x11;
      if (local_43 < 0x10) goto LAB_0005a754;
      pbVar17 = param_1 + (((local_43 - 0x10 & 0xffff) >> 4) + 1) * 0x10;
      bVar4 = false;
      bVar3 = false;
      goto LAB_0005a8c2;
    }
    iVar13 = iVar13 + 1;
    __s1 = pvVar16;
    pvVar16 = (void *)((int)pvVar16 + 0x30);
  } while (iVar13 != 0x10);
  goto LAB_0005a60c;
  while (param_1 = param_1 + 0x10, pbVar17 != param_1) {
LAB_0005a8c2:
    reverse_128(param_1,&local_38);
    if ((((local_38 == -0x5415d6e6) && (local_34 == -0x77438cff)) && (local_30 == -0x1eb2bae4)) &&
       (local_2c == 0x2d8d2466)) {
      bVar4 = true;
      bVar2 = bVar3;
LAB_0005a8e2:
      if (bVar2) goto LAB_0005a95a;
    }
    else {
      if (((local_38 != 0) || (local_34 != -0x21053522)) ||
         ((local_30 != -0x50213522 || (local_2c != -0x1353522)))) {
        bVar2 = (bool)(bVar3 & bVar4);
        goto LAB_0005a8e2;
      }
      bVar3 = true;
      if (bVar4) goto LAB_0005a95a;
    }
  }
  if (bVar4) {
LAB_0005a95a:
    *(undefined1 *)((int)puVar14 + 0xe) = 3;
LAB_0005a754:
    sVar12 = (size_t)*(byte *)((int)puVar14 + 0xf);
  }
  else {
    sVar12 = (size_t)*(byte *)((int)puVar14 + 0xf);
    if (bVar3) {
      *(undefined1 *)((int)puVar14 + 0xe) = 4;
    }
  }
  iVar7 = DAT_00159b68;
  if (sVar12 == 0) {
LAB_0005a6aa:
    uVar8 = bd_addr_to_str(&local_40);
    bw_debug(0,"inquiry found device no name: %s",uVar8);
    bVar1 = *(byte *)(DAT_00159b68 + 0x358);
    goto joined_r0x0005a6ca;
  }
  if (((*(byte *)(DAT_00159b68 + 0x360) != 0) &&
      ((*(byte *)(DAT_00159b68 + 0x360) != sVar12 ||
       (iVar13 = memcmp(puVar14 + 4,(void *)(DAT_00159b68 + 0x361),sVar12), iVar13 != 0)))) ||
     ((*(char *)(iVar7 + 0x37f) != '\0' &&
      (pcVar9 = strstr((char *)(puVar14 + 4),(char *)(iVar7 + 0x380)), pcVar9 != (char *)0x0)))) {
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar14 = 0;
    puVar14[1] = uVar8;
    puVar14[2] = uVar18;
    puVar14[3] = uVar19;
    puVar14[4] = 0;
    puVar14[5] = uVar8;
    puVar14[6] = uVar18;
    puVar14[7] = uVar19;
    puVar14[8] = 0;
    puVar14[9] = uVar8;
    puVar14[10] = uVar18;
    puVar14[0xb] = uVar19;
    return;
  }
  if ((*(uint *)(iVar7 + 0x6a0) != 0) && ((*(uint *)(iVar7 + 0x6a0) & puVar14[2]) != 0)) {
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_0005a976:
    *puVar14 = 0;
    puVar14[1] = uVar8;
    puVar14[2] = uVar18;
    puVar14[3] = uVar19;
    puVar14[4] = 0;
    puVar14[5] = uVar8;
    puVar14[6] = uVar18;
    puVar14[7] = uVar19;
    puVar14[8] = 0;
    puVar14[9] = uVar8;
    puVar14[10] = uVar18;
    puVar14[0xb] = uVar19;
    return;
  }
  puVar10 = (undefined1 *)btMalloc(0xec);
  if (puVar10 != (undefined1 *)0x0) {
    cVar11 = *(char *)(DAT_00159b68 + 0x358) + '\x01';
    *(char *)(DAT_00159b68 + 0x358) = cVar11;
    iVar7 = blueware_create_event
                      (puVar10,BLUEWARE_INQURIY_SCAN_RESULT_IND_STRUCT,cVar11,
                       *(undefined1 *)((int)puVar14 + 0xe),&local_40,
                       *(undefined1 *)((int)puVar14 + 0xd),puVar14[2],
                       (undefined4 *)((int)puVar14 + 0xf));
    if (iVar7 != 0) {
      (*blueware_evt_cb)(*puVar10,puVar10 + 1,0xeb);
      btFree(puVar10);
    }
  }
LAB_0005a60c:
  bVar1 = *(byte *)(DAT_00159b68 + 0x358);
joined_r0x0005a6ca:
  if ((bVar1 < 0x10) || ((int)(*(uint *)(DAT_00159b68 + 0x34c) << 0x18) < 0)) {
    return;
  }
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 0x80;
  FUN_00058010();
  return;
}
