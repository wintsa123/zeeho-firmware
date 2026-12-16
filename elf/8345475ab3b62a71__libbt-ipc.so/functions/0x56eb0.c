// 功能：发送 HCI 命令包并维护相关连接状态：为建立连接/认证/加密/SSP 等特定 opcode 预建或更新连接记录，然后经传输层类型 1 发出并维护待发命令计数。
// 名称：hci_send_cmd_packet
// 地址：0x56eb0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_send_cmd_packet(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined2 local_34;
  undefined1 local_30;
  undefined1 auStack_2f [19];

  iVar3 = little_endian_read_16(param_1,0);
  if (iVar3 == 0x405) {
    reverse_bd_addr(param_1 + 3,&local_38);
    __s = (void *)hci_connection_for_bd_addr_and_type(&local_38,0xff);
    if (__s == (void *)0x0) {
      __s = (void *)btMalloc(0x344);
      if (__s == (void *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x571d0);
        (*pcVar1)();
      }
      memset(__s,0,0x344);
      *(undefined4 *)((int)__s + 0xc) = 0xff;
      *(undefined4 *)((int)__s + 4) = local_38;
      *(undefined2 *)((int)__s + 10) = 0xffff;
      *(undefined4 *)((int)__s + 100) = 0;
      *(undefined2 *)((int)__s + 8) = local_34;
      *(undefined2 *)((int)__s + 0x5c) = 0;
      *(undefined4 *)((int)__s + 0x18) = 0;
      uVar5 = run_loop_get_time_stamp();
      *(undefined4 *)((int)__s + 0x324) = 0;
      *(undefined2 *)((int)__s + 0x14) = 0;
      iVar3 = DAT_00159b68;
      *(undefined4 *)((int)__s + 0x6c) = uVar5;
      linked_list_add(iVar3 + 0x7c,__s);
      *(undefined4 *)((int)__s + 0x10) = 0;
    }
    else {
      iVar3 = *(int *)((int)__s + 0x10);
      if (iVar3 == 7) {
        iVar3 = blueware_create_event
                          (&local_30,HCI_EVENT_CONNECTION_COMPLETE_STRUCT,0,
                           *(undefined2 *)((int)__s + 10),(int)__s + 4,1,0);
        if (iVar3 != 0) {
          hci_emit_event(local_30,0,auStack_2f,0xd);
        }
        return -0x53;
      }
      if ((iVar3 != 10) && (iVar3 != 0)) {
        return -0xb;
      }
    }
    *(undefined4 *)((int)__s + 0x10) = 1;
    iVar3 = DAT_00159b68;
    *(undefined2 *)(DAT_00159b68 + 0x6b8) = local_34;
    *(undefined4 *)(iVar3 + 0x6bc) = 0xff;
    *(undefined4 *)(iVar3 + 0x6b4) = local_38;
  }
  iVar3 = little_endian_read_16(param_1,0);
  if (iVar3 == 0x40b) {
    reverse_bd_addr(param_1 + 3,&local_30);
    iVar3 = hci_connection_for_bd_addr_and_type(&local_30,0xff);
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 100) = *(uint *)(iVar3 + 100) | 4;
      uVar5 = run_loop_get_time_stamp();
      *(undefined4 *)(iVar3 + 0x6c) = uVar5;
    }
    iVar3 = DAT_00159b68;
  }
  else {
    iVar3 = little_endian_read_16(param_1,0);
    if (iVar3 == 0x40c) {
      reverse_bd_addr(param_1 + 3,&local_30);
      iVar3 = hci_connection_for_bd_addr_and_type(&local_30,0xff);
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 100) = *(uint *)(iVar3 + 100) | 8;
        uVar5 = run_loop_get_time_stamp();
        *(undefined4 *)(iVar3 + 0x6c) = uVar5;
      }
      iVar3 = DAT_00159b68;
    }
    else {
      iVar3 = little_endian_read_16(param_1,0);
      if (iVar3 == 0xc12) {
        iVar3 = DAT_00159b68;
        if (*(int *)(DAT_00159b68 + 8) != 0) {
          reverse_bd_addr(param_1 + 3,&local_38);
          (**(code **)(*(int *)(DAT_00159b68 + 8) + 0x10))(&local_38);
          iVar3 = DAT_00159b68;
        }
      }
      else {
        iVar3 = little_endian_read_16(param_1,0);
        if ((iVar3 == 0x40e) || (iVar3 = little_endian_read_16(param_1,0), iVar3 == 0x40d)) {
          reverse_bd_addr(param_1 + 3,&local_38);
          iVar4 = hci_connection_for_bd_addr_and_type(&local_38,0xff);
          iVar3 = DAT_00159b68;
          if (iVar4 == 0) {
          }
          else {
            *(uint *)(iVar4 + 100) = *(uint *)(iVar4 + 100) & 0xffffdfff;
          }
        }
        else {
          iVar3 = little_endian_read_16(param_1,0);
          if ((((iVar3 == 0x42d) || (iVar3 = little_endian_read_16(param_1,0), iVar3 == 0x42c)) ||
              (iVar3 = little_endian_read_16(param_1,0), iVar3 == 0x42f)) ||
             (iVar3 = little_endian_read_16(param_1,0), iVar3 == 0x42e)) {
            reverse_bd_addr(param_1 + 3,&local_38);
            iVar4 = hci_connection_for_bd_addr_and_type(&local_38,0xff);
            iVar3 = DAT_00159b68;
            if (iVar4 == 0) {
            }
            else {
              *(uint *)(iVar4 + 100) = *(uint *)(iVar4 + 100) & 0xffffbfff;
            }
          }
          else {
            iVar3 = little_endian_read_16(param_1,0);
            if (iVar3 == 0x428) {
              uVar5 = 0xf;
            }
            else {
              iVar3 = little_endian_read_16(param_1,0);
              if (iVar3 != 0x429) {
                iVar4 = little_endian_read_16(param_1,0);
                iVar3 = DAT_00159b68;
                if (iVar4 == 0x2006) {
                  *(byte *)(DAT_00159b68 + 0x5e) =
                       *(byte *)(DAT_00159b68 + 0x5e) & 0xfb | (*(byte *)(param_1 + 8) & 1) << 2;
                }
                else {
                }
                goto LAB_00056f8c;
              }
              uVar5 = 0x13;
            }
            iVar4 = DAT_00159b68;
            uVar2 = little_endian_read_16(param_1,uVar5);
            iVar3 = DAT_00159b68;
            *(undefined2 *)(iVar4 + 0x6a6) = uVar2;
          }
        }
      }
    }
  }
LAB_00056f8c:
  *(char *)(iVar3 + 0x334) = *(char *)(iVar3 + 0x334) + -1;
  iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x18))(1,param_1,param_2);
  iVar3 = DAT_00159b68;
  if (iVar4 != 0) {
    *(char *)(DAT_00159b68 + 0x334) = *(char *)(DAT_00159b68 + 0x334) + '\x01';
  }
  if ((*(int *)(*(int *)(iVar3 + 4) + 0x14) == 0) && (param_1 == iVar3 + 0x81)) {
    hci_release_packet_buffer();
  }
  return iVar4;
}
