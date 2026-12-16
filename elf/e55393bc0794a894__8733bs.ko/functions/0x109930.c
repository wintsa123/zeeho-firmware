// 功能：实现 _dpk_lut_sram_read_8733b：查询、读取或获取所需数据；调用 odm_set_bb_reg、odm_write_1byte、odm_get_bb_reg、_dpk_dbg_report_read_8733b、_dpk_lms_iq_check_8733b，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_dpk_lut_sram_read_8733b
// 地址：0x109930
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _dpk_lut_sram_read_8733b(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;

  odm_set_bb_reg(param_1,0x1b00,0xf,8);
  odm_write_1byte(param_1,0x1b08,0x80);
  odm_write_1byte(param_1,0x1bd6,0x42);
  uVar5 = param_2 << 5;
  odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar5 | 0xc0000081);
  odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  uVar4 = 2;
  bVar3 = 0;
  while( true ) {
    bVar3 = bVar3 + 1;
    if (bVar3 == 0x10) {
      odm_write_1byte(param_1,0x1bd6,0x43);
      odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar5 | 0xc0000081);
      odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
      uVar4 = 2;
      bVar3 = 0;
      while( true ) {
        bVar3 = bVar3 + 1;
        if (bVar3 == 0x10) {
          odm_set_bb_reg(param_1,0x1bdc,0xffffffff,0);
          iVar2 = _dpk_dbg_report_read_8733b(param_1,0x53);
          return iVar2 != 0;
        }
        odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar4 | uVar5 | 0xc0000081);
        uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
        if ((2 < bVar3) && (iVar2 = _dpk_lms_iq_check_8733b(param_1,bVar3,uVar1), iVar2 != 0))
        break;
        uVar4 = uVar4 + 2;
      }
      return false;
    }
    odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar5 | uVar4 | 0xc0000081);
    uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
    if ((2 < bVar3) && (iVar2 = _dpk_lms_iq_check_8733b(param_1,bVar3,uVar1), iVar2 != 0)) break;
    uVar4 = uVar4 + 2;
  }
  return false;
}
