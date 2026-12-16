// 功能：实现 __mmc_switch：处理相关业务逻辑；调用 memset、mmc_retune_hold、mmc_wait_for_cmd、__msecs_to_jiffies、software_udf，使用字符串 "__mmc_switch"，并访问全局量 LAB_00015792，根据条件分支处理。
// 名称：__mmc_switch
// 地址：0x1572c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __mmc_switch(int *param_1,uint param_2,int param_3,int param_4,uint param_5,byte param_6,
                char param_7,char param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_a4;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_78;
  uint local_6c;
  undefined1 local_68;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  undefined4 local_44;

  iVar9 = *param_1;
  uVar10 = (uint)param_6;
  param_2 = param_2 | param_3 << 0x10;
  memset(&local_90,0,0x34);
  mmc_retune_hold(iVar9);
  if ((param_5 == 0) || (*(uint *)(iVar9 + 0x194) == 0 || param_5 <= *(uint *)(iVar9 + 0x194))) {
    local_8c = param_2 | param_4 << 8 | 0x3000000;
    if (uVar10 != 0) {
      local_78 = 0x49d;
      local_6c = param_5;
      uVar11 = uVar10;
      goto LAB_00015792;
    }
  }
  else {
    local_8c = param_2 | param_4 << 8 | 0x3000000;
  }
  uVar11 = 0;
  local_78 = 0x95;
LAB_00015792:
  local_90 = 6;
  if (param_3 == 0xa5) {
    local_68 = 1;
  }
  iVar2 = mmc_wait_for_cmd(iVar9,&local_90,3);
  if ((iVar2 == 0) && (uVar10 != 0)) {
    if ((uVar11 & (*(uint *)(iVar9 + 0x174) & 0x3ff) >> 9) != 0) {
      param_8 = '\0';
    }
    bVar12 = param_5 == 0;
    if (bVar12) {
      iVar3 = 60000;
      param_5 = 600000;
    }
    else {
      iVar3 = __msecs_to_jiffies(param_5);
    }
    local_a4 = 0;
    iVar6 = jiffies + 1;
    uVar8 = 0;
    do {
      iVar1 = jiffies;
      if (param_7 != '\0') {
        memset(&local_5c,0,0x34);
        if ((param_1 == (int *)0x0) || (iVar4 = *param_1, iVar4 == 0)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)software_udf(2,0x158ee);
          (*pcVar7)();
        }
        local_5c = 0xd;
        if (-1 < *(int *)(iVar4 + 0x174) << 0x1b) {
          local_58 = param_1[0x51] << 0x10;
        }
        if (param_8 == '\0') {
          local_44 = 0x195;
        }
        else {
          local_44 = 0x191;
        }
        iVar4 = mmc_wait_for_cmd(iVar4,&local_5c,3);
        if (iVar4 != 0) goto LAB_00015898;
        uVar8 = local_54;
      }
      uVar5 = *(uint *)(iVar9 + 0x174);
      if ((uVar11 & (uVar5 & 0x3ff) >> 9) != 0) {
joined_r0x0001591c:
        if ((uVar5 & 0x10) != 0) {
LAB_000158f4:
          if ((uVar8 & 4) != 0) {
            iVar2 = -0x4a;
          }
          goto LAB_0001589a;
        }
        break;
      }
      pcVar7 = *(code **)(*(int *)(iVar9 + 0x144) + 0x24);
      if (pcVar7 != (code *)0x0) {
        iVar4 = (*pcVar7)(iVar9);
        if (iVar4 == 0) {
          uVar5 = *(uint *)(iVar9 + 0x174);
          goto joined_r0x0001591c;
        }
        uVar5 = *(uint *)(iVar9 + 0x174);
        local_a4 = uVar10;
      }
      if ((int)(uVar5 << 0x1b) < 0) goto LAB_000158f4;
      if ((param_7 == '\0') && (*(int *)(*(int *)(iVar9 + 0x144) + 0x24) == 0)) {
        if (param_5 < 10) {
          _cond_resched();
          if (param_5 < 3 && bVar12) {
            (*system_freezable_wq)(param_5 * 1000);
          }
          else {
            iVar3 = param_5 - 1;
            do {
              iVar3 = iVar3 + -1;
              (*_device_add)(0xccccb60);
            } while (iVar3 != -1);
          }
        }
        else {
          msleep(param_5);
        }
        goto LAB_0001589a;
      }
      if ((iVar6 + iVar3) - iVar1 < 0) {
        if ((uVar8 & 0x1fff) >> 9 == 7) {
          local_a4 = local_a4 | 1;
        }
        if (local_a4 != 0) {
          iVar3 = *(int *)(iVar9 + 0x34);
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar9 + 0x10);
          }
          iVar2 = -0x6e;
          printk(&_LC2,iVar3,"__mmc_switch");
          goto LAB_0001589a;
        }
        break;
      }
    } while (((uVar8 & 0x1fff) >> 9 == 7) || (local_a4 != 0));
    iVar4 = FUN_000152b0(iVar9,uVar8);
LAB_00015898:
    iVar2 = iVar4;
  }
LAB_0001589a:
  mmc_retune_release(iVar9);
  return iVar2;
}
