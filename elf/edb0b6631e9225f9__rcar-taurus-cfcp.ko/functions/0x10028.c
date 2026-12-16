// 功能：实现 cfcp_device_map_ioctl：处理相关业务逻辑；调用 __memzero、arm_copy_from_user、printk、get_prop_data_length、CARRY4，使用字符串 "cfcp_device_map_ioctl"，并访问全局量 LAB_000100c8，根据条件分支处理。
// 名称：cfcp_device_map_ioctl
// 地址：0x10028
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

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
