// 功能：实现 phydm_read_cckpd_para_type4：查询、读取或获取所需数据；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] bw=%dM, Nrx=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_read_cckpd_para_type4
// 地址：0xe94a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_read_cckpd_para_type4(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte local_30 [8];
  undefined1 local_28;
  undefined1 local_27;

  if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
    return;
  }
  uVar3 = odm_get_bb_reg(param_1,0x9b0,0xc);
  iVar4 = odm_get_bb_reg(param_1,0x1a2c,0x60000);
  bVar1 = odm_get_bb_reg(param_1,0x1ac8,0xffffffff);
  uVar2 = odm_get_bb_reg(param_1,0x1acc,0xffffffff);
  uVar5 = odm_get_bb_reg(param_1,0x1ad0,0xffffffff);
  odm_get_bb_reg(param_1,0x1ad4,0xffffffff);
  local_30[1] = (byte)uVar5 & 0x1f;
  local_27 = (undefined1)((uVar5 & 0x1ffffff) >> 0x14);
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) &&
     (uVar5 = iVar4 + 1U & 0xff, 3 < rtw_drv_log_level)) {
    local_30[0] = bVar1;
    local_28 = uVar2;
    printk("%s%sRTW: [PHYDM] bw=%dM, Nrx=%d\n",&_LC0,&_LC0,0x14 << (uVar3 & 0xff),uVar5);
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      iVar4 = ((uVar5 - 1) + (uVar3 & 0xff) * 4) * 2;
      printk("%s%sRTW: [PHYDM] lv=%d, readback CS_th=0x%x, PD th=0x%x\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x5f30),local_30[iVar4 + 1],local_30[iVar4]);
    }
  }
  return;
}
