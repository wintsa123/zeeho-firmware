// 功能：实现 halrf_iqk_psd：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg、halrf_get_iqk_psd_data、phydm_division64、CARRY4，操作全局量 LAB_000fd2ac、LAB_000fd32c，根据条件分支处理，包含循环遍历。
// 名称：halrf_iqk_psd
// 地址：0xfd278
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_psd(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int local_2c;

  *(undefined4 *)(param_1 + 0x27e8) = 0x100;
  if (param_5._2_2_ == 2) {
    if ((*(uint *)(param_1 + 0x50) & 0x3040000) != 0) {
      uVar3 = 0x100;
      local_2c = 5;
      iVar7 = 1;
      goto LAB_000fd2ac;
    }
    local_2c = odm_get_bb_reg(param_1,0x1b1c,0xe0000);
    if (local_2c == 0) {
      iVar7 = 1;
    }
    else if (local_2c == 3) {
      iVar7 = 8;
    }
    else if (local_2c == 4) {
      iVar7 = 0x10;
    }
    else {
      iVar7 = 0x20;
    }
    odm_set_bb_reg(param_1,0x1b1c,0xe0000,0);
LAB_000fd32c:
    uVar3 = *(uint *)(param_1 + 0x27e8);
    if (uVar3 != 0) goto LAB_000fd2ac;
  }
  else {
    local_2c = odm_get_bb_reg(param_1,0x1b1c,0xe0000);
    if (local_2c == 0) {
      iVar7 = 1;
    }
    else if (local_2c == 3) {
      iVar7 = 8;
    }
    else if (local_2c == 4) {
      iVar7 = 0x10;
    }
    else {
      iVar7 = 0x20;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      odm_set_bb_reg(param_1,0x1b1c,0xe0000,0);
      goto LAB_000fd32c;
    }
    uVar3 = *(uint *)(param_1 + 0x27e8);
    if (uVar3 == 0) goto LAB_000fd376;
LAB_000fd2ac:
    puVar4 = (undefined4 *)(param_1 + 0x27e8);
    uVar5 = 0;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    if (param_3 < param_4) {
      puVar4 = (undefined4 *)(param_1 + 0x27e8);
      do {
        if (param_3 < param_2) {
          uVar3 = param_3;
          if ((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) {
            uVar3 = ~param_2 + param_3 & 0xfff;
          }
        }
        else {
          uVar3 = param_3 - param_2;
        }
        lVar1 = 0;
        iVar6 = 0;
        do {
          lVar8 = halrf_get_iqk_psd_data(param_1,uVar3);
          lVar1 = lVar8 + lVar1;
          uVar5 = (uint)lVar1;
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar7);
        uVar2 = phydm_division64(uVar5 * 10,
                                 ((int)((ulonglong)lVar1 >> 0x20) * 5 +
                                  (uint)CARRY4(uVar5,uVar5) * 2 + (uint)CARRY4(uVar5 * 2,uVar5 * 2)
                                 + (uint)CARRY4(uVar5 * 4,uVar5)) * 2 +
                                 (uint)CARRY4(uVar5 * 5,uVar5 * 5),iVar7,0);
        puVar4 = puVar4 + 1;
        *puVar4 = uVar2;
        param_3 = param_3 + 1;
      } while (param_4 != param_3);
    }
    if ((*(uint *)(param_1 + 0x50) & 0x20c000) == 0) {
      return;
    }
    odm_set_bb_reg(param_1,0x1b1c,0xe0000,local_2c);
    return;
  }
LAB_000fd376:
  if (param_3 < param_4) {
    puVar4 = (undefined4 *)(param_1 + 0x27e8);
    do {
      if (param_3 < param_2) {
        iVar7 = param_3 + 0xb00;
      }
      else {
        iVar7 = param_3 - param_2;
      }
      uVar2 = halrf_get_iqk_psd_data(param_1,iVar7);
      puVar4 = puVar4 + 1;
      *puVar4 = uVar2;
      param_3 = param_3 + 1;
    } while (param_4 != param_3);
  }
  return;
}
