// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、mmc_retune_hold、__aeabi_uidiv、mmc_wait_for_cmd、__memzero，使用字符串 "mmc_do_erase"，并访问全局量 LAB_00010bac，根据条件分支处理。
// 名称：FUN_00010b60
// 地址：0x10b60
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00010b60(int *param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_3c;
  uint local_30;

  memset(&local_54,0,0x34);
  mmc_retune_hold(*param_1);
  uVar3 = param_1[0x56];
  if (uVar3 == 0) {
    iVar7 = param_1[0x52];
    if (iVar7 == 1) {
      iVar6 = (param_3 - param_2) + 1;
      local_54 = 0x20;
      if (-1 < param_1[0x53] << 0x1d) {
        param_2 = param_2 << 9;
        param_3 = param_3 << 9;
      }
      goto LAB_00010bac;
    }
    iVar6 = param_1[0x55];
    iVar2 = __aeabi_uidiv(param_3,iVar6);
    iVar6 = __aeabi_uidiv(param_2,iVar6);
    iVar6 = (iVar2 + 1) - iVar6;
    if (-1 < param_1[0x53] << 0x1d) goto LAB_00010cfa;
  }
  else {
    iVar6 = ((param_3 >> (uVar3 & 0xff)) + 1) - (param_2 >> (uVar3 & 0xff));
    iVar7 = param_1[0x52];
    if (-1 < param_1[0x53] << 0x1d) {
LAB_00010cfa:
      param_2 = param_2 << 9;
      param_3 = param_3 << 9;
    }
    if (iVar7 == 1) {
      local_54 = 0x20;
      goto LAB_00010bac;
    }
  }
  local_54 = 0x23;
LAB_00010bac:
  local_3c = 0x95;
  local_50 = param_2;
  iVar7 = mmc_wait_for_cmd(*param_1,&local_54,0);
  if (iVar7 == 0) {
    __memzero(&local_54,0x34);
    if (param_1[0x52] == 1) {
      local_54 = 0x21;
    }
    else {
      local_54 = 0x24;
    }
    local_3c = 0x95;
    local_50 = param_3;
    iVar7 = mmc_wait_for_cmd(*param_1,&local_54,0);
    if (iVar7 == 0) {
      __memzero(&local_54,0x34);
      local_54 = 0x26;
      local_50 = param_4;
      if (param_1[0x52] == 1) {
        if (param_1[0xb0] == 0) {
          uVar3 = iVar6 * 0xfa;
        }
        else {
          uVar3 = iVar6 * param_1[0xb0] + param_1[0xb1];
        }
        if (uVar3 < 1000) {
          uVar3 = 1000;
        }
      }
      else {
        uVar3 = FUN_00010160(param_1,param_4,iVar6);
      }
      uVar4 = *(uint *)(*param_1 + 0x194);
      bVar1 = uVar4 == 0 || uVar3 <= uVar4;
      if (bVar1) {
        local_3c = 0x49d;
        local_30 = uVar3;
      }
      else {
        local_3c = 0x95;
      }
      iVar7 = mmc_wait_for_cmd(*param_1,&local_54,0);
      if (iVar7 == 0) {
        iVar7 = *param_1;
        uVar5 = 0;
        if ((-1 < (int)(*(uint *)(iVar7 + 0x174) << 0x1b)) &&
           (((uint)bVar1 & *(uint *)(iVar7 + 0x174) >> 9) == 0)) {
          iVar7 = __msecs_to_jiffies(uVar3);
          iVar7 = jiffies + iVar7;
          do {
            __memzero(&local_54,0x34);
            local_50 = param_1[0x51] << 0x10;
            local_3c = 0x15;
            local_54 = 0xd;
            iVar6 = mmc_wait_for_cmd(*param_1,&local_54,0);
            if ((iVar6 != 0) || ((local_4c & 0xfdf92000) != 0)) {
              printk(&_LC10,iVar6,local_4c);
              uVar5 = 0xfffffffb;
              iVar7 = *param_1;
              goto LAB_00010cbe;
            }
            if (iVar7 - jiffies < 0) {
              iVar7 = *(int *)(*param_1 + 0x34);
              if (iVar7 == 0) {
                iVar7 = *(int *)(*param_1 + 0x10);
              }
              uVar5 = 0xfffffffb;
              printk(&_LC11,iVar7,"mmc_do_erase");
              iVar7 = *param_1;
              goto LAB_00010cbe;
            }
          } while ((-1 < (int)(local_4c << 0x17)) || ((local_4c & 0x1fff) >> 9 == 7));
          iVar7 = *param_1;
          uVar5 = 0;
        }
      }
      else {
        printk(&_LC9,iVar7,local_4c);
        uVar5 = 0xfffffffb;
        iVar7 = *param_1;
      }
    }
    else {
      printk(&_LC8,iVar7,local_4c);
      uVar5 = 0xfffffffb;
      iVar7 = *param_1;
    }
  }
  else {
    printk(&_LC7,iVar7,local_4c);
    uVar5 = 0xfffffffb;
    iVar7 = *param_1;
  }
LAB_00010cbe:
  mmc_retune_release(iVar7);
  return uVar5;
}
