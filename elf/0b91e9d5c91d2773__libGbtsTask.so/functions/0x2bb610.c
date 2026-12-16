// 功能：处理 spp_socket_connected 事件。
// 名称：on_spp_socket_connected
// 地址：0x2bb610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void on_spp_socket_connected(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ssize_t sVar7;
  undefined1 *puVar8;
  char *__s;
  undefined *puVar9;
  undefined *puVar10;
  undefined1 local_2d;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"new socket connection fd:%d",param_1);
  }
  iVar2 = 0;
  puVar8 = &DAT_00486248;
  while (*(int *)(puVar8 + 4) != -1) {
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 0x28;
    if (iVar2 == 10) goto code_r0x002bb64a;
  }
  iVar6 = iVar2 * 0x28;
  __s = (char *)(&DAT_0048625c + iVar2 * 10);
  sVar3 = strlen(__s);
  if ((int)sVar3 < 0xc) {
    do {
      __s[0] = '\0';
      __s[1] = '\0';
      __s[2] = '\0';
      __s[3] = '\0';
      (&DAT_00486260)[iVar2 * 10] = 0;
      (&DAT_00486264)[iVar2 * 10] = 0;
      (&DAT_00486268)[iVar2 * 0x14] = 0;
      (&DAT_0048626a)[iVar6] = 0;
      read(param_1,(void *)((int)&DAT_0048625c + iVar2 * 0x28 + sVar3),0xc - sVar3);
      sVar3 = strlen(__s);
    } while ((int)sVar3 < 0xc);
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"str_adrdr:%s",__s);
  }
  iVar4 = memcmp(__s,"===========",0xb);
  if (iVar4 == 0) {
    iVar4 = iVar2 * 0x28;
    if (*(char *)((int)&DAT_00486264 + iVar4 + 3) == '1') {
      (&DAT_0048626c)[iVar4] = 1;
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,"find cmd type:%d",(&DAT_0048626c)[iVar4]);
      }
    }
    (&DAT_0048625c)[iVar2 * 10] = 0;
    (&DAT_00486260)[iVar2 * 10] = 0;
    (&DAT_00486264)[iVar2 * 10] = 0;
    (&DAT_00486268)[iVar2 * 0x14] = 0;
    (&DAT_0048626a)[iVar6] = 0;
    sVar3 = strlen(__s);
    if ((int)sVar3 < 0xc) {
      do {
        read(param_1,(void *)((int)&DAT_0048625c + iVar2 * 0x28 + sVar3),0xc - sVar3);
        sVar3 = strlen(__s);
      } while ((int)sVar3 < 0xc);
    }
  }
  iVar4 = iVar2 * 0x28;
  puVar10 = &DAT_00486254 + iVar4;
  iVar5 = str_to_addr(puVar10,__s);
  if (iVar5 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"spp error addr:%s\n",__s);
    }
    close((&DAT_0048624c)[iVar2 * 10]);
    (&DAT_0048624c)[iVar2 * 10] = 0xffffffff;
    (&DAT_0048625c)[iVar2 * 10] = 0;
    (&DAT_00486260)[iVar2 * 10] = 0;
    (&DAT_00486264)[iVar2 * 10] = 0;
    (&DAT_00486268)[iVar2 * 0x14] = 0;
    (&DAT_0048626a)[iVar6] = 0;
  }
  else {
    local_2d = 0xff;
    if ((&DAT_0048626c)[iVar4] == '\x01') {
      sVar7 = read(param_1,&local_2d,1);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"read_server len:%d channnel:%d",sVar7,local_2d);
      }
      iVar6 = iVar2 * 0x28;
      (&DAT_00486248)[iVar6] = 1;
      uVar1 = spp_get_connection_by_channel(local_2d);
      (&DAT_00486250)[iVar6] = uVar1;
      (&DAT_0048624c)[iVar2 * 10] = param_1;
      (&DAT_0048626b)[iVar6] = local_2d;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"on_spp_socket_connected ex fd:%d spp_id:%d",param_1,
                            (&DAT_00486250)[iVar6]);
      }
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"on_spp_socket_connected normal fd:%d spp_id:%d",param_1
                            ,(&DAT_00486250)[iVar4]);
      }
      iVar6 = 0;
      puVar9 = &DAT_00486254;
      do {
        if ((puVar9[-0xc] != '\0') && (iVar4 = CsrBtBdAddrEq(puVar10,puVar9), iVar4 != 0)) {
          iVar4 = iVar6 * 0x28;
          (&DAT_00486248)[iVar2 * 0x28] = 1;
          iVar5 = (&DAT_0048624c)[iVar6 * 10];
          (&DAT_00486250)[iVar2 * 0x28] = (&DAT_00486250)[iVar4];
          close(iVar5);
          (&DAT_0048624c)[iVar6 * 10] = 0xffffffff;
          (&DAT_0048625c)[iVar6 * 10] = 0;
          (&DAT_00486260)[iVar6 * 10] = 0;
          (&DAT_00486264)[iVar6 * 10] = 0;
          (&DAT_00486268)[iVar6 * 0x14] = 0;
          (&DAT_0048626a)[iVar4] = 0;
          (&DAT_00486250)[iVar4] = 0xff;
          (&DAT_00486248)[iVar4] = 0;
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"spp Connected %s\n",__s);
          }
          if ((&DAT_00486250)[iVar2 * 0x28] == -1) {
            spp_connect(puVar10);
          }
          (&DAT_0048624c)[iVar2 * 10] = param_1;
          goto LAB_002bb650;
        }
        iVar6 = iVar6 + 1;
        puVar9 = puVar9 + 0x28;
      } while (iVar6 != 10);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s spp_socket connect succeed,addr is:%s\n",
                            "on_spp_socket_connected",__s);
      }
      (&DAT_00486248)[iVar2 * 0x28] = 1;
      iVar6 = spp_get_connection_by_addr(puVar10);
      if (iVar6 == 0xff) {
        spp_connect(puVar10);
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"spp already connected");
        }
        (&DAT_00486250)[iVar2 * 0x28] = (char)iVar6;
      }
      (&DAT_0048624c)[iVar2 * 10] = param_1;
    }
  }
LAB_002bb650:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x002bb64a:
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"spp_socket error:all clients are connected\n");
  }
  goto LAB_002bb650;
}
