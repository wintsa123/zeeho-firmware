/* Ghidra decompilation; not original vendor source. */
/* Program: rcar-taurus-cfcp.ko | Language: ARM:LE:32:v8 */

/* FUNCTION cfcp_device_map_ioctl @ 00010028 */

int cfcp_device_map_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *local_680;
  int local_67c;
  undefined4 local_678;
  undefined4 local_674;
  undefined1 *local_670 [2];
  undefined4 local_668;
  undefined4 uStack_664;
  undefined4 local_660;
  int local_65c;
  undefined4 local_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 local_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined1 auStack_628 [520];
  undefined1 auStack_420 [4];
  undefined4 local_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int iStack_410;
  undefined4 local_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 local_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 local_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined1 auStack_3dc [956];
  undefined1 auStack_20 [4];
  
  iVar6 = *(int *)(param_1 + 0x78);
  __memzero(auStack_628,0x208);
  uVar7 = param_2 & 0xff;
  if (param_2 == 0x4532) {
    iVar6 = 0xe;
LAB_000100c8:
    __memzero(auStack_420,0x400);
    __memzero(&local_668,0x40);
    puVar4 = *(undefined1 **)(((uint)&local_680 & 0xffffe000) + 8);
    puVar2 = (undefined1 *)(param_3 + 0x44);
    puVar3 = puVar2;
    if (param_3 < 0xffffffbc) {
      puVar3 = puVar2 + (-1 - (int)puVar4);
    }
    if (param_3 < 0xffffffbc && puVar2 <= puVar4) {
      puVar4 = (undefined1 *)0x0;
    }
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = (undefined1 *)arm_copy_from_user(auStack_420,param_3,0x44);
      puVar3 = auStack_420;
      puVar2 = puVar3 + (0x44 - (int)puVar4);
      if (puVar4 == (undefined1 *)0x0) {
        local_668 = local_41c;
        uStack_664 = uStack_418;
        local_660 = uStack_414;
        local_65c = iStack_410;
        local_658 = local_40c;
        uStack_654 = uStack_408;
        uStack_650 = uStack_404;
        uStack_64c = uStack_400;
        local_648 = local_3fc;
        uStack_644 = uStack_3f8;
        uStack_640 = uStack_3f4;
        uStack_63c = uStack_3f0;
        local_638 = local_3ec;
        uStack_634 = uStack_3e8;
        uStack_630 = uStack_3e4;
        uStack_62c = uStack_3e0;
        if ((g_change_data_print != 0) || (iStack_410 != 0x2140706e)) {
          local_680 = &_LC0;
          local_674 = local_40c;
          if (iVar6 != 2) {
            local_680 = &_LC1;
          }
          local_678 = uStack_414;
          local_67c = iStack_410;
          printk(&_LC4,"cfcp_device_map_ioctl",0x1c6,iVar6);
        }
        puVar2 = (undefined1 *)get_prop_data_length(&local_668);
        param_3 = param_3 + 0x44;
        local_670[0] = auStack_3dc;
        puVar5 = *(undefined1 **)(((uint)&local_680 & 0xffffe000) + 8);
        puVar4 = puVar2 + param_3;
        puVar3 = puVar4;
        if (!CARRY4(param_3,(uint)puVar2)) {
          puVar3 = puVar4 + (-1 - (int)puVar5);
        }
        if (!CARRY4(param_3,(uint)puVar2) && puVar4 <= puVar5) {
          puVar5 = (undefined1 *)0x0;
        }
        if (puVar5 == (undefined1 *)0x0) {
          puVar3 = (undefined1 *)arm_copy_from_user(local_670[0],param_3,puVar2,puVar3);
        }
        else {
          puVar3 = puVar2;
        }
        if (puVar3 != (undefined1 *)0x0) {
          __memzero(local_670[0] + ((int)puVar2 - (int)puVar3),puVar3);
          local_680 = puVar3;
          printk(&_LC6,"cfcp_device_map_ioctl",0x1d7,uVar7);
          return -0xe;
        }
        if (g_send_data_log_status != 0) {
          printk(&_LC5,"cfcp_device_map_ioctl",0x1de,puVar2);
        }
        set_property_to_MCU(&local_668,1,local_670,iVar6);
        return 0;
      }
    }
    else {
      puVar4 = (undefined1 *)0x44;
      puVar2 = auStack_420;
    }
    __memzero(puVar2,puVar4,puVar3);
    local_680 = puVar4;
    printk(&_LC7,"cfcp_device_map_ioctl",0x1b7,uVar7);
    return -0xe;
  }
  if (param_2 < 0x4533) {
    if (param_2 == 0x4512) {
      iVar6 = 2;
    }
    else {
      if (param_2 != 0x4522) goto LAB_00010210;
      iVar6 = 6;
    }
    goto LAB_000100c8;
  }
  if (param_2 == 0x4566) {
    puVar4 = *(undefined1 **)(((uint)&local_680 & 0xffffe000) + 8);
    puVar2 = (undefined1 *)(param_3 + 0x208);
    puVar3 = puVar2;
    if (param_3 < 0xfffffdf8) {
      puVar3 = puVar2 + (-1 - (int)puVar4);
    }
    if (param_3 < 0xfffffdf8 && puVar2 <= puVar4) {
      puVar4 = (undefined1 *)0x0;
    }
    if (puVar4 == (undefined1 *)0x0) {
      iVar1 = arm_copy_from_user(auStack_628,param_3,0x208);
      if (iVar1 == 0) {
LAB_00010284:
        *(undefined1 *)(iVar6 + 9) = 1;
        printk(&_LC2,"cfcp_device_map_ioctl",0x1a1);
        return 0;
      }
      puVar3 = auStack_628;
      puVar2 = puVar3 + (0x208 - iVar1);
    }
    else {
      puVar2 = auStack_628;
      iVar1 = 0x208;
    }
    __memzero(puVar2,iVar1,puVar3);
    printk(&_LC8,"cfcp_device_map_ioctl",0x19a,0x66);
    return -0xe;
  }
  if (0x4566 < param_2) {
LAB_00010210:
    local_680 = (undefined1 *)0x0;
    printk(&_LC3,"cfcp_device_map_ioctl",0x1ac,uVar7);
    return 0;
  }
  if (param_2 != 0x4544) {
    if (param_2 == 0x4545) goto LAB_00010284;
    goto LAB_00010210;
  }
  uVar7 = *(uint *)(((uint)&local_680 & 0xffffe000) + 8);
  if (param_3 < 0xfffffc00 && param_3 + 0x400 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    iVar6 = arm_copy_from_user(auStack_420,param_3,0x400);
    puVar3 = auStack_420 + (0x400 - iVar6);
    if (iVar6 == 0) goto LAB_000101f4;
  }
  else {
    iVar6 = 0x400;
    puVar3 = auStack_420;
  }
  __memzero(puVar3,iVar6);
LAB_000101f4:
  send_upgrade_data(auStack_420,0x400);
  return iVar6;
}



/* FUNCTION cfcp_upstream_switch_store @ 00010330 */

undefined4
cfcp_upstream_switch_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = simple_strtoul(param_3,0,10);
  DAT_00015781 = iVar1 != 0;
  return param_4;
}



/* FUNCTION xchange_data_print_store @ 00010354 */

undefined4
xchange_data_print_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_change_data_print = simple_strtoul(param_3,0,10);
  return param_4;
}



/* FUNCTION ack_times_store @ 00010374 */

undefined4
ack_times_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_ack_times = simple_strtoul(param_3,0,10);
  return param_4;
}



/* FUNCTION is_use_ack_store @ 00010394 */

undefined4
is_use_ack_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_is_use_ack = simple_strtoul(param_3,0,10);
  return param_4;
}



/* FUNCTION queue_log_status_store @ 000103b4 */

undefined4
queue_log_status_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_queue_log_status = simple_strtoul(param_3,0,10);
  return param_4;
}



/* FUNCTION send_data_log_status_store @ 000103d4 */

undefined4
send_data_log_status_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_send_data_log_status = simple_strtoul(param_3,0,10);
  return param_4;
}



/* FUNCTION recv_check_log_status_store @ 000103f4 */

undefined4
recv_check_log_status_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_recv_check_log_status = simple_strtoul(param_3,0,10);
  return param_4;
}



/* FUNCTION cfcp_upstream_switch_show @ 00010414 */

void cfcp_upstream_switch_show
               (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",(uint)DAT_00015781,&cfcp_device_class_data,param_4);
  return;
}



/* FUNCTION xchange_data_print_show @ 00010430 */

void xchange_data_print_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_change_data_print,&g_change_data_print,param_4);
  return;
}



/* FUNCTION ack_times_show @ 0001044c */

void ack_times_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_ack_times,&g_ack_times,param_4);
  return;
}



/* FUNCTION is_use_ack_show @ 00010468 */

void is_use_ack_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_is_use_ack,&g_ack_times,param_4);
  return;
}



/* FUNCTION queue_log_status_show @ 00010484 */

void queue_log_status_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_queue_log_status,&g_change_data_print,param_4);
  return;
}



/* FUNCTION send_data_log_status_show @ 000104a0 */

void send_data_log_status_show
               (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_send_data_log_status,&g_change_data_print,param_4);
  return;
}



/* FUNCTION recv_check_log_status_show @ 000104bc */

void recv_check_log_status_show
               (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_recv_check_log_status,&g_change_data_print,param_4);
  return;
}



/* FUNCTION cfcp_version_show @ 000104d8 */

undefined4 cfcp_version_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%s\n","SE01..V1.0.9..2021.12.17-15:52",param_4,param_4);
  return 0x1f;
}



/* FUNCTION cfcp_device_map_release @ 000104f4 */

undefined4
cfcp_device_map_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00018e28 = DAT_00018e28 + -1;
  if (0 < DAT_00018e28) {
    printk(&_LC12,"cfcp_device_map_release",0x145,DAT_00018e28,param_4);
    return 0;
  }
  if (*(int *)(param_1 + 0x110) == 0xc) {
    printk(&_LC13,"cfcp_device_map_release",0x14b,DAT_00018e28,param_4);
    return 0xfffffff3;
  }
  return 0;
}



/* FUNCTION cfcp_device_map_open @ 00010548 */

undefined4 cfcp_device_map_open(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x110);
  iVar2 = iVar3 + -0xc;
  if ((cfcp_init_state == 0) && (iVar1 = cfcp_transmission_init(iVar2), iVar1 < 0)) {
    printk(&_LC14,"cfcp_device_map_open",0x11b);
    return 0xfffffff3;
  }
  DAT_00018e28 = DAT_00018e28 + 1;
  if (1 < DAT_00018e28) {
    printk(&_LC15,"cfcp_device_map_open",0x122);
    return 0;
  }
  if (iVar2 == 0) {
    printk(&_LC13,"cfcp_device_map_open",0x127);
    return 0xfffffff3;
  }
  *(int *)(param_2 + 0x78) = iVar2;
  *(undefined1 *)(iVar3 + -3) = 0;
  DAT_00018e28 = 1;
  printk(&_LC16,"cfcp_device_map_open",0x139);
  return 0;
}



/* FUNCTION get_cfcp_device_common @ 000105ec */

undefined ** get_cfcp_device_common(void)

{
  return &cfcp_device_class_data;
}



/* FUNCTION cfcp_get_mempool_buff @ 000105f8 */

int cfcp_get_mempool_buff(int param_1)

{
  int iVar1;
  
  if (param_1 - 1U < 0x400) {
    iVar1 = mempool_alloc_reverse(_LANCHOR0,0x24000c0);
    if (iVar1 == 0) {
      printk(&_LC0,"cfcp_get_mempool_buff",0xf);
    }
    else {
      __memzero(iVar1,0x400);
    }
  }
  else {
    printk(&_LC1,"cfcp_get_mempool_buff",0x18,param_1);
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION cfcp_ret_mempool_buff @ 0001065c */

void cfcp_ret_mempool_buff(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    printk(&_LC2,"cfcp_ret_mempool_buff",0x22,param_4,param_4);
    return;
  }
  mempool_free(param_1,_LANCHOR0);
  return;
}



/* FUNCTION cfcp_uio_send_msg @ 00010688 */

undefined4 cfcp_uio_send_msg(void *param_1,int param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  
  iVar1 = __alloc_skb(param_3,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    __dest = (void *)skb_put(iVar1,param_3);
    memcpy(__dest,param_1,param_3);
    *(undefined4 *)(iVar1 + 0x28) = 1;
    if (param_2 == 0) {
      uVar2 = netlink_broadcast(_LANCHOR0,iVar1,0,1,0x24000c0);
    }
    else {
      if (param_2 != 1) {
        return 0xffffffea;
      }
      printk("sdssgl cfcp_uio_socket_upg.\n");
      uVar2 = netlink_broadcast(DAT_00018ebc,iVar1,0,1,0x24000c0);
    }
  }
  return uVar2;
}



/* FUNCTION cfcp_netlink_write @ 00010718 */

size_t cfcp_netlink_write(void *param_1,size_t param_2)

{
  uint uVar1;
  char cVar2;
  
  if (param_2 - 2 < 0x3ff) {
    mutex_lock(&DAT_00018ec0);
    memcpy(&DAT_00018ecc,param_1,param_2);
    cVar2 = param_2 != 0;
    uVar1 = cfcp_uio_send_msg(&DAT_00018ecd,DAT_00018ecc,param_2 - 1);
    mutex_unlock(&DAT_00018ec0);
    uVar1 = uVar1 & (int)uVar1 >> 0x20;
    if (cVar2 == '\0') {
      uVar1 = param_2;
    }
  }
  else {
    uVar1 = 0xffffffea;
    printk(&_LC1,"cfcp_netlink_write",0x52);
  }
  return uVar1;
}



/* FUNCTION cfcp_uio_exit @ 00010784 */

void cfcp_uio_exit(void)

{
  netlink_kernel_release(_LANCHOR0);
  netlink_kernel_release(DAT_00018ebc);
  return;
}



/* FUNCTION check_Header @ 0001079c */

undefined4 check_Header(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (0 < DAT_000156d8) {
    pcVar1 = param_1;
    pcVar3 = &DAT_0001576c;
    do {
      pcVar2 = pcVar1 + 1;
      if (*pcVar3 != *pcVar1) {
        return 0;
      }
      pcVar1 = pcVar2;
      pcVar3 = pcVar3 + 1;
    } while (pcVar2 != param_1 + DAT_000156d8);
  }
  return 1;
}



/* FUNCTION check_FRAME1 @ 000107d0 */

undefined4 check_FRAME1(void)

{
  return 1;
}



/* FUNCTION check_LEN @ 000107d4 */

bool check_LEN(short *param_1)

{
  return *param_1 < 0x200;
}



/* FUNCTION check_CheckSum @ 000107e4 */

bool check_CheckSum(int param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  
  if (param_2 + -1 < 1) {
    bVar2 = 0xff;
  }
  else {
    pcVar1 = (char *)(param_1 + -1);
    bVar2 = 0;
    do {
      pcVar1 = pcVar1 + 1;
      bVar2 = bVar2 + *pcVar1;
    } while (pcVar1 != (char *)(param_1 + -2 + param_2));
    bVar2 = ~bVar2;
  }
  return *(byte *)(param_1 + param_2 + -1) == bVar2;
}



/* FUNCTION check_Tail @ 0001081c */

undefined4 check_Tail(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (0 < DAT_00015764) {
    pcVar1 = param_1;
    pcVar3 = &DAT_00015770;
    do {
      pcVar2 = pcVar1 + 1;
      if (*pcVar3 != *pcVar1) {
        return 0;
      }
      pcVar1 = pcVar2;
      pcVar3 = pcVar3 + 1;
    } while (pcVar2 != param_1 + DAT_00015764);
  }
  return 1;
}



/* FUNCTION check_FRAME0 @ 00010850 */

uint check_FRAME0(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if ((*param_1 & 0xe) != 0) {
    printk(&_LC0,"check_FRAME0",199,uVar1 & 0xf);
    return 0;
  }
  if (((uVar1 & 0x7f) >> 4) - 1 < 4) {
    return 1;
  }
  printk(&_LC1,"check_FRAME0",0xcc);
  return uVar1 & 0xe;
}



/* FUNCTION check_CMD @ 000108a4 */

undefined4 check_CMD(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*param_1 >> 4 & 6) == 0) {
    return 1;
  }
  printk(&_LC2,"check_CMD",0xe7,*param_1 >> 4 & 7,param_4);
  return 0;
}



/* FUNCTION check_DATA @ 000108d4 */

undefined4 check_DATA(void)

{
  return 1;
}



/* FUNCTION check_response @ 000108d8 */

undefined4 check_response(int param_1,int param_2)

{
  char *pcVar2;
  char *pcVar1;
  char *pcVar3;
  int iVar4;
  
  iVar4 = DAT_000156ec + DAT_000156d8 + DAT_00015700;
  if (0 < DAT_00015714) {
    pcVar3 = (char *)(param_2 + iVar4 + -1);
    pcVar2 = (char *)(param_1 + iVar4);
    do {
      pcVar1 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != *pcVar2) {
        return 0;
      }
      pcVar2 = pcVar1;
    } while ((char *)(DAT_00015714 + iVar4 + param_1) != pcVar1);
  }
  return 1;
}



/* FUNCTION calc_checksum @ 0001091c */

byte calc_checksum(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    return 0xff;
  }
  pcVar3 = (char *)(param_1 + -1);
  bVar1 = 0;
  pcVar2 = pcVar3 + param_2;
  do {
    pcVar3 = pcVar3 + 1;
    bVar1 = bVar1 + *pcVar3;
  } while (pcVar2 != pcVar3);
  return ~bVar1;
}



/* FUNCTION check_range @ 0001093c */

bool check_range(uint param_1,uint param_2,uint param_3)

{
  return param_1 <= param_3 && param_2 <= param_1;
}



/* FUNCTION get_field_length @ 00010950 */

undefined4 get_field_length(int param_1)

{
  return (&DAT_000156d8)[param_1 * 5];
}



/* FUNCTION get_fields_length @ 00010964 */

int get_fields_length(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 < param_1) {
    return 0;
  }
  iVar2 = 0;
  puVar3 = &field_list_example + param_1 * 5;
  do {
    param_1 = param_1 + 1;
    piVar1 = puVar3 + 3;
    puVar3 = puVar3 + 5;
    iVar2 = iVar2 + *piVar1;
  } while (param_1 <= param_2);
  return iVar2;
}



/* FUNCTION is_need_ack @ 00010994 */

bool is_need_ack(uint param_1)

{
  return (param_1 & 0xf) == 1;
}



/* FUNCTION get_field_ACK @ 000109a4 */

uint get_field_ACK(uint param_1)

{
  return param_1 & 0xf;
}



/* FUNCTION get_field_type @ 000109ac */

uint get_field_type(uint param_1)

{
  return (param_1 & 0x7f) >> 4;
}



/* FUNCTION get_field_is_response @ 000109b4 */

uint get_field_is_response(uint param_1)

{
  return param_1 >> 7;
}



/* FUNCTION get_FunctionType @ 000109b8 */

uint get_FunctionType(uint param_1)

{
  return (param_1 & 0x7f) >> 4;
}



/* FUNCTION get_Direction @ 000109c0 */

uint get_Direction(uint param_1)

{
  return param_1 >> 7;
}



/* FUNCTION set_field_ACK @ 000109c4 */

void set_field_ACK(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}



/* FUNCTION set_field_type @ 000109d4 */

void set_field_type(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0x8f | (param_2 & 7) << 4;
  return;
}



/* FUNCTION set_field_is_response @ 000109e8 */

void set_field_is_response(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x7f | param_2 << 7;
  return;
}



/* FUNCTION set_FunctionType @ 000109f8 */

void set_FunctionType(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xef | (param_2 & 1) << 4;
  return;
}



/* FUNCTION set_Direction @ 00010a0c */

void set_Direction(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x7f | param_2 << 7;
  return;
}



/* FUNCTION swap_Direction @ 00010a10 */

void swap_Direction(byte *param_1)

{
  *param_1 = (byte)((*param_1 & 3) << 2) | (byte)((*param_1 & 0xf) >> 2);
  return;
}



/* FUNCTION set_Link @ 00010a24 */

void set_Link(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x3f | param_2 << 6;
  return;
}



/* FUNCTION set_LinkDirection @ 00010a34 */

void set_LinkDirection(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xdf | (param_2 & 1) << 5;
  return;
}



/* FUNCTION swap_LinkDirection @ 00010a48 */

void swap_LinkDirection(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 & 0xdf;
  if (-1 < (int)((uint)*param_1 << 0x1a)) {
    bVar1 = bVar1 | 0x20;
  }
  *param_1 = bVar1;
  return;
}



/* FUNCTION check_Direction @ 00010a5c */

bool check_Direction(byte *param_1,uint param_2)

{
  return param_2 == *param_1 >> 7;
}



/* FUNCTION parse_one_fields @ 00010a6c */

void parse_one_fields(int param_1,void *param_2,int param_3,size_t param_4)

{
  memcpy(*(void **)(param_3 * 0x14 + param_1 + 0x218),param_2,param_4);
  return;
}



/* FUNCTION dump_fields @ 00010a84 */

void dump_fields(void)

{
  return;
}



/* FUNCTION parse_fields @ 00010a88 */

void parse_fields(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_4 < param_3) {
    return;
  }
  param_1 = param_3 * 0x14 + param_1;
  iVar2 = 0;
  do {
    param_3 = param_3 + 1;
    memcpy(*(void **)(param_1 + 0x218),(void *)(param_2 + iVar2),*(size_t *)(param_1 + 0x220));
    piVar1 = (int *)(param_1 + 0x220);
    param_1 = param_1 + 0x14;
    iVar2 = iVar2 + *piVar1;
  } while (param_3 <= param_4);
  return;
}



/* FUNCTION check_fields @ 00010ac4 */

undefined4 check_fields(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 <= param_3) {
    puVar2 = (undefined4 *)(param_2 * 0x14 + param_1 + 0x214);
    do {
      param_2 = param_2 + 1;
      iVar1 = (*(code *)puVar2[2])(puVar2[1],puVar2[3]);
      if (iVar1 == 0) {
        printk(&_LC3,"check_fields",0x14b,*puVar2,param_4);
        return 0;
      }
      puVar2 = puVar2 + 5;
    } while (param_2 <= param_3);
  }
  return 1;
}



/* FUNCTION construct_one_frame @ 00010b10 */

int construct_one_frame(void *param_1,void *param_2,int *param_3,undefined4 param_4,byte param_5)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  char *pcVar4;
  char *pcVar3;
  byte bVar5;
  int iVar6;
  int iVar7;
  short *__src;
  undefined4 uVar8;
  byte local_38 [20];
  
  _LANCHOR2 = _LANCHOR2 + 1;
  memcpy(param_2,&DAT_0001576c,DAT_000156d8);
  sVar1 = DAT_000156d8;
  local_38[0] = (byte)param_4;
  iVar2 = check_FRAME0(local_38,1);
  if (iVar2 == 0) {
    printk(&_LC4,"construct_one_frame",0x163,param_4);
  }
  else {
    memcpy((void *)((int)param_2 + sVar1),local_38,DAT_000156ec);
    iVar7 = sVar1 + DAT_000156ec;
    if (0xf6 < _LANCHOR2) {
      _LANCHOR2 = 0;
    }
    memcpy((void *)((int)param_2 + iVar7),&param_5,DAT_00015700);
    iVar7 = iVar7 + DAT_00015700;
    memcpy((void *)((int)param_2 + iVar7),param_1,DAT_00015714);
    if ((param_5 & 0xc) == 0) {
      bVar5 = *(byte *)((int)param_2 + iVar7) & 0x3f | 0x40;
    }
    else if ((param_5 & 0xc) == 4) {
      bVar5 = *(byte *)((int)param_2 + iVar7) & 0x3f | 0x80;
    }
    else {
      printk(&_LC5,"construct_one_frame",0x17f,"construct_one_frame",0x17f);
      bVar5 = *(byte *)((int)param_2 + iVar7);
    }
    *(byte *)((int)param_2 + iVar7) = bVar5 & 0xcf | 0x30;
    sVar1 = DAT_00015714;
    __src = (short *)((int)param_1 + DAT_00015714);
    iVar7 = iVar7 + DAT_00015714;
    memcpy((void *)((int)param_2 + iVar7),__src,DAT_00015728);
    __n = (size_t)*(short *)((int)param_1 + sVar1);
    if ((int)__n < 0x201) {
      iVar7 = iVar7 + DAT_00015728;
      memcpy((void *)((int)param_2 + iVar7),(void *)(DAT_00015728 + DAT_00015714 + (int)param_1),__n
            );
      iVar7 = iVar7 + *(short *)((int)param_1 + sVar1);
      if ((int)(iVar7 - DAT_000156d8) < 1) {
        local_38[0] = 0xff;
      }
      else {
        local_38[0] = 0;
        pcVar4 = (char *)(DAT_000156d8 + (int)param_2);
        do {
          pcVar3 = pcVar4 + 1;
          local_38[0] = local_38[0] + *pcVar4;
          pcVar4 = pcVar3;
        } while ((char *)(DAT_000156d8 + (int)param_2) + (iVar7 - DAT_000156d8) != pcVar3);
        local_38[0] = ~local_38[0];
      }
      memcpy((void *)((int)param_2 + iVar7),local_38,DAT_00015750);
      iVar7 = iVar7 + DAT_00015750;
      memcpy((void *)((int)param_2 + iVar7),&DAT_00015770,DAT_00015764);
      *param_3 = DAT_00015764 + iVar7;
      return iVar2;
    }
    if (param_1 != (void *)0x0) {
      uVar8 = 0x200;
      printk(&_LC6,"construct_one_frame",0x191,__n,0x200);
      iVar2 = 0;
      while( true ) {
        iVar7 = (int)*__src;
        iVar6 = DAT_00015714 + DAT_00015728 + iVar7;
        if (iVar6 <= iVar2) break;
        printk(" %02x",*(undefined1 *)((int)param_1 + iVar2),iVar7,iVar6,uVar8);
        iVar2 = iVar2 + 1;
      }
      printk(&_LC8);
    }
  }
  return 0;
}



/* FUNCTION timeout_handle @ 00010cf8 */

undefined4 timeout_handle(void)

{
  return 0xffffffff;
}



/* FUNCTION check_error_handle @ 00010d00 */

void check_error_handle(undefined1 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *param_1 = param_1[1];
      param_1 = param_1 + 1;
    } while (iVar1 < *param_2);
  }
  return;
}



/* FUNCTION is_find_head @ 00010d20 */

undefined4 is_find_head(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = DAT_000156d8 + -1;
  iVar10 = param_2 - iVar9;
  if (0 < iVar10) {
    pcVar8 = (char *)(DAT_000156d8 + param_1);
    iVar2 = 0;
    do {
      if (DAT_000156d8 < 1) {
LAB_00010d8e:
        if ((iVar2 != 0) && (iVar2 < param_2)) {
          puVar3 = (undefined1 *)(param_1 + -1);
          puVar6 = (undefined1 *)(iVar2 + -1 + param_1);
          puVar1 = puVar3 + param_2;
          do {
            puVar6 = puVar6 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar6;
          } while (puVar6 != puVar1);
        }
        if (g_change_data_print != 0) {
          printk(&_LC9,"is_find_head",0x1e5,param_2 - iVar2,param_4);
        }
        *param_3 = param_2 - iVar2;
        return 1;
      }
      pcVar4 = (char *)(param_1 + iVar2);
      pcVar7 = &DAT_0001576c;
      while( true ) {
        pcVar5 = pcVar4 + 1;
        if (*pcVar7 != *pcVar4) break;
        pcVar4 = pcVar5;
        pcVar7 = pcVar7 + 1;
        if (pcVar5 == pcVar8) goto LAB_00010d8e;
      }
      iVar2 = iVar2 + 1;
      pcVar8 = pcVar8 + 1;
    } while (iVar2 != iVar10);
  }
  if (iVar10 < param_2) {
    puVar3 = (undefined1 *)(param_1 + -1);
    puVar6 = (undefined1 *)(iVar10 + -1 + param_1);
    puVar1 = puVar3 + param_2;
    do {
      puVar6 = puVar6 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar6;
    } while (puVar1 != puVar6);
  }
  *param_3 = iVar9;
  return 0;
}



/* FUNCTION get_protocol_min_bytes @ 00010de4 */

/* WARNING: Type propagation algorithm not settling */

int get_protocol_min_bytes(void)

{
  char *pcVar1;
  undefined **ppuVar2;
  int iVar3;
  
  ppuVar2 = (undefined **)&DAT_000156d8;
  iVar3 = 0;
  do {
    pcVar1 = strstr(ppuVar2[-3],"DATA");
    if (pcVar1 == (char *)0x0) {
      iVar3 = iVar3 + (int)*ppuVar2;
    }
    ppuVar2 = ppuVar2 + 5;
  } while (ppuVar2 != &cfcp_device_class_data);
  return iVar3;
}



/* FUNCTION cfcp_protocol_exit @ 00010e14 */

void cfcp_protocol_exit(void)

{
  return;
}



/* FUNCTION cfcp_enqueue_fifo @ 00010e18 */

undefined4 cfcp_enqueue_fifo(int *param_1)

{
  undefined4 uVar1;
  
  if ((uint)param_1[2] < (uint)(*param_1 - param_1[1])) {
    printk(&_LC0,"cfcp_enqueue_fifo",0x18);
    return 0xfffffff4;
  }
  uVar1 = __kfifo_in();
  return uVar1;
}



/* FUNCTION cfcp_dequeue_addr_fifo @ 00010e48 */

int cfcp_dequeue_addr_fifo(undefined4 param_1,int *param_2,void *param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint __n;
  uint __n_00;
  uint *local_2c [2];
  
  uVar3 = (uint)ack_send_to_mcu_cache;
  if (uVar3 < 0x401) {
    if ((int)(*param_4 + uVar3) < 0x401) {
      if (uVar3 != 0) {
        memcpy(param_3,&DAT_000192d4,uVar3);
        *param_4 = uVar3 + *param_4;
        __memzero(&ack_send_to_mcu_cache,0x400);
      }
      goto LAB_00010e6c;
    }
  }
  else if (*param_4 < 0x401) {
LAB_00010e6c:
    if (*param_2 == param_2[1]) {
      iVar2 = 0;
    }
    else {
      uVar3 = (uint)(*param_2 - param_2[1]) >> 2;
      if (uVar3 != 0) {
        uVar4 = 0;
        do {
          while( true ) {
            local_2c[0] = (uint *)0x0;
            __kfifo_out(param_2,local_2c,4);
            puVar1 = local_2c[0];
            if (local_2c[0] != (uint *)0x0) break;
            printk(&_LC1,"cfcp_move_frame_to_tx",0x2a);
LAB_00010eb2:
            uVar4 = uVar4 + 1;
            if (uVar3 == uVar4) goto LAB_00010ef8;
          }
          __n = *local_2c[0];
          __n_00 = __n & 0xffff;
          if (__n_00 < 0x401 && __n_00 != 0) {
            if (0x400 < (int)(*param_4 + __n_00)) {
              memcpy(&ack_send_to_mcu_cache,local_2c[0] + 1,__n_00);
              cfcp_ret_mempool_buff(puVar1);
              return -0xc;
            }
            memcpy((void *)((int)param_3 + *param_4),local_2c[0] + 1,__n);
            *param_4 = *param_4 + __n;
            cfcp_ret_mempool_buff(puVar1);
            if ((int)__n < 0) {
              return -0xc;
            }
            goto LAB_00010eb2;
          }
          uVar4 = uVar4 + 1;
          cfcp_ret_mempool_buff(local_2c[0]);
        } while (uVar3 != uVar4);
      }
LAB_00010ef8:
      iVar2 = *param_4;
    }
    return iVar2;
  }
  return -0xc;
}



/* FUNCTION cfcp_enqueue_addr_fifo @ 00010f58 */

undefined4 cfcp_enqueue_addr_fifo(undefined4 param_1,int *param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  void *__dest;
  uint uVar2;
  void *local_1c [2];
  
  uVar1 = 0;
  local_1c[0] = (void *)0x0;
  if (0 < (int)param_4) {
    __dest = (void *)cfcp_get_mempool_buff(param_4);
    if (__dest == (void *)0x0) {
      printk(&_LC2,"cfcp_enqueue_addr_fifo",0x8a);
      uVar1 = 0xfffffff4;
    }
    else {
      memcpy(__dest,param_3,param_4);
      uVar2 = *param_2 - param_2[1];
      local_1c[0] = __dest;
      if ((uint)param_2[2] < uVar2) {
        printk(&_LC3,"cfcp_enqueue_addr_fifo",0x93,uVar2,param_2[2] + 1,uVar2 >> 2);
        cfcp_ret_mempool_buff(__dest);
        uVar1 = 0xfffffff4;
      }
      else {
        uVar1 = __kfifo_in(param_2,local_1c,4);
      }
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00010fd8 @ 00010fd8 */

void FUN_00010fd8(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  size_t __n;
  size_t *psVar13;
  size_t *psVar12;
  undefined1 *puVar14;
  size_t local_828;
  size_t asStack_824 [255];
  char local_428 [1028];
  
  uVar2 = get_fields_length(0,1);
  uVar3 = get_fields_length(0,2);
  uVar4 = get_field_length(0);
  uVar5 = get_field_length(4);
  puVar14 = &DAT_000196d0 + (uVar4 & 0xffff);
  uVar6 = get_field_length(6);
  uVar7 = get_field_length(7);
  uVar8 = get_fields_length(0,3);
  uVar9 = get_fields_length(6,7);
  uVar10 = get_fields_length(0,4);
  __n = (uVar5 & 0xffff) + (uVar8 & 0xffff) + (uVar9 & 0xffff);
  uVar5 = 0;
  __memzero(&local_828,0x400);
  local_828 = __n;
  set_field_ACK(puVar14,0);
  set_field_is_response(puVar14,1);
  swap_Direction(&DAT_000196d0 + (uVar2 & 0xffff));
  swap_LinkDirection(&DAT_000196d0 + (uVar3 & 0xffff));
  *(undefined2 *)(&DAT_000196d0 + (uVar8 & 0xffff)) = 0;
  uVar1 = calc_checksum(puVar14,(uVar8 & 0xffff) - (uVar4 & 0xffff));
  (&DAT_000196d0)[uVar10 & 0xffff] = uVar1;
  memcpy(&DAT_000196d0 + (uVar6 & 0xffff) + (uVar10 & 0xffff),&_LANCHOR2,uVar7 & 0xffff);
  memcpy(asStack_824,&DAT_000196d0,__n);
  if (*(int *)(param_1 + 0x1ce0) << 0x19 < 0) {
    printk(&_LC4,"cfcp_ack_send_creat_enqueue_fifo",0xe0);
    psVar13 = &local_828;
    do {
      uVar5 = uVar5 + 1;
      printk(" %02x",(char)*psVar13);
      psVar13 = (size_t *)((int)psVar13 + 1);
    } while (uVar5 < __n + 4);
    printk(&_LC6);
  }
  if (g_change_data_print != 0) {
    if (__n * 3 + 0x1e < 0x401) {
      iVar11 = 0x12;
      builtin_strncpy(local_428,"enqueue ack frame:",0x13);
      psVar13 = &local_828;
      do {
        psVar12 = (size_t *)((int)psVar13 + 1);
        sprintf(local_428 + iVar11,"%02x ",(uint)(byte)*psVar13);
        iVar11 = iVar11 + 3;
        psVar13 = psVar12;
      } while ((size_t *)((int)asStack_824 + __n) != psVar12);
      printk(&_LC10,local_428);
    }
    else {
      printk(&_LC11);
    }
  }
  iVar11 = cfcp_enqueue_addr_fifo(param_1,param_1 + 0x1464,&local_828,__n + 4);
  if (iVar11 < 0) {
    printk(&_LC12,"cfcp_ack_send_creat_enqueue_fifo",0xe8);
  }
  return;
}



/* FUNCTION cfcp_dispatch_q_frame @ 000111e0 */

void cfcp_dispatch_q_frame(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = get_fields_length(0,2);
  iVar2 = is_filter(param_1);
  if (iVar2 == 0) {
    cfcp_send_data_to_hal(param_1 + (uVar1 & 0xff),param_2);
    return;
  }
  return;
}



/* FUNCTION cfcp_queue_ack_clean @ 00011208 */

void cfcp_queue_ack_clean(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_420;
  undefined1 auStack_41c [1024];
  
  uVar1 = get_fields_length(0,1);
  uVar2 = get_fields_length(0,2);
  uVar1 = uVar1 & 0xffff;
  local_420 = 0;
  memset(auStack_41c,0,0x3fc);
  memcpy(&local_420,param_2,param_3);
  if (g_recv_check_log_status != 0) {
    printk(&_LC13,"cfcp_queue_ack_clean",0xfd,auStack_41c[uVar1 - 4],auStack_41c[uVar1 - 4]);
  }
  swap_Direction(auStack_41c + (uVar1 - 4));
  if (g_recv_check_log_status != 0) {
    printk(&_LC14,"cfcp_queue_ack_clean",0x100,auStack_41c[uVar1 - 4],auStack_41c[uVar1 - 4]);
    if (g_recv_check_log_status != 0) {
      printk(&_LC15,"cfcp_queue_ack_clean",0x103,auStack_41c[(uVar2 & 0xffff) - 4],
             auStack_41c[(uVar2 & 0xffff) - 4]);
    }
  }
  swap_LinkDirection(auStack_41c + ((uVar2 & 0xffff) - 4));
  if (g_recv_check_log_status != 0) {
    printk(&_LC15,"cfcp_queue_ack_clean",0x107,auStack_41c[(uVar2 & 0xffff) - 4],
           auStack_41c[(uVar2 & 0xffff) - 4]);
  }
  cfcp_wait_ack_clean_frame(param_1 + 0x1400,&local_420,param_3);
  return;
}



/* FUNCTION dispatch_one_frame @ 000112f0 */

void dispatch_one_frame(int param_1,size_t param_2)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  char local_428 [12];
  undefined4 local_41c;
  undefined3 local_418;
  undefined2 local_415;
  
  memcpy(&DAT_000196d0,(void *)(param_1 + 0x1000),param_2);
  if (*(int *)(param_1 + 0x1ce0) << 0x1b < 0) {
    printk(&_LC16,"dispatch_one_frame",0x11e);
    puVar5 = &DAT_000196d0;
    for (iVar1 = 0; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
      printk(" %02x",*puVar5);
      puVar5 = puVar5 + 1;
    }
    printk(&_LC6);
  }
  iVar1 = get_field_is_response(DAT_000196d4);
  if (iVar1 == 1) {
    if (g_change_data_print != 0) {
      if (param_2 * 3 + 0xd < 0x401) {
        builtin_strncpy(local_428,"From MCU RES",0xc);
        local_41c._0_1_ = ':';
        local_41c._1_1_ = '\0';
        if (0 < (int)param_2) {
          iVar1 = 0xd;
          pbVar3 = &DAT_000196d0;
          do {
            pbVar4 = pbVar3 + 1;
            pcVar2 = local_428 + iVar1;
            iVar1 = iVar1 + 3;
            sprintf(pcVar2,"%02x ",(uint)*pbVar3);
            pbVar3 = pbVar4;
          } while (&DAT_000196d0 + param_2 != pbVar4);
        }
        printk(&_LC10,local_428);
      }
      else {
        printk(&_LC11);
      }
    }
    cfcp_queue_ack_clean(param_1,&DAT_000196d0,param_2);
  }
  else {
    iVar1 = is_need_ack(DAT_000196d4);
    if (iVar1 == 0) {
      if (g_change_data_print != 0) {
        if (param_2 * 3 + 0x14 < 0x401) {
          builtin_strncpy(local_428,"From MCU NEE",0xc);
          local_41c._0_1_ = 'D';
          local_41c._1_1_ = ' ';
          local_41c._2_1_ = 'N';
          local_41c._3_1_ = 'O';
          local_418 = 0x4b4341;
          local_415 = 0x3a;
          if (0 < (int)param_2) {
            iVar1 = 0x14;
            pbVar3 = &DAT_000196d0;
            do {
              pbVar4 = pbVar3 + 1;
              pcVar2 = local_428 + iVar1;
              iVar1 = iVar1 + 3;
              sprintf(pcVar2,"%02x ",(uint)*pbVar3);
              pbVar3 = pbVar4;
            } while (pbVar4 != &DAT_000196d0 + param_2);
          }
          printk(&_LC10,local_428);
        }
        else {
          printk(&_LC11);
        }
      }
      cfcp_dispatch_q_frame(&DAT_000196d0,param_1 + -0x54);
    }
    else {
      if (g_change_data_print != 0) {
        if (param_2 * 3 + 0x12 < 0x401) {
          builtin_strncpy(local_428,"From MCU NEE",0xc);
          local_41c._0_1_ = 'D';
          local_41c._1_1_ = ' ';
          local_41c._2_1_ = 'A';
          local_41c._3_1_ = 'C';
          local_418 = 0x3a4b;
          if (0 < (int)param_2) {
            iVar1 = 0x12;
            pbVar3 = &DAT_000196d0;
            do {
              pbVar4 = pbVar3 + 1;
              pcVar2 = local_428 + iVar1;
              iVar1 = iVar1 + 3;
              sprintf(pcVar2,"%02x ",(uint)*pbVar3);
              pbVar3 = pbVar4;
            } while (&DAT_000196d0 + param_2 != pbVar4);
          }
          printk(&_LC10,local_428);
        }
        else {
          printk(&_LC11);
        }
      }
      cfcp_dispatch_q_frame(&DAT_000196d0,param_1 + -0x54);
      FUN_00010fd8(param_1);
    }
  }
  if (param_2 == 0) {
    return;
  }
  __memzero((void *)(param_1 + 0x1000),param_2);
  __memzero(&DAT_000196d0,param_2);
  return;
}



/* FUNCTION cfcp_frame_queue_init @ 00011560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cfcp_frame_queue_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  __mutex_init(param_1 + 0x8e4,"&frame->mutex",&cfcp_task);
  iVar4 = param_1;
  do {
    iVar1 = __kfifo_alloc(iVar4,0x10000,1,0x24000c0);
    iVar4 = iVar4 + 0x14;
    if (iVar1 != 0) {
      printk(&_LC21,"cfcp_frame_queue_init",0x154);
      return iVar1;
    }
  } while (iVar4 != param_1 + 100);
  iVar4 = __kfifo_alloc(iVar4,0x100,1,0x24000c0);
  if (iVar4 == 0) {
    iVar4 = __kfifo_alloc(param_1 + 0x78,0x100,1,0x24000c0);
    if (iVar4 == 0) {
      iVar4 = __kfifo_alloc(param_1 + 0x8c,0x100,1,0x24000c0);
      if (iVar4 == 0) {
        __mutex_init(param_1 + 0x8a0,"&ack_frames->mutex",&cfcp_task);
        iVar2 = kmem_cache_alloc(_DAT_0001a120,0x24080c0);
        *(int *)(param_1 + 0x8ac) = iVar2;
        iVar1 = 0;
        if (iVar2 == 0) {
          printk(&_LC26,"cfcp_frame_queue_init",0x175);
        }
        else {
          while( true ) {
            iVar3 = iVar2 + iVar1;
            *(int *)(iVar2 + iVar1) = iVar3;
            iVar1 = iVar1 + 8;
            *(int *)(iVar3 + 4) = iVar3;
            if (iVar1 == 0x20) break;
            iVar2 = *(int *)(param_1 + 0x8ac);
          }
        }
      }
      else {
        printk(&_LC24,"cfcp_frame_queue_init",0x16a);
      }
    }
    else {
      printk(&_LC23,"cfcp_frame_queue_init",0x163);
    }
  }
  else {
    printk(&_LC22,"cfcp_frame_queue_init",0x15d);
  }
  return iVar4;
}



/* FUNCTION cfcp_frame_queue_exit @ 0001169c */

void cfcp_frame_queue_exit(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar7 = *(undefined4 **)(param_1 + 0x8ac);
  iVar3 = param_1;
  do {
    iVar6 = iVar3 + 0x14;
    __kfifo_free(iVar3);
    iVar3 = iVar6;
  } while (iVar6 != param_1 + 100);
  puVar9 = puVar7 + 8;
  __kfifo_free(iVar6);
  __kfifo_free(param_1 + 0x78);
  __kfifo_free(param_1 + 0x8c);
  puVar8 = puVar7 + 1;
  do {
    if (puVar7 == (undefined4 *)*puVar7) {
      piVar5 = (int *)puVar7[1];
      iVar3 = puVar8[-1];
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      puVar8[-1] = 0x100;
      puVar7[1] = 0x200;
    }
    else {
      puVar1 = (undefined4 *)puVar8[-1];
      puVar2 = *(undefined4 **)puVar8[-1];
      while (puVar7 != puVar1) {
        puVar4 = (undefined4 *)puVar1[1];
        puVar2[1] = puVar4;
        *puVar4 = puVar2;
        *puVar1 = 0x100;
        puVar1[1] = 0x200;
        kfree(puVar1 + -0x101);
        piVar5 = (int *)puVar7[1];
        iVar3 = puVar8[-1];
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        puVar8[-1] = 0x100;
        puVar7[1] = 0x200;
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    puVar7 = puVar7 + 2;
    puVar8 = puVar8 + 2;
  } while (puVar9 != puVar7);
  return;
}



/* FUNCTION cfcp_wait_ack_add_frame @ 00011738 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfcp_wait_ack_add_frame(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  
  __dest = (void *)kmem_cache_alloc(_DAT_0001a134,0x24080c0);
  if (__dest == (void *)0x0) {
    printk(&_LC0,"cfcp_wait_ack_add_frame",0x1e);
  }
  else {
    iVar3 = 0;
    mutex_lock(param_1 + 0x8a0);
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((int)__dest + 0x400) = 0;
    ktime_get(&local_28);
    iVar2 = *(int *)(param_1 + 0x8ac);
    *(undefined4 *)((int)__dest + 0x410) = local_28;
    *(undefined4 *)((int)__dest + 0x414) = uStack_24;
    piVar1 = *(int **)(iVar2 + 4);
    *(int *)(iVar2 + 4) = (int)__dest + 0x404;
    *(int *)((int)__dest + 0x404) = iVar2;
    *(int **)((int)__dest + 0x408) = piVar1;
    *piVar1 = (int)__dest + 0x404;
    if (*(int *)(param_1 + 0x8e0) << 0x17 < 0) {
      printk(&_LC1,"cfcp_wait_ack_add_frame",0x2d);
      for (; iVar3 < (int)param_3; iVar3 = iVar3 + 1) {
        printk(" %02x",*(undefined1 *)((int)__dest + iVar3));
      }
      printk(&_LC3);
    }
    mutex_unlock(param_1 + 0x8a0);
  }
  return;
}



/* FUNCTION cfcp_wait_ack_clean_frame @ 00011808 */

void cfcp_wait_ack_clean_frame(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  uVar1 = get_fields_length(0,1);
  iVar5 = param_1 + 0x8a0;
  uVar2 = get_fields_length(2,3);
  piVar8 = *(int **)(param_1 + 0x8ac);
  mutex_lock(iVar5);
  if (piVar8 == (int *)*piVar8) {
    if (g_queue_log_status != 0) {
      printk(&_LC4,"cfcp_wait_ack_clean_frame",0x48);
    }
  }
  else {
    piVar4 = (int *)*piVar8;
    if (piVar8 != piVar4) {
      piVar6 = (int *)*piVar4;
      do {
        piVar7 = piVar4 + -0x101;
        if (piVar7 != (int *)0x0) {
          if (g_queue_log_status != 0) {
            printk(&_LC5,"cfcp_wait_ack_clean_frame",0x4f);
          }
          iVar3 = strncmp((char *)((uVar1 & 0xff) + 4 + (int)piVar7),
                          (char *)(param_2 + (uVar1 & 0xff)),uVar2 & 0xff);
          if (iVar3 == 0) {
            if (g_queue_log_status != 0) {
              printk(&_LC6,"cfcp_wait_ack_clean_frame",0x53);
            }
            piVar8 = (int *)piVar4[1];
            iVar3 = *piVar4;
            *(int **)(iVar3 + 4) = piVar8;
            *piVar8 = iVar3;
            *piVar4 = 0x100;
            piVar4[1] = 0x200;
            kfree(piVar7);
            mutex_unlock(iVar5);
            return;
          }
        }
        bVar9 = piVar8 != piVar6;
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar9);
    }
  }
  mutex_unlock(iVar5);
  return;
}



/* FUNCTION cfcp_ack_q_work_handl @ 00011904 */

void cfcp_ack_q_work_handl(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  char *param0;
  byte *pbVar4;
  byte *extraout_r2;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  int *local_45c;
  uint local_430;
  int local_42c;
  char local_428 [19];
  undefined2 local_415;
  
  get_fields_length(0,2);
  iVar2 = get_fields_length(0,2);
  iVar3 = get_cfcp_device_common();
  piVar15 = *(int **)(param_1 + -4);
  mutex_lock(param_1 + -0x10);
  if (piVar15 == (int *)*piVar15) {
    if (g_queue_log_status != 0) {
      printk(&_LC7,"cfcp_ack_q_work_handl",0x7a);
    }
  }
  else {
    local_45c = (int *)*piVar15;
    if (piVar15 != local_45c) {
      uVar5 = iVar2 + 4U & 0xff;
      piVar8 = (int *)*local_45c;
      while( true ) {
        piVar14 = piVar8;
        pbVar7 = (byte *)(local_45c + -0x101);
        if (pbVar7 == (byte *)0x0) {
          printk(&_LC18,"cfcp_ack_q_work_handl",0x9f);
        }
        else {
          uVar6 = (uint)*(byte *)(local_45c + -1);
          if (uVar6 == g_ack_times) {
            printk(&_LC8,"cfcp_ack_q_work_handl",0x83,uVar6,pbVar7[uVar5],pbVar7[uVar5 + 1],
                   pbVar7[uVar5 + 2],pbVar7[uVar5 + 3]);
            piVar8 = (int *)local_45c[1];
            iVar2 = *local_45c;
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            *local_45c = 0x100;
            local_45c[1] = 0x200;
            kfree(pbVar7);
          }
          else if ((int)uVar6 < (int)g_ack_times) {
            ktime_get(&local_430);
            uVar16 = (local_42c - local_45c[4]) - (uint)(local_430 < (uint)local_45c[3]);
            uVar6 = (int)uVar16 >> 0x1f;
            uVar9 = uVar6 ^ local_430 - local_45c[3];
            uVar10 = uVar9 - uVar6;
            uVar9 = ((uVar6 ^ uVar16) - uVar6) - (uint)(uVar9 < uVar6);
            uVar1 = (ulonglong)uVar10 * 0x431bde82 + ((ulonglong)uVar10 * 0xd7b634db >> 0x20);
            uVar6 = (uint)(uVar1 >> 0x20);
            uVar10 = (uint)((ulonglong)uVar9 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
            if ((-1 < (int)uVar16) &&
               (uVar1 = (ulonglong)uVar9 * 0x431bde82 +
                        (ulonglong)CONCAT14(CARRY4(uVar10,uVar6),uVar10 + uVar6) >> 0x12,
               uVar6 = (uint)uVar1, (int)(uVar1 >> 0x20) != 0 || 200 < uVar6)) {
              uVar17 = 0x8c;
              printk(&_LC9,"cfcp_ack_q_work_handl",0x8c,"cfcp_ack_q_work_handl",0x8c,uVar6);
              *(char *)(local_45c + -1) = (char)local_45c[-1] + '\x01';
              iVar2 = *(int *)pbVar7;
              if (g_change_data_print != 0) {
                if (iVar2 + 0x20U < 0x401) {
                  pbVar12 = (byte *)((int)local_45c + iVar2 + -0x400);
                  builtin_strncpy(local_428,"enqueue resend data",0x13);
                  local_415 = 0x3a;
                  iVar11 = 0x14;
                  pbVar4 = pbVar7;
                  for (pbVar13 = pbVar7; pbVar12 != pbVar13; pbVar13 = pbVar13 + 1) {
                    param0 = local_428 + iVar11;
                    iVar11 = iVar11 + 3;
                    sprintf(param0,"%02x ",(uint)*pbVar13);
                    pbVar4 = extraout_r2;
                  }
                  printk(&_LC13,local_428,pbVar4,pbVar12,uVar17,uVar6);
                }
                else {
                  printk(&_LC14);
                }
              }
              iVar11 = cfcp_enqueue_addr_fifo(iVar3 + 0x54,param_1 + -0x824,pbVar7,iVar2 + 4);
              if (iVar11 < 0) {
                printk(&_LC15,"cfcp_ack_q_work_handl",0x95);
              }
              printk(&_LC16,"cfcp_ack_q_work_handl",0x97,(char)local_45c[-1],pbVar7[uVar5],
                     pbVar7[uVar5 + 1],pbVar7[uVar5 + 2],pbVar7[uVar5 + 3],iVar2);
            }
          }
          else {
            printk(&_LC17,"cfcp_ack_q_work_handl",0x9c);
          }
        }
        if (piVar14 == piVar15) break;
        piVar8 = (int *)*piVar14;
        local_45c = piVar14;
      }
    }
  }
  mutex_unlock(param_1 + -0x10);
  queue_delayed_work_on(1,*(undefined4 *)(iVar3 + 0x2010),param_1,0x14);
  return;
}



/* FUNCTION get_cfcp_frame_to_package @ 00011c0c */

undefined4 get_cfcp_frame_to_package(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c [2];
  
  local_1c[0] = 0;
  __memzero(param_2,0x400);
  iVar1 = cfcp_dequeue_addr_fifo(param_1,param_1 + 0x1464,param_2,local_1c);
  if (iVar1 < 0) {
    printk(&_LC0,"get_cfcp_frame_to_package",0x1a);
  }
  else {
    iVar1 = cfcp_dequeue_addr_fifo(param_1,param_1 + 0x1478,param_2,local_1c);
    if (iVar1 < 0) {
      printk(&_LC1,"get_cfcp_frame_to_package",0x24);
    }
    else {
      iVar1 = cfcp_dequeue_addr_fifo(param_1,param_1 + 0x148c,param_2,local_1c);
      if (iVar1 < 0) {
        printk(&_LC2,"get_cfcp_frame_to_package",0x32);
      }
    }
  }
  return local_1c[0];
}



/* FUNCTION is_filter @ 00011cb4 */

void is_filter(int param_1)

{
  uint local_18;
  
  local_18 = *(uint *)(param_1 + 6) & 0xffffff0f;
  if (local_18 == 0x10103) {
    key_handle(param_1 + 0xc,*(undefined2 *)(param_1 + 10));
  }
  return;
}



/* FUNCTION FUN_00011ce8 @ 00011ce8 */

void FUN_00011ce8(uint param_1,undefined4 param_2,void *param_3,uint param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_460 [7];
  uint local_444;
  uint local_43c;
  uint local_434;
  uint local_42c;
  undefined1 local_420;
  short local_41f;
  short local_41d;
  undefined4 auStack_41b [16];
  undefined1 auStack_3db [959];
  
  puVar7 = local_460;
  __memzero(&local_420,0x400);
  uVar6 = param_1 & 0xff0000;
  __memzero(local_460,0x40);
  local_420 = 0;
  local_460[2] = param_2;
  local_460[3] = param_1;
  local_460[0] = 0;
  local_460[1] = 0;
  local_460[4] = 0;
  if (uVar6 == 0x500000) {
LAB_00011dcc:
    local_43c = param_4 >> 3;
  }
  else {
    if (uVar6 < 0x500001) {
      if (uVar6 != 0x400000) {
        if (uVar6 < 0x400001) {
          if (uVar6 == 0x100000) {
            local_42c = param_4;
            goto LAB_00011d44;
          }
          if (uVar6 != 0x200000) goto LAB_00011d44;
        }
        else if (uVar6 != 0x410000) goto LAB_00011d44;
      }
      local_460[5] = param_4 >> 2;
      goto LAB_00011d44;
    }
    if (uVar6 != 0x610000) {
      if (0x610000 < uVar6) {
        if (uVar6 == 0x700000) {
          local_434 = param_4;
        }
        goto LAB_00011d44;
      }
      if (uVar6 == 0x510000) goto LAB_00011dcc;
      if (uVar6 != 0x600000) goto LAB_00011d44;
    }
    local_444 = param_4 >> 2;
  }
LAB_00011d44:
  puVar8 = auStack_41b;
  do {
    uVar2 = *puVar7;
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    puVar9 = puVar7 + 4;
    puVar7 = puVar7 + 4;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    puVar8 = puVar8 + 4;
  } while (puVar9 != (undefined4 *)&local_420);
  memcpy(auStack_3db,param_3,param_4);
  sVar1 = (short)param_4;
  local_41f = sVar1 + 0x44;
  local_41d = sVar1 + 0x40;
  cfcp_netlink_write(&local_420,(int)(short)(sVar1 + 0x45));
  return;
}



/* FUNCTION FUN_00011dd4 @ 00011dd4 */

void FUN_00011dd4(short *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_428 [1028];
  
  __memzero(auStack_428,0x400);
  if (param_2 != 2) {
    iVar5 = (int)*param_1;
    uVar1 = iVar5 + 2;
    if (param_2 < uVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      do {
        __n = iVar5 - 8;
        uVar3 = *(undefined4 *)((int)param_1 + uVar2 + 2);
        uVar4 = *(undefined4 *)((int)param_1 + uVar2 + 6);
        memcpy(auStack_428,(void *)((int)param_1 + uVar2 + 10),__n);
        if (g_recv_check_log_status != 0) {
          printk(&_LC1,"cfcp_parse_prop_data",0x126,iVar5,uVar3,uVar4);
        }
        FUN_00011ce8(uVar3,uVar4,auStack_428,__n);
        uVar2 = __n + uVar2 + 10;
        if (param_2 - 2 <= uVar2) {
          return;
        }
        iVar5 = (int)*(short *)((int)param_1 + uVar2);
      } while (iVar5 + uVar2 + 2 <= param_2);
      uVar1 = iVar5 + 2;
    }
    printk(&_LC0,"cfcp_parse_prop_data",0x117,param_2,uVar2,uVar1);
  }
  return;
}



/* FUNCTION get_prop_data_length @ 00011eb4 */

int get_prop_data_length(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc) & 0xff0000;
  if (uVar1 == 0x510000) {
LAB_00011ed6:
    return *(int *)(param_1 + 0x24) << 3;
  }
  if (0x510000 < uVar1) {
    if (uVar1 != 0x610000) {
      if (uVar1 == 0x700000) {
        return *(int *)(param_1 + 0x2c);
      }
      if (uVar1 != 0x600000) {
        return 0;
      }
    }
    return *(int *)(param_1 + 0x1c) << 2;
  }
  if (uVar1 != 0x200000) {
    if (uVar1 < 0x200001) {
      if (uVar1 == 0x100000) {
        return *(int *)(param_1 + 0x34);
      }
      return 0;
    }
    if (uVar1 != 0x410000) {
      if (uVar1 == 0x500000) goto LAB_00011ed6;
      if (uVar1 != 0x400000) {
        return 0;
      }
    }
  }
  return *(int *)(param_1 + 0x14) << 2;
}



/* FUNCTION prepare_data_for_transceive @ 00011f14 */

void prepare_data_for_transceive
               (uint param_1,int param_2,undefined4 param_3,void *param_4,size_t *param_5,
               undefined1 *param_6,int *param_7)

{
  size_t sVar1;
  undefined1 uVar2;
  
  if (param_2 == 0x2141701a) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x11;
  }
  *param_6 = uVar2;
  *(uint *)(param_6 + 1) =
       param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
       param_1 >> 0x18;
  *(short *)(param_6 + 5) = (short)*param_5 + 10;
  sVar1 = *param_5;
  *(int *)(param_6 + 9) = param_2;
  *(undefined4 *)(param_6 + 0xd) = param_3;
  *(short *)(param_6 + 7) = (short)sVar1 + 8;
  if (param_4 != (void *)0x0) {
    memcpy(param_6 + 0x11,param_4,*param_5);
  }
  *param_7 = *param_5 + 0x11;
  return;
}



/* FUNCTION send_upgrade_data @ 00011f64 */

undefined4
send_upgrade_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = get_cfcp_device_common();
  pcVar2 = *(code **)(**(int **)(iVar1 + 0x50) + 0x14);
  (*pcVar2)(iVar1,param_1,param_2,pcVar2,param_4);
  return 0;
}



/* FUNCTION send_property @ 00011f80 */

int send_property(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_42c [2];
  undefined4 local_424;
  undefined1 auStack_420 [1024];
  
  local_424 = 0;
  local_42c[0] = param_4;
  if (param_3 == (int *)0x0) {
    printk(&_LC2,"send_property",0x73);
    return -1;
  }
  __memzero(auStack_420,0x400);
  if (param_1 + 0xdebeefd0U < 2) {
    if (param_1 == 0x21411030) {
      if (*param_3 == 0) {
        param_3 = (int *)0x0;
        local_42c[0] = 0;
      }
      if (g_send_data_log_status != 0) {
        printk(&_LC3,"send_property",0x8e);
        uVar1 = 0x15010200;
        goto LAB_00011fc8;
      }
    }
    uVar1 = 0x15010200;
  }
  else {
    uVar1 = 0x15010100;
  }
LAB_00011fc8:
  prepare_data_for_transceive(uVar1,param_1,param_2,param_3,local_42c,auStack_420,&local_424);
  uVar1 = get_cfcp_device_common();
  iVar2 = cfcp_transmission_write(uVar1,auStack_420,local_424,param_5);
  if (iVar2 < 0) {
    printk(&_LC4,"send_property",0x96,iVar2);
  }
  return iVar2;
}



/* FUNCTION set_property_to_MCU @ 0001206c */

undefined4 set_property_to_MCU(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 < 1) {
    return 0;
  }
  puVar4 = (undefined4 *)(param_3 + -4);
  iVar2 = param_1;
  do {
    iVar3 = iVar2 + 0x40;
    uVar1 = get_prop_data_length(iVar2);
    puVar4 = puVar4 + 1;
    send_property(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8),*puVar4,uVar1,param_4);
    iVar2 = iVar3;
  } while (iVar3 != param_1 + param_2 * 0x40);
  return 0;
}



/* FUNCTION cfcp_send_data_to_hal @ 000120a8 */

void cfcp_send_data_to_hal(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_408;
  undefined1 auStack_407 [1023];
  
  uVar3 = *param_1;
  uVar4 = (uint)(ushort)param_1[1];
  uVar1 = uVar3 >> 8 & 0xff;
  uVar2 = uVar3 >> 0x10 & 0xff;
  if (uVar1 == 1 && uVar2 == 1) {
    FUN_00011dd4((int)param_1 + 6,uVar4);
    return;
  }
  if (uVar1 == 0x11 && uVar2 == 0x22) {
    local_408 = 1;
    memcpy(auStack_407,param_1,uVar4 + 6);
    cfcp_netlink_write(&local_408,uVar4 + 7);
  }
  else {
    printk(&_LC5,"cfcp_send_data_to_hal",0x145,
           uVar3 << 0x18 | uVar1 << 0x10 | uVar2 << 8 | uVar3 >> 0x18,uVar1,uVar2);
  }
  return;
}



/* FUNCTION cfcp_transmission_write @ 00012118 */

undefined4
cfcp_transmission_write(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t *psVar6;
  size_t local_82c;
  size_t local_828;
  undefined1 auStack_824 [1020];
  char local_428 [1028];
  
  uVar5 = 0;
  local_828 = 0;
  memset(auStack_824,0,0x3fc);
  local_82c = 0;
  uVar2 = get_field_length(0);
  iVar3 = construct_one_frame(param_2 + 1,(void *)(param_1 + 0x854),&local_82c,*param_2,param_4);
  sVar1 = local_82c;
  if (iVar3 == 0) {
    printk(&_LC6,"cfcp_transmission_write",0x4c);
    uVar4 = 0xffffffea;
  }
  else {
    local_828 = local_82c;
    memcpy(auStack_824,(void *)(param_1 + 0x854),local_82c);
    if (g_change_data_print != 0) {
      if (sVar1 * 3 + 0x1d < 0x401) {
        builtin_strncpy(local_428,"enqueue app data:",0x12);
        if (local_82c != 0xfffffffc) {
          iVar3 = 0x11;
          psVar6 = &local_828;
          do {
            uVar5 = uVar5 + 1;
            sprintf(local_428 + iVar3,"%02x ",(uint)(byte)*psVar6);
            iVar3 = iVar3 + 3;
            psVar6 = (size_t *)((int)psVar6 + 1);
          } while (uVar5 < local_82c + 4);
        }
        printk(&_LC9,local_428);
      }
      else {
        printk(&_LC10);
      }
    }
    iVar3 = cfcp_enqueue_addr_fifo(param_1 + 0x54,param_1 + 0x14cc,&local_828,local_82c + 4);
    if (iVar3 < 0) {
      printk(&_LC11,"cfcp_transmission_write",0x5b);
      uVar4 = 0xffffffea;
    }
    else {
      iVar3 = is_need_ack(auStack_824[uVar2 & 0xffff]);
      if ((iVar3 != 0) && (g_is_use_ack != 0)) {
        cfcp_wait_ack_add_frame(param_1 + 0x1454,&local_828,local_82c + 4);
      }
      __memzero(&local_828,0x400);
      uVar4 = 0;
    }
  }
  return uVar4;
}



/* FUNCTION cfcp_transmission_init @ 00012270 */

int cfcp_transmission_init(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x50);
  iVar1 = cfcp_create_mempools();
  if (iVar1 < 0) {
    printk(&_LC12,"cfcp_transmission_init",0x79);
    iVar1 = -0xc;
  }
  else {
    cfcp_frame_queue_init(param_1 + 0x1454);
    cfcp_protocol_init(param_1 + 0x1d44);
    __mutex_init(param_1 + 0x1ff8,"&dev_data->mutex",&cfcp_init_state);
    __mutex_init(param_1 + 0x2004,"&dev_data->dev_write_mutex",&cfcp_init_state);
    __init_waitqueue_head(param_1 + 0x2014,"&dev_data->wait_queue",&cfcp_init_state);
    *(undefined1 *)(param_1 + 8) = 0;
    __memzero(param_1 + 0xc54,0x400);
    iVar1 = (**(code **)*piVar3)(param_1);
    if (iVar1 < 0) {
      printk(&_LC16,"cfcp_transmission_init",0x8d);
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 8))(param_1);
      if (iVar1 < 0) {
        printk(&_LC17,"cfcp_transmission_init",0x94);
      }
      else {
        iVar1 = (**(code **)(*piVar3 + 0x10))(param_1);
        if (iVar1 < 0) {
          printk(&_LC18,"cfcp_transmission_init",0x9b);
        }
        else {
          iVar1 = cfcp_thread_init(param_1);
          if (iVar1 < 0) {
            printk(&_LC19,"cfcp_transmission_init",0xa2);
            iVar1 = -0xc;
          }
          else {
            iVar2 = __alloc_workqueue_key(&_LC20,0xe000a,1,0,0,*(undefined4 *)(param_1 + 4));
            *(int *)(param_1 + 0x2010) = iVar2;
            if (iVar2 == 0) {
              printk(&_LC21,"cfcp_transmission_init",0xa8);
              iVar1 = -0xc;
            }
            else {
              *(undefined4 *)(param_1 + 0x1d04) = 0xffffffe0;
              *(int *)(param_1 + 0x1d08) = param_1 + 0x1d08;
              *(int *)(param_1 + 0x1d0c) = param_1 + 0x1d08;
              *(code **)(param_1 + 0x1d10) = cfcp_ack_q_work_handl;
              init_timer_key(param_1 + 0x1d14,0x200000,0,0);
              *(int *)(param_1 + 0x1d24) = param_1 + 0x1d04;
              *(undefined **)(param_1 + 0x1d20) = &delayed_work_timer_fn;
              queue_delayed_work_on(1,*(undefined4 *)(param_1 + 0x2010),param_1 + 0x1d04,0x1e);
              *(undefined4 *)(param_1 + 0x1d34) = 0;
              cfcp_init_state = 1;
            }
          }
        }
      }
    }
  }
  return iVar1;
}



/* FUNCTION cfcp_transmission_exit @ 0001242c */

void cfcp_transmission_exit(int param_1)

{
  cfcp_init_state = 0;
  if (cfcp_task != 0) {
    kthread_stop();
  }
  cancel_delayed_work(param_1 + 0x1d04);
  cfcp_frame_queue_exit(param_1 + 0x1454);
  cfcp_protocol_exit(param_1 + 0x1d44);
  return;
}



/* FUNCTION FUN_00012464 @ 00012464 */

int FUN_00012464(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  int iVar4;
  int local_430 [2];
  char local_428 [1028];
  
  iVar1 = *param_3;
  if (0x400 < iVar1 + param_2) {
    unaff_r7 = 0x400 - iVar1;
  }
  iVar4 = param_1 + 0x1054 + iVar1;
  if (iVar1 + param_2 < 0x401) {
    unaff_r7 = param_2;
  }
  *param_3 = 0;
  do {
    if ((**(uint **)(*(int *)(((uint)local_430 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
      return -3;
    }
    iVar1 = dequeue_recv_fifo(param_1,*param_3 + iVar4,unaff_r7 - *param_3);
    if (iVar1 < 0) {
      if (g_change_data_print == 0) {
        return iVar1;
      }
      printk(&_LC0,"read_fix_len",0x35,iVar1);
      return iVar1;
    }
    iVar1 = *param_3 + iVar1;
    *param_3 = iVar1;
    if (iVar1 == unaff_r7) {
      if (g_change_data_print != 0) {
        printk(&_LC1,"read_fix_len",0x3d,unaff_r7);
        if (iVar4 != 0) {
          iVar1 = *param_3;
          if (iVar1 * 3 + 0x12U < 0x401) {
            builtin_strncpy(local_428,"read_fix_len buf::",0x13);
            iVar3 = 0x12;
            for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
              sprintf(local_428 + iVar3,"%02x ",(uint)*(byte *)(iVar4 + iVar2));
              iVar1 = *param_3;
              iVar3 = iVar3 + 3;
            }
            printk(&_LC5,local_428);
          }
          else {
            printk(&_LC6);
          }
        }
        unaff_r7 = *param_3;
      }
      return unaff_r7;
    }
  } while (iVar1 < unaff_r7);
  local_430[0] = unaff_r7;
  printk(&_LC7,"read_fix_len",0x45,iVar1);
  return -2;
}



/* FUNCTION cfcp_parse_package @ 000125d8 */

void cfcp_parse_package(int param_1,code *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  void *__dest;
  size_t __n;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  ushort uVar11;
  uint uVar12;
  void *__src;
  size_t local_468 [3];
  int *local_45c;
  int local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  int local_444;
  code *local_440;
  char *local_43c;
  void *local_438;
  uint local_434;
  size_t local_430;
  size_t local_42c;
  char local_428 [12];
  undefined4 local_41c;
  undefined4 local_418;
  char acStack_414 [11];
  undefined1 local_409 [997];
  
  piVar6 = *(int **)(param_1 + 0x50);
  local_430 = 0;
  local_444 = param_1 + 0x54;
  local_42c = 0;
  local_458 = param_1;
  local_440 = param_2;
  local_450 = get_fields_length(0,3);
  get_fields_length(0,2);
  uVar1 = get_fields_length(0,4);
  local_44c = get_fields_length(6,7);
  uVar1 = uVar1 & 0xff;
  local_454 = get_field_length(0);
  local_448 = get_field_length(7);
  if (start_jiffies == 0) {
    start_jiffies = jiffies;
  }
  piVar10 = &g_change_data_print;
  __dest = (void *)(local_444 + 0x1000);
  __memzero(__dest,0x400);
  (**(code **)(*piVar6 + 4))(local_458,1);
  if (g_change_data_print != 0) {
    printk(&_LC8,"cfcp_parse_package",0x80);
  }
  iVar2 = dequeue_recv_fifo(local_458,__dest,uVar1);
  if (iVar2 < 0) {
    printk(&_LC9,"cfcp_parse_package",0x86,iVar2);
  }
  else {
    if ((g_change_data_print != 0) &&
       (printk(&_LC10,"cfcp_parse_package",0x8b,iVar2), __dest != (void *)0x0)) {
      if (iVar2 * 3 + 0x11U < 0x401) {
        local_45c = &g_change_data_print;
        pbVar8 = (byte *)(local_458 + 0x1054);
        pbVar5 = pbVar8 + iVar2;
        builtin_strncpy(local_428,"pre recv_fra",0xc);
        local_41c._0_1_ = 'm';
        local_41c._1_1_ = 'e';
        local_41c._2_1_ = ' ';
        local_41c._3_1_ = ':';
        local_418._0_1_ = ':';
        local_418._1_1_ = '\0';
        iVar4 = 0x11;
        pcVar3 = "%02x ";
        for (; piVar10 = local_45c, pbVar5 != pbVar8; pbVar8 = pbVar8 + 1) {
          local_43c = pcVar3;
          sprintf(local_428 + iVar4,pcVar3,(uint)*pbVar8);
          iVar4 = iVar4 + 3;
          pcVar3 = local_43c;
        }
        printk(&_LC5,local_428);
      }
      else {
        printk(&_LC6);
      }
    }
    local_42c = iVar2 + local_42c;
    (**(code **)(*piVar6 + 4))(local_458,0);
    if (-1 < **(int **)(*(int *)(((uint)local_468 & 0xffffe000) + 0xc) + 4) << 0x1f) {
      do {
        local_430 = 0;
        if (((int)local_42c < (int)uVar1) &&
           (iVar2 = FUN_00012464(local_458,uVar1 - local_42c,&local_42c), iVar2 < 0)) {
          return;
        }
        if ((*piVar10 != 0) && (printk(&_LC13,"cfcp_parse_package",0xab), __dest != (void *)0x0)) {
          local_43c = local_428;
          pbVar8 = (byte *)(local_458 + 0x1054);
          pbVar5 = pbVar8 + uVar1;
          builtin_strncpy(local_428,"recv_frame :",0xc);
          iVar2 = 0xd;
          local_41c._0_1_ = ':';
          local_41c._1_1_ = '\0';
          for (; pbVar5 != pbVar8; pbVar8 = pbVar8 + 1) {
            pcVar3 = local_43c + iVar2;
            iVar2 = iVar2 + 3;
            sprintf(pcVar3,"%02x ",(uint)*pbVar8);
          }
          printk(&_LC5,local_43c);
        }
        local_42c = uVar1;
        iVar2 = is_find_head(__dest,uVar1,&local_430);
        if ((iVar2 == 0) || ((int)local_430 < (int)uVar1)) {
          local_42c = local_430;
        }
        else {
          if (*piVar10 != 0) {
            printk(&_LC15,"cfcp_parse_package",0xb8);
          }
          iVar2 = (uint)*(ushort *)((int)__dest + (local_450 & 0xff)) + (local_44c & 0xff);
          iVar4 = uVar1 + iVar2;
          uVar11 = (ushort)iVar2;
          if (0x400 < iVar4) {
            iVar2 = 0x400 - uVar1;
            uVar11 = (ushort)iVar2;
            iVar4 = 0x400;
          }
          if ((int)local_430 < iVar4) {
            uVar11 = (short)iVar2 + ((short)uVar1 - (short)local_430);
          }
          uVar12 = (uint)uVar11;
          piVar6 = (int *)(uVar12 + uVar1);
          local_42c = local_430;
          if (((int)local_430 < (int)piVar6) &&
             (iVar2 = FUN_00012464(local_458,uVar12,&local_430), iVar2 < 0)) {
            local_468[0] = local_430;
            piVar9 = (int *)(local_454 & 0xff);
            local_45c = piVar9;
            printk(&_LC16,"cfcp_parse_package",0xd2,uVar12);
            if ((int)(local_430 - (int)piVar9) < (int)(uint)*(ushort *)(local_458 + 0x1d44)) {
              return;
            }
          }
          else {
            local_45c = (int *)(local_454 & 0xff);
          }
          __src = (void *)((int)__dest + (int)local_45c);
          uVar7 = local_448 & 0xff;
          iVar2 = check_CheckSum(__src,(int)piVar6 - ((int)local_45c + (local_448 & 0xff)));
          if (iVar2 == 0) {
            if (__dest != (void *)0x0) {
              if ((int)piVar6 * 3 + 0x20U < 0x401) {
                builtin_strncpy(local_428,"check_sum er",0xc);
                local_41c._0_1_ = 'r';
                local_41c._1_1_ = 'o';
                local_41c._2_1_ = 'r';
                local_41c._3_1_ = '!';
                local_418._0_1_ = '!';
                local_418._1_1_ = '!';
                local_418._2_1_ = ' ';
                local_418._3_1_ = 'f';
                builtin_strncpy(acStack_414,"rame_data :",0xb);
                local_409._0_3_ = CONCAT12(local_409[2],0x3a);
                local_43c = local_428;
                if (piVar6 != (int *)0x0) {
                  pbVar8 = (byte *)(local_458 + 0x1053);
                  pbVar5 = pbVar8 + (int)piVar6;
                  iVar2 = 0x20;
                  local_438 = __dest;
                  local_434 = uVar1;
                  do {
                    pbVar8 = pbVar8 + 1;
                    pcVar3 = local_428 + iVar2;
                    iVar2 = iVar2 + 3;
                    sprintf(pcVar3,"%02x ",(uint)*pbVar8);
                  } while (pbVar8 != pbVar5);
                  uVar1 = local_434;
                  __dest = local_438;
                }
LAB_00012836:
                printk(&_LC5,local_43c);
              }
              else {
LAB_00012a00:
                printk(&_LC6);
              }
            }
          }
          else {
            iVar2 = check_Tail((uVar1 - uVar7) + uVar12 + (int)__dest,uVar7);
            if (iVar2 != 0) {
              if (*piVar10 != 0 && __dest != (void *)0x0) {
                if ((int)piVar6 * 3 + 0xdU < 0x401) {
                  builtin_strncpy(local_428,"recv_frame :",0xc);
                  local_41c._0_1_ = ':';
                  local_41c._1_1_ = '\0';
                  local_43c = local_428;
                  if (piVar6 != (int *)0x0) {
                    pbVar8 = (byte *)(local_458 + 0x1053);
                    iVar2 = 0xd;
                    pbVar5 = pbVar8 + (int)piVar6;
                    local_45c = piVar6;
                    local_438 = __dest;
                    do {
                      pbVar8 = pbVar8 + 1;
                      pcVar3 = local_428 + iVar2;
                      iVar2 = iVar2 + 3;
                      sprintf(pcVar3,"%02x ",(uint)*pbVar8);
                    } while (pbVar5 != pbVar8);
                    __dest = local_438;
                    piVar6 = local_45c;
                  }
                  printk(&_LC5,local_43c);
                }
                else {
                  printk(&_LC6);
                }
              }
              (*local_440)(local_444,piVar6);
              local_42c = 0;
              goto LAB_0001276a;
            }
            if (__dest != (void *)0x0) {
              if (0x400 < (int)piVar6 * 3 + 0x21U) goto LAB_00012a00;
              builtin_strncpy(local_428,"check_tail e",0xc);
              local_41c._0_1_ = 'r';
              local_41c._1_1_ = 'r';
              local_41c._2_1_ = 'o';
              local_41c._3_1_ = 'r';
              local_418._0_1_ = '!';
              local_418._1_1_ = '!';
              local_418._2_1_ = '!';
              local_418._3_1_ = ' ';
              builtin_strncpy(acStack_414,"frame_data ",0xb);
              local_409._0_3_ = 0x3a3a;
              local_43c = local_428;
              if (piVar6 != (int *)0x0) {
                pbVar8 = (byte *)(local_458 + 0x1053);
                pbVar5 = pbVar8 + (int)piVar6;
                iVar2 = 0x21;
                local_438 = __dest;
                local_434 = uVar1;
                do {
                  pbVar8 = pbVar8 + 1;
                  pcVar3 = local_428 + iVar2;
                  iVar2 = iVar2 + 3;
                  sprintf(pcVar3,"%02x ",(uint)*pbVar8);
                } while (pbVar5 != pbVar8);
                uVar1 = local_434;
                __dest = local_438;
              }
              goto LAB_00012836;
            }
          }
          __n = local_42c - (int)local_45c;
          memmove(__dest,__src,__n);
          local_42c = __n;
        }
LAB_0001276a:
      } while (-1 < **(int **)(*(int *)(((uint)local_468 & 0xffffe000) + 0xc) + 4) << 0x1f);
    }
    local_430 = 0;
    printk(&_LC12,"cfcp_parse_package",0x9d);
  }
  return;
}



/* FUNCTION cfcp_device_uart_tcflush @ 00012ae4 */

undefined4 cfcp_device_uart_tcflush(void)

{
  return 0;
}



/* FUNCTION cfcp_device_uart_block @ 00012ae8 */

undefined4 cfcp_device_uart_block(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (param_2 == 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x800;
    return 0;
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffff7ff;
  return 0;
}



/* FUNCTION cfcp_device_uart_init @ 00012b04 */

void cfcp_device_uart_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  __init_waitqueue_head(iVar1 + 8,"&hd_dev->tx_wait_q",&_LANCHOR0,param_4,param_4);
  __init_waitqueue_head(iVar1 + 0x10,"&hd_dev->rx_wait_q",&_LANCHOR0);
  *(undefined2 *)(iVar1 + 0x30) = 0;
  return;
}



/* FUNCTION cfcp_device_uart_write @ 00012b3c */

int cfcp_device_uart_write(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  local_30 = 0;
  uStack_2c = 0;
  iVar3 = 0;
  uVar2 = **(undefined4 **)(*(int *)(param_1 + 0x4c) + 0x78);
  mutex_lock(param_1 + 0x2004);
  uVar4 = *(undefined4 *)(((uint)&local_30 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)&local_30 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  do {
    iVar1 = iVar3;
    if (param_3 < 1) goto LAB_00012bc8;
    while (iVar1 = tty_write_room(uVar2), iVar1 < 0x200) {
      usleep_range(2000,0x834);
    }
    iVar1 = param_3;
    if (0x1ff < param_3) {
      iVar1 = 0x200;
    }
    iVar1 = vfs_write(*(undefined4 *)(param_1 + 0x4c),param_2 + iVar3,iVar1,&local_30);
    param_3 = param_3 - iVar1;
    iVar3 = iVar3 + iVar1;
  } while (-1 < iVar1);
  printk(&_LC9,"cfcp_device_uart_write",0xd5);
LAB_00012bc8:
  *(undefined4 *)(((uint)&local_30 & 0xffffe000) + 8) = uVar4;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  mutex_unlock(param_1 + 0x2004);
  return iVar1;
}



/* FUNCTION cfcp_device_uart_read @ 00012c04 */

int cfcp_device_uart_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar3 = *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8) = 0;
  local_28 = 0;
  uStack_24 = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  iVar2 = 0x50;
  do {
    iVar1 = vfs_read(*(undefined4 *)(param_1 + 0x4c),param_2,param_3,&local_28);
    if (iVar1 != -0xb) break;
    usleep_range(1000,0x44c);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8) = uVar3;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if (iVar1 < 0) {
    if (iVar1 == -0xb) {
      usleep_range(1000,0x44c);
      return -0xb;
    }
    printk(&_LC10,"cfcp_device_uart_read",0x108,iVar1);
  }
  return iVar1;
}



/* FUNCTION cfcp_uart_send_data_to_mcu @ 00012cb4 */

void cfcp_uart_send_data_to_mcu
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x50);
  while (iVar1 = get_cfcp_frame_to_package(param_1 + 0x54,param_1 + 0xc54), 0 < iVar1) {
    pcVar2 = *(code **)(*piVar3 + 0x14);
    (*pcVar2)(param_1,param_1 + 0xc54,iVar1,pcVar2,param_4);
  }
  return;
}



/* FUNCTION dequeue_recv_fifo @ 00012cdc */

void dequeue_recv_fifo(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x50) + 0x18))();
  return;
}



/* FUNCTION cfcp_write_kthread @ 00012ce8 */

void cfcp_write_kthread(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_2c [20];
  
  iVar5 = *(int *)(param_1 + 0x50) + 8;
LAB_00012d04:
  do {
    init_wait_entry(auStack_2c,0);
    iVar1 = prepare_to_wait_event(iVar5,auStack_2c,1);
    do {
      if (iVar1 != 0) {
        if (iVar1 < 0) {
          uVar4 = 0x48;
          puVar3 = &_LC0;
        }
        else {
          uVar4 = 0x57;
          puVar3 = &_LC1;
        }
        printk(puVar3,"cfcp_write_kthread",uVar4);
        goto LAB_00012d04;
      }
      iVar2 = schedule_timeout();
      iVar1 = prepare_to_wait_event(iVar5,auStack_2c,1);
    } while (iVar2 != 0);
    finish_wait(iVar5,auStack_2c);
    cfcp_uart_send_data_to_mcu(param_1);
  } while( true );
}



/* FUNCTION cfcp_read_kthread @ 00012d64 */

void cfcp_read_kthread(undefined4 param_1)

{
  do {
    cfcp_parse_package(param_1,dispatch_one_frame);
  } while( true );
}



/* FUNCTION init_module @ 00012d7c */

undefined4 init_module(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  printk(&_LC1,"cfcp_module_init",9,"MMI2.0",in_r3);
  cfcp_uio_init();
  register_cfcp_device(&cfcp_device_class_data);
  iVar1 = cfcp_transmission_init(&cfcp_device_class_data);
  if (iVar1 < 0) {
    printk(&_LC2,"cfcp_module_init",0x10);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION cleanup_module @ 00012ddc */

void cleanup_module(void)

{
  printk(&_LC3,"cfcp_module_exit",0x19,"MMI2.0");
  cfcp_transmission_exit(&cfcp_device_class_data);
  unregister_cfcp_device(&cfcp_device_class_data);
  cfcp_uio_exit();
  return;
}



/* FUNCTION register_cfcp_device @ 00012e14 */

undefined4 register_cfcp_device(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_24 [2];
  
  uVar3 = 0;
  printk(&_LC17,"register_cfcp_device",0x243);
  mutex_lock(&DAT_000155a4);
  do {
    if ((DAT_00018e2c >> (uVar3 & 0xff) & 1) == 0) {
      printk(&_LC18,"cfcp_device_init",0x1f6,*(undefined4 *)(param_1 + 4));
      iVar1 = alloc_chrdev_region(local_24,0,0x20,*(undefined4 *)(param_1 + 4));
      uVar2 = local_24[0];
      if (iVar1 < 0) {
        printk(&_LC19,"cfcp_device_init",0x1fb);
      }
      else {
        iVar4 = param_1 + 0xc;
        cdev_init(iVar4,cfcp_device_map_ops);
        *(undefined1 **)(param_1 + 0x30) = &__this_module;
        iVar1 = cdev_add(iVar4,uVar2,1);
        if (iVar1 == 0) {
          uVar2 = __class_create(&__this_module,"cfmoto",&DAT_00018e30);
          *(uint *)(param_1 + 0x48) = uVar2;
          if (uVar2 < 0xfffff001) {
            iVar1 = device_create(uVar2,0,local_24[0],0,*(undefined4 *)(param_1 + 4));
            if (iVar1 != 0) {
              iVar1 = sysfs_create_group(iVar1 + 8,&DAT_000135dc);
              if (iVar1 != 0) {
                printk(&_LC24,"cfcp_device_init",0x223);
              }
              printk(&_LC25,"cfcp_device_init",0x226,local_24[0] >> 0x14,local_24[0] & 0xfffff);
              goto LAB_00012f7a;
            }
            printk(&_LC23,"cfcp_device_init",0x21a,local_24[0] >> 0x14,local_24[0] & 0xfffff);
          }
          else {
            printk(&_LC22,"cfcp_device_init",0x210,uVar2);
          }
          cdev_del(iVar4);
          unregister_chrdev_region(local_24[0],1);
        }
        else {
          printk(&_LC20,"cfcp_device_init",0x207,local_24[0] >> 0x14,local_24[0] & 0xfffff);
          unregister_chrdev_region(local_24[0],1);
        }
      }
LAB_00012f7a:
      (&DAT_00018e30)[uVar3] = param_1;
      DAT_00018e2c = 1 << (uVar3 & 0xff) | DAT_00018e2c;
      break;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  mutex_unlock(&DAT_000155a4);
  printk(&_LC26,"register_cfcp_device",0x252);
  return 0;
}



/* FUNCTION unregister_cfcp_device @ 00012fc4 */

undefined4
unregister_cfcp_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  
  printk(&_LC27,"unregister_cfcp_device",0x259,param_4,param_4);
  mutex_lock(&DAT_000155a4);
  uVar2 = 0;
  piVar1 = &DAT_00018e30;
  do {
    if (*piVar1 == param_1) {
      cdev_del(param_1 + 0xc);
      unregister_chrdev_region(*(undefined4 *)(param_1 + 0x40),1);
      device_destroy(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x40));
      class_destroy(*(undefined4 *)(param_1 + 0x48));
      (&DAT_00018e30)[uVar2] = 0;
      DAT_00018e2c = DAT_00018e2c & ~(1 << (uVar2 & 0xff));
      break;
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 0x20);
  mutex_unlock(&DAT_000155a4);
  printk(&_LC28,"unregister_cfcp_device",0x266);
  return 0;
}



/* FUNCTION cfcp_destroy_mempools @ 00013058 */

void cfcp_destroy_mempools(void)

{
  printk(&_LC3,"cfcp_destroy_mempools",0x2f);
  if (_LANCHOR0 != 0) {
    mempool_destroy();
  }
  if (DAT_00018eb4 != 0) {
    kmem_cache_destroy();
  }
  _LANCHOR0 = 0;
  DAT_00018eb4 = 0;
  printk(&_LC4,"cfcp_destroy_mempools",0x3a);
  return;
}



/* FUNCTION cfcp_create_mempools @ 000130a0 */

undefined4 cfcp_create_mempools(void)

{
  printk(&_LC3,"cfcp_create_mempools",0x41);
  DAT_00018eb4 = kmem_cache_create(&_LC5,0x400,0,0,0);
  if ((DAT_00018eb4 == 0) ||
     (_LANCHOR0 = mempool_create(0x40,&mempool_alloc_slab,&mempool_free_slab,DAT_00018eb4),
     _LANCHOR0 == 0)) {
    cfcp_destroy_mempools();
    return 0xfffffff4;
  }
  printk(&_LC4,"cfcp_create_mempools",0x4a);
  return 0;
}



/* FUNCTION cfcp_uio_init @ 00013118 */

undefined4 cfcp_uio_init(void)

{
  undefined4 local_24;
  undefined1 auStack_20 [24];
  
  memset(auStack_20,0,0x18);
  local_24 = 1;
  printk(&_LC2,"cfcp_uio_init",0x72);
  __mutex_init(&DAT_00018ec0,"&netlink_mutex",&_LANCHOR2);
  _LANCHOR0 = __netlink_kernel_create(&init_net,0x16,&__this_module,&local_24);
  if (_LANCHOR0 == 0) {
    printk(&_LC4,"cfcp_uio_init",0x78,0x16);
  }
  else {
    DAT_00018ebc = __netlink_kernel_create(&init_net,0x17,&__this_module,&local_24);
    if (DAT_00018ebc == 0) {
      printk(&_LC4,"cfcp_uio_init",0x7e,0x17);
    }
    else {
      printk(&_LC5,"cfcp_uio_init",0x81);
    }
  }
  return 0xffffffed;
}



/* FUNCTION cfcp_protocol_init @ 000131d4 */

undefined4 cfcp_protocol_init(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  uVar1 = get_protocol_min_bytes();
  *param_1 = uVar1;
  printk(&_LC11,"cfcp_protocol_init",0x208,uVar1);
  memcpy(param_1 + 0x10a,&field_list_example,0xa0);
  puVar2 = param_1;
  do {
    puVar3 = puVar2 + 10;
    *(int *)(puVar2 + 0x10c) = (int)param_1 + *(int *)(puVar2 + 0x112) + 2;
    puVar2 = puVar3;
  } while (puVar3 != param_1 + 0x50);
  return 0;
}



/* FUNCTION key_handle @ 00013228 */

bool key_handle(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  printk(&_LC0,"key_handle",0x33,param_2);
  for (iVar1 = 0; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
    printk(&_LC1,"key_handle",0x36,iVar1,*(undefined1 *)((int)param_1 + iVar1));
  }
  printk(&_LC2,"key_handle",0x38);
  if (7 < param_2) {
    cfcp_key_value_report(*param_1,param_1[1]);
  }
  else {
    printk(&_LC3,"key_handle",0x3e,param_2,8);
  }
  return 7 < param_2;
}



/* FUNCTION cfcp_thread_init @ 000132c8 */

uint cfcp_thread_init(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  printk(&_LC0,"cfcp_thread_init",0x21);
  uVar1 = kthread_create_on_node(cfcp_write_kthread,param_1,0xffffffff,"cfcp_write");
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    uVar2 = 0;
    cfcp_task = uVar1;
  }
  else {
    cfcp_task = uVar1;
    printk(&_LC2,"cfcp_thread_init",0x28,uVar1);
    uVar2 = uVar1;
  }
  printk(&_LC3,"cfcp_thread_init",0x2b);
  uVar1 = kthread_create_on_node(cfcp_read_kthread,param_1,0xffffffff,"cfcp_read");
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    cfcp_task = uVar1;
    printk(&_LC5,"cfcp_thread_init",0x38);
  }
  else {
    cfcp_task = uVar1;
    printk(&_LC2,"cfcp_thread_init",0x33,uVar1);
    uVar2 = uVar1;
  }
  return uVar2;
}



/* FUNCTION cfcp_device_uart_open @ 000133b0 */

undefined4 cfcp_device_uart_open(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];
  
  printk(&_LC2,"cfcp_device_uart_open",0x5b,jiffies);
  uVar2 = *(undefined4 *)(((uint)local_20 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)local_20 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  local_20[0] = 1;
  printk(&_LC3,"cfcp_device_uart_open",100,*param_1);
  uVar1 = filp_open(*param_1,0x902,0);
  *(undefined4 *)(((uint)local_20 & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if ((uVar1 == 0) || (0xfffff000 < uVar1)) {
    printk(&_LC4,"cfcp_device_uart_open",0x7a,0);
    uVar2 = 0xffffffed;
  }
  else {
    param_1[0x13] = uVar1;
    printk(&_LC5,"cfcp_device_uart_open",0x80);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION cfcp_device_uart_close @ 00013476 */

void cfcp_device_uart_close(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  printk(&_LC6,"cfcp_device_uart_close",0x86,param_4,param_4);
  filp_close(*(undefined4 *)(param_1 + 0x4c),0);
  printk(&_LC7,"cfcp_device_uart_close",0x8a);
  return;
}



/* FUNCTION cfcp_device_uart_config @ 000134ac */

void cfcp_device_uart_config(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2020);
  iVar2 = **(int **)(*(int *)(param_1 + 0x4c) + 0x78);
  local_44 = *(undefined4 *)(iVar2 + 0x70);
  local_40 = *(uint *)(iVar2 + 0x74);
  local_3c = *(undefined4 *)(iVar2 + 0x78);
  local_38 = *(uint *)(iVar2 + 0x7c);
  local_34 = *(undefined4 *)(iVar2 + 0x80);
  uStack_30 = *(undefined4 *)(iVar2 + 0x84);
  uStack_2c = *(undefined4 *)(iVar2 + 0x88);
  uStack_28 = *(undefined4 *)(iVar2 + 0x8c);
  local_24 = *(undefined4 *)(iVar2 + 0x90);
  local_20 = *(undefined4 *)(iVar2 + 0x94);
  uStack_1c = *(undefined4 *)(iVar2 + 0x98);
  printk(&_LC8,"cfcp_device_uart_config",0x97,*puVar1,puVar1[1]);
  local_3c = puVar1[1] & 0xfffffebf | 0xcb0;
  local_38 = local_38 & 0xffffffe4;
  local_40 = local_40 & 0xfffffffe;
  local_44 = 4;
  uStack_30 = CONCAT22(0x100,(undefined2)uStack_30);
  local_20 = *puVar1;
  uStack_1c = local_20;
  tty_set_termios(iVar2,&local_44);
  return;
}



/* FUNCTION filp_open @ 0001a000 */

/* WARNING: Control flow encountered bad instruction data */

void filp_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tty_set_termios @ 0001a004 */

/* WARNING: Control flow encountered bad instruction data */

void tty_set_termios(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfs_write @ 0001a008 */

/* WARNING: Control flow encountered bad instruction data */

void vfs_write(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alloc_chrdev_region @ 0001a00c */

/* WARNING: Control flow encountered bad instruction data */

void alloc_chrdev_region(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __class_create @ 0001a010 */

/* WARNING: Control flow encountered bad instruction data */

void __class_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_put @ 0001a014 */

/* WARNING: Control flow encountered bad instruction data */

void skb_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0001a018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kfifo_in @ 0001a01c */

/* WARNING: Control flow encountered bad instruction data */

void __kfifo_in(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_wait @ 0001a024 */

/* WARNING: Control flow encountered bad instruction data */

void finish_wait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION class_destroy @ 0001a028 */

/* WARNING: Control flow encountered bad instruction data */

void class_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0001a02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 0001a030 */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __netlink_kernel_create @ 0001a034 */

/* WARNING: Control flow encountered bad instruction data */

void __netlink_kernel_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prepare_to_wait_event @ 0001a038 */

/* WARNING: Control flow encountered bad instruction data */

void prepare_to_wait_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_create @ 0001a03c */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kfifo_free @ 0001a040 */

/* WARNING: Control flow encountered bad instruction data */

void __kfifo_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mempool_free @ 0001a044 */

/* WARNING: Control flow encountered bad instruction data */

void mempool_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tty_write_room @ 0001a048 */

/* WARNING: Control flow encountered bad instruction data */

void tty_write_room(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wake_up_process @ 0001a04c */

/* WARNING: Control flow encountered bad instruction data */

void wake_up_process(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mempool_create @ 0001a050 */

/* WARNING: Control flow encountered bad instruction data */

void mempool_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule_timeout @ 0001a054 */

/* WARNING: Control flow encountered bad instruction data */

void schedule_timeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queue_delayed_work_on @ 0001a058 */

/* WARNING: Control flow encountered bad instruction data */

void queue_delayed_work_on(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netlink_broadcast @ 0001a05c */

/* WARNING: Control flow encountered bad instruction data */

void netlink_broadcast(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep_range @ 0001a060 */

/* WARNING: Control flow encountered bad instruction data */

void usleep_range(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __alloc_skb @ 0001a064 */

/* WARNING: Control flow encountered bad instruction data */

void __alloc_skb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_alloc @ 0001a068 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cdev_add @ 0001a06c */

/* WARNING: Control flow encountered bad instruction data */

void cdev_add(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_wait_entry @ 0001a070 */

/* WARNING: Control flow encountered bad instruction data */

void init_wait_entry(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_create @ 0001a07c */

/* WARNING: Control flow encountered bad instruction data */

void device_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0001a080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_lock @ 0001a084 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0001a088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfcp_key_value_report @ 0001a08c */

/* WARNING: Control flow encountered bad instruction data */

void cfcp_key_value_report(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netlink_kernel_release @ 0001a090 */

/* WARNING: Control flow encountered bad instruction data */

void netlink_kernel_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysfs_create_group @ 0001a094 */

/* WARNING: Control flow encountered bad instruction data */

void sysfs_create_group(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_stop @ 0001a098 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 0001a09c */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mutex_init @ 0001a0a0 */

/* WARNING: Control flow encountered bad instruction data */

void __mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_delayed_work @ 0001a0a4 */

/* WARNING: Control flow encountered bad instruction data */

void cancel_delayed_work(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0001a0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __memzero @ 0001a0ac */

/* WARNING: Control flow encountered bad instruction data */

void __memzero(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfs_read @ 0001a0b0 */

/* WARNING: Control flow encountered bad instruction data */

void vfs_read(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __init_waitqueue_head @ 0001a0b8 */

/* WARNING: Control flow encountered bad instruction data */

void __init_waitqueue_head(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kthread_create_on_node @ 0001a0c0 */

/* WARNING: Control flow encountered bad instruction data */

void kthread_create_on_node(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0001a0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unregister_chrdev_region @ 0001a0c8 */

/* WARNING: Control flow encountered bad instruction data */

void unregister_chrdev_region(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_unlock @ 0001a0cc */

/* WARNING: Control flow encountered bad instruction data */

void mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION arm_copy_from_user @ 0001a0d0 */

/* WARNING: Control flow encountered bad instruction data */

void arm_copy_from_user(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_timer_key @ 0001a0d4 */

/* WARNING: Control flow encountered bad instruction data */

void init_timer_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION filp_close @ 0001a0d8 */

/* WARNING: Control flow encountered bad instruction data */

void filp_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mempool_destroy @ 0001a0dc */

/* WARNING: Control flow encountered bad instruction data */

void mempool_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_destroy @ 0001a0e0 */

/* WARNING: Control flow encountered bad instruction data */

void device_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ktime_get @ 0001a0e4 */

/* WARNING: Control flow encountered bad instruction data */

void ktime_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION simple_strtoul @ 0001a0ec */

/* WARNING: Control flow encountered bad instruction data */

void simple_strtoul(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mempool_alloc_reverse @ 0001a0f0 */

/* WARNING: Control flow encountered bad instruction data */

void mempool_alloc_reverse(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __alloc_workqueue_key @ 0001a0f4 */

/* WARNING: Control flow encountered bad instruction data */

void __alloc_workqueue_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kfifo_alloc @ 0001a0f8 */

/* WARNING: Control flow encountered bad instruction data */

void __kfifo_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kfifo_out @ 0001a100 */

/* WARNING: Control flow encountered bad instruction data */

void __kfifo_out(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cdev_init @ 0001a104 */

/* WARNING: Control flow encountered bad instruction data */

void cdev_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cdev_del @ 0001a10c */

/* WARNING: Control flow encountered bad instruction data */

void cdev_del(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_destroy @ 0001a110 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


