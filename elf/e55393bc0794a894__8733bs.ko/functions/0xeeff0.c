// 功能：实现 phydm_mp_set_single_tone_jgr3：设置、写入或发送数据；调用 odm_get_rf_reg、odm_set_bb_reg、odm_set_rf_reg，操作全局量 LAB_000ef292、LAB_000ef26c，根据条件分支处理，包含循环遍历。
// 名称：phydm_mp_set_single_tone_jgr3
// 地址：0xeeff0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_set_single_tone_jgr3(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = param_3;
  if (3 < param_3) {
    bVar6 = param_3 == 4;
    param_3 = 0;
    uVar4 = (uint)bVar6;
  }
  bVar1 = odm_get_rf_reg(param_1,0,0x18,0xff);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    if (param_2 == 0) {
      if (0xe < bVar1) {
        uVar5 = 1;
        goto LAB_000ef292;
      }
      odm_set_bb_reg(param_1,0x1a9c,0x100000,1);
      odm_set_bb_reg(param_1,0x1a14,0x300,0);
      uVar5 = 1;
LAB_000ef26c:
      if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
        odm_set_bb_reg(param_1,0x2a24,0x2000,0);
      }
LAB_000ef292:
      odm_set_bb_reg(param_1,0x1d58,0xff8,0);
      if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
        for (; param_3 <= uVar4; param_3 = param_3 + 1 & 0xff) {
          if (param_3 < uVar5) {
            odm_set_rf_reg(param_1,param_3,0,0xfffff,*(undefined4 *)(param_1 + param_3 * 4 + 0x641c)
                          );
            odm_set_rf_reg(param_1,param_3,0x58,2,0);
          }
        }
        return;
      }
      for (; param_3 <= uVar4; param_3 = param_3 + 1 & 0xff) {
        if (param_3 < uVar5) {
          iVar3 = param_1 + param_3 * 4;
          odm_set_rf_reg(param_1,param_3,0,0xfffff,*(undefined4 *)(iVar3 + 0x641c));
          odm_set_rf_reg(param_1,param_3,1,0xfffff,*(undefined4 *)(iVar3 + 0x6420));
          odm_set_rf_reg(param_1,param_3,0x58,2,0);
          odm_set_rf_reg(param_1,param_3,5,1,1);
        }
      }
      return;
    }
    if (0xe < bVar1) {
      uVar5 = 1;
      goto LAB_000ef034;
    }
    odm_set_bb_reg(param_1,0x1a9c,0x100000,0);
    odm_set_bb_reg(param_1,0x1a14,0x300,3);
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      uVar5 = 1;
      goto LAB_000ef034;
    }
    uVar5 = 1;
  }
  else {
    if (param_2 == 0) {
      uVar5 = 2;
      goto LAB_000ef26c;
    }
    uVar5 = 2;
  }
  odm_set_bb_reg(param_1,0x2a24,0x2000,1);
LAB_000ef034:
  odm_set_bb_reg(param_1,0x1d58,0xff8,0x1ff);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    for (; param_3 <= uVar4; param_3 = param_3 + 1 & 0xff) {
      if (param_3 < uVar5) {
        uVar2 = odm_get_rf_reg(param_1,param_3,0,0xfffff);
        *(undefined4 *)(param_1 + param_3 * 4 + 0x641c) = uVar2;
        odm_set_rf_reg(param_1,param_3,0,0xf0000,2);
        odm_set_rf_reg(param_1,param_3,0,0x1f,0);
        odm_set_rf_reg(param_1,param_3,0x58,2,1);
      }
    }
  }
  else {
    for (; param_3 <= uVar4; param_3 = param_3 + 1 & 0xff) {
      if (param_3 < uVar5) {
        odm_set_rf_reg(param_1,param_3,5,1,0);
        uVar2 = odm_get_rf_reg(param_1,param_3,0,0xfffff);
        iVar3 = param_1 + param_3 * 4;
        *(undefined4 *)(iVar3 + 0x641c) = uVar2;
        odm_set_rf_reg(param_1,param_3,0,0xf0000,2);
        uVar2 = odm_get_rf_reg(param_1,param_3,1,0xfffff);
        *(undefined4 *)(iVar3 + 0x6420) = uVar2;
        odm_set_rf_reg(param_1,param_3,1,0x3f,0);
        odm_set_rf_reg(param_1,param_3,0x58,2,1);
      }
    }
  }
  return;
}
