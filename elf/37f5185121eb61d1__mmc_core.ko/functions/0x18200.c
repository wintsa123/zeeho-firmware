// 功能：实现 mmc_io_rw_extended：处理相关业务逻辑；调用 memset、warn_slowpath_null、__aeabi_uidiv、sg_alloc_table、sg_next，使用字符串 "drivers/mmc/core/sdio_ops.c"，并访问全局量 LAB_0001837e，根据条件分支处理。
// 名称：mmc_io_rw_extended
// 地址：0x18200
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_io_rw_extended(int *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
                      uint param_7,uint param_8)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *local_e0 [3];
  undefined1 auStack_d4 [16];
  undefined1 auStack_c4 [4];
  undefined4 *local_c0;
  undefined1 *local_bc;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_78;
  int local_70;
  undefined1 auStack_5c [8];
  uint local_54;
  uint local_50;
  int local_4c;
  undefined4 local_48;
  uint local_38;
  uint *local_30;

  memset(auStack_c4,0,0x34);
  memset(&local_90,0,0x34);
  memset(auStack_5c,0,0x34);
  uVar8 = *(uint *)(*param_1 + 0x180);
  if (param_8 == 0) {
    warn_slowpath_null("drivers/mmc/core/sdio_ops.c",0x81);
  }
  if ((param_4 & 0xfffe0000) == 0) {
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x80000000;
    }
    local_bc = auStack_5c;
    local_c0 = &local_90;
    local_8c = 0;
    if (param_5 != 0) {
      local_8c = 0x4000000;
    }
    local_8c = param_4 << 9 | param_3 << 0x1c | uVar4 | local_8c;
    local_90 = 0x35;
    if (param_7 == 0) {
      if (param_8 != 0x200) {
        local_8c = local_8c | param_8;
      }
    }
    else {
      local_8c = local_8c | param_7 | 0x8000000;
    }
    if (param_7 == 0) {
      param_7 = 1;
    }
    uVar4 = param_7 * param_8;
    local_54 = param_8;
    if (param_2 == 0) {
      local_48 = 0x200;
    }
    else {
      local_48 = 0x100;
    }
    local_78 = 0x1b5;
    local_50 = param_7;
    iVar3 = __aeabi_uidiv(uVar4 - 1,uVar8);
    local_38 = iVar3 + 1;
    if (1 < local_38) {
      iVar3 = sg_alloc_table(local_e0,local_38,0x24000c0);
      if (iVar3 != 0) {
        return -0xc;
      }
      uVar10 = uVar8;
      if (uVar4 <= uVar8) {
        uVar10 = uVar4;
      }
      local_30 = local_e0[0];
      uVar5 = *local_e0[0];
      uVar6 = mem_map + (param_6 + 0x40000000 >> 0xc) * 0x20;
      if ((mem_map & 3) == 0) {
        uVar9 = 0;
        uVar2 = param_6 + uVar8 + 0x40000000;
        do {
          uVar7 = uVar2;
          local_e0[0][2] = uVar10;
          *local_e0[0] = uVar6 | uVar5 & 3;
          local_e0[0][1] = param_6 & 0xfff;
          uVar9 = uVar9 + 1;
          local_e0[0] = (uint *)sg_next();
          uVar4 = uVar4 - uVar8;
          if (local_38 <= uVar9) {
            mmc_set_data_timeout(auStack_5c,param_1);
            mmc_wait_for_req(*param_1,auStack_c4);
            sg_free_table(local_e0);
            goto LAB_0001837e;
          }
          uVar5 = *local_e0[0];
          uVar6 = mem_map + (uVar7 >> 0xc) * 0x20;
          uVar10 = uVar8;
          if (uVar4 <= uVar8) {
            uVar10 = uVar4;
          }
          uVar2 = uVar7 + uVar8;
          param_6 = uVar7;
        } while ((mem_map & 3) == 0);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x18350);
      (*pcVar1)();
    }
    local_30 = (uint *)auStack_d4;
    local_38 = 1;
    sg_init_one(local_30,param_6,uVar4);
    mmc_set_data_timeout(auStack_5c,param_1);
    mmc_wait_for_req(*param_1,auStack_c4);
LAB_0001837e:
    if (local_70 != 0) {
      return local_70;
    }
    if (local_4c != 0) {
      return local_4c;
    }
    if (*(int *)(*param_1 + 0x174) << 0x1b < 0) {
      return 0;
    }
    if ((int)(local_88 << 0x14) < 0) {
      return -5;
    }
    if (-1 < (int)(local_88 << 0x16)) {
      if ((local_88 & 0x100) == 0) {
        return 0;
      }
      return -0x22;
    }
  }
  return -0x16;
}
