// 功能：轮询并集中处理挂起的 HCI 控制请求，按 hci_stack+0xd3 标志位依次发送取消远端名称/取消建连、厂商自定义命令、进入 DUT、读本地地址、写扫描使能、写扩展查询响应、写本地名、查询/取消查询、查询远端名与 PIN 回复等命令。
// 名称：FUN_00057324
// 地址：0x57324
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00057324(void)

{
  byte bVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  void *__s1;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  char cVar13;
  undefined4 local_118;
  undefined4 local_114;
  int iStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined3 uStack_104;
  uint uStack_101;
  undefined4 uStack_fd;

  uVar8 = DAT_00159b68[0xd3];
  if (uVar8 != 0) {
    piVar2 = DAT_00159b68;
    if ((int)(uVar8 << 0x16) < 0) {
      iVar5 = (int)DAT_00159b68 + 0x42;
      DAT_00159b68[0xd3] = uVar8 & 0xfffffdff;
      iVar5 = mem_is_zero(iVar5,6);
      piVar2 = DAT_00159b68;
      if (iVar5 == 0) {
        __s1 = (void *)((int)DAT_00159b68 + 0x42);
        iVar5 = memcmp(__s1,&DAT_000931d8,6);
        if (iVar5 != 0) {
          hci_send_cmd(&hci_remote_name_request_cancel,__s1);
          piVar2 = DAT_00159b68;
          *(undefined4 *)((int)DAT_00159b68 + 0x42) = 0;
          *(undefined2 *)((int)piVar2 + 0x46) = 0;
          bw_debug(0,"hci_remote_name_request_cancel");
          return 1;
        }
      }
      uVar8 = piVar2[0xd3];
    }
    if ((int)(uVar8 << 0x15) < 0) {
      piVar2[0xd3] = uVar8 & 0xfffffbff;
      iVar5 = mem_is_zero(piVar2 + 0x1b0,6);
      piVar2 = DAT_00159b68;
      if (iVar5 == 0) {
        piVar9 = DAT_00159b68 + 0x1b0;
        iVar5 = memcmp(piVar9,&DAT_000931d8,6);
        if ((iVar5 != 0) && (piVar2[0x1b2] == 0xff)) {
          hci_send_cmd(&hci_create_connection_cancel,piVar9);
          piVar2 = DAT_00159b68;
          DAT_00159b68[0x1b0] = 0;
          *(undefined2 *)(piVar2 + 0x1b1) = 0;
          piVar2[0x1b2] = 0xfe;
          return 1;
        }
        uVar8 = piVar2[0xd3];
      }
      else {
        uVar8 = DAT_00159b68[0xd3];
      }
    }
    if ((int)(uVar8 << 0x1e) < 0) {
      piVar2[0xd3] = uVar8 & 0xfffffffd;
      if (*(int *)(*piVar2 + 0x14) == 0) {
        return 1;
      }
      hci_reserve_packet_buffer();
      (**(code **)(*DAT_00159b68 + 0x14))((int)DAT_00159b68 + 0x81,0,0,0,0);
      (**(code **)(DAT_00159b68[1] + 0x18))
                (1,(int)DAT_00159b68 + 0x81,*(byte *)((int)DAT_00159b68 + 0x83) + 3);
      return 1;
    }
    if ((int)(uVar8 << 0x1f) < 0) {
      piVar2[0xd3] = uVar8 & 0xfffffffe;
      hci_send_cmd(&hci_enter_dut_mode);
      return 1;
    }
    if ((int)(uVar8 << 0x1d) < 0) {
      piVar2[0xd3] = uVar8 & 0xfffffffb;
      hci_send_cmd(&hci_read_bd_addr);
      return 1;
    }
    if ((uVar8 & 8) != 0) {
      piVar2[0xd3] = uVar8 & 0xfffffff7;
      hci_send_cmd(&hci_write_scan_enable,(char)piVar2[0xd4]);
      return 1;
    }
    if ((uVar8 & 0x10) != 0) {
      piVar2[0xd3] = uVar8 & 0xffffffef;
      memset(&local_114,0,0xec);
      local_118 = "T_WRITE_COMMAND response_buffer_size %d";
      local_114 = CONCAT31(local_114._1_3_,3);
      little_endian_store_16(&local_118,5,0x1101);
      iVar5 = get_bt_nvm_database();
      if ((int)((uint)*(ushort *)(iVar5 + 0xb8) << 0x1c) < 0) {
        uVar6 = 9;
        little_endian_store_16(&local_118,7,0x111e);
        iVar5 = 9;
        cVar13 = '\b';
        iVar11 = 0xd;
        uVar12 = 0xb;
        cVar7 = '\x04';
      }
      else {
        uVar6 = 7;
        cVar13 = '\x06';
        iVar5 = 7;
        iVar11 = 0xb;
        uVar12 = 9;
        cVar7 = '\x02';
      }
      iVar4 = get_bt_nvm_database();
      if ((int)((uint)*(ushort *)(iVar4 + 0xb8) << 0x1a) < 0) {
        little_endian_store_16(&local_118,uVar6,0x110b);
        little_endian_store_16(&local_118,uVar12,0x110d);
        iVar5 = iVar11;
        cVar7 = cVar13;
      }
      iVar11 = get_bt_nvm_database();
      if ((int)((uint)*(ushort *)(iVar11 + 0xb8) << 0x18) < 0) {
        cVar7 = cVar7 + '\x02';
        little_endian_store_16(&local_118,iVar5,0x110e);
        iVar5 = iVar5 + 2;
      }
      local_118 = (char *)CONCAT13(cVar7 + '\x01',(undefined3)local_118);
      iVar11 = get_bt_nvm_database();
      if (*(short *)(iVar11 + 0xb8) < 0) {
        *(undefined1 *)((int)&local_118 + iVar5) = 0x21;
        *(undefined1 *)((int)&local_118 + iVar5 + 1) = 7;
        reverse_128(&DAT_0009f408,iVar5 + 2 + (int)&local_118);
        iVar11 = iVar5 + 0x12;
        iVar5 = iVar5 + 0x22;
        reverse_128(&DAT_0009fd38,iVar11 + (int)&local_118);
      }
      sVar3 = strlen((char *)DAT_00159b68[9]);
      iVar11 = get_bt_nvm_database();
      if ((*(byte *)(iVar11 + 0xb4) & 0x20) == 0) {
        cVar7 = (char)sVar3 + '\x01';
      }
      else {
        cVar7 = (char)sVar3 + '\x06';
      }
      *(char *)((int)&local_118 + iVar5) = cVar7;
      *(undefined1 *)((int)&local_118 + iVar5 + 1) = 9;
      memcpy((void *)((int)&local_118 + iVar5 + 2),(void *)DAT_00159b68[9],sVar3);
      iVar11 = get_bt_nvm_database();
      if ((int)((uint)*(byte *)(iVar11 + 0xb4) << 0x1a) < 0) {
        iVar5 = sVar3 + iVar5 + 2;
        *(undefined1 *)((int)&local_118 + iVar5) = 0x2d;
        *(char *)((int)&local_118 + iVar5 + 1) =
             "0123456789ABCDEF"[*(byte *)(DAT_00159b68 + 0xd) >> 4];
        *(char *)((int)&local_114 + iVar5 + -2) =
             "0123456789ABCDEF"[*(byte *)(DAT_00159b68 + 0xd) & 0xf];
        *(char *)((int)&local_114 + iVar5 + -1) =
             "0123456789ABCDEF"[*(byte *)((int)DAT_00159b68 + 0x35) >> 4];
        *(char *)((int)&local_114 + iVar5) =
             "0123456789ABCDEF"[*(byte *)((int)DAT_00159b68 + 0x35) & 0xf];
      }
      hci_send_cmd(&hci_write_extended_inquiry_response,0,&local_118);
      return 1;
    }
    if ((uVar8 & 0x20) != 0) {
      piVar2[0xd3] = uVar8 & 0xffffffdf;
      iVar5 = get_bt_nvm_database();
      piVar2 = DAT_00159b68;
      if ((int)((uint)*(byte *)(iVar5 + 0xb4) << 0x1a) < 0) {
        iStack_110 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_101 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_fd = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_114 = 0;
        uStack_10c = uStack_101 & 0xffffff;
        uStack_108 = iStack_110 << 0x18;
        uStack_104 = (undefined3)((uint)iStack_110 >> 8);
        pcVar10 = (char *)DAT_00159b68[9];
        local_118 = (char *)(uVar8 & 0x10);
        sVar3 = strlen(pcVar10);
        uVar8 = sVar3 & 0xff;
        memcpy(&local_118,pcVar10,uVar8);
        *(undefined1 *)((int)&local_118 + uVar8) = 0x2d;
        bVar1 = *(byte *)(piVar2 + 0xd);
        cVar7 = "0123456789ABCDEF"[bVar1 & 0xf];
        *(char *)((int)&local_118 + (uVar8 + 1 & 0xff)) = "0123456789ABCDEF"[bVar1 >> 4];
        *(char *)((int)&local_118 + (uVar8 + 2 & 0xff)) = cVar7;
        bVar1 = *(byte *)((int)piVar2 + 0x35);
        cVar7 = "0123456789ABCDEF"[bVar1 & 0xf];
        *(char *)((int)&local_118 + (uVar8 + 3 & 0xff)) = "0123456789ABCDEF"[bVar1 >> 4];
        *(char *)((int)&local_118 + (uVar8 + 4 & 0xff)) = cVar7;
        hci_send_cmd(&hci_write_local_name,&local_118);
        return 1;
      }
      hci_send_cmd(&hci_write_local_name,DAT_00159b68[9]);
      return 1;
    }
    if ((uVar8 & 0x40) != 0) {
      piVar2[0xd3] = uVar8 & 0xffffffbf;
      if (*(char *)((int)piVar2 + 0x359) == '\0') {
        hci_send_cmd(&hci_inquiry_cancel);
        return 1;
      }
      cVar7 = *(char *)((int)piVar2 + 0x35a);
      if (cVar7 == '\0') {
        cVar7 = '\n';
      }
      hci_send_cmd(&hci_inquiry,0x9e8b33,cVar7);
      return 1;
    }
    if ((int)(uVar8 << 0x18) < 0) {
      bw_debug(0,"hci_inquiry_cancel");
      DAT_00159b68[0xd3] = DAT_00159b68[0xd3] & 0xffffff7f;
      hci_send_cmd(&hci_inquiry_cancel);
      return 1;
    }
    if ((int)(uVar8 << 0x17) < 0) {
      piVar2[0xd3] = uVar8 & 0xfffffeff;
      if (*(char *)((int)piVar2 + 0x359) == '\0') {
        return 1;
      }
      if (*(char *)((int)piVar2 + 0x35b) == '\0') {
        return 1;
      }
      piVar9 = piVar2 + 0xe8;
      while (((iVar5 = mem_is_zero(piVar9,6), iVar5 != 0 ||
              (iVar5 = memcmp(piVar9,&DAT_000931d8,6), iVar5 == 0)) ||
             (*(char *)((int)piVar9 + 0xf) != '\0'))) {
        piVar9 = piVar9 + 0xc;
        if (piVar2 + 0x1a8 == piVar9) {
          bw_debug(0,"inquiry read name for null");
          return 1;
        }
      }
      uVar6 = bd_addr_to_str(piVar9);
      bw_debug(0,"inquiry name for %s",uVar6);
      piVar2 = DAT_00159b68;
      *(int *)((int)DAT_00159b68 + 0x42) = *piVar9;
      *(short *)((int)piVar2 + 0x46) = (short)piVar9[1];
      hci_send_cmd(&hci_remote_name_request,piVar9,(char)piVar9[3],0,
                   *(undefined2 *)((int)piVar9 + 6));
      return 1;
    }
    if ((int)(uVar8 << 0xc) < 0) {
      pcVar10 = (char *)piVar2[0xb];
      piVar2[0xd3] = uVar8 & 0xfff7ffff;
      sVar3 = strlen(pcVar10);
      hci_send_cmd(&hci_pin_code_request_reply,(int)piVar2 + 0x343,sVar3,pcVar10);
      return 1;
    }
  }
  return 0;
}
