// 功能：实现 halrf_get_psd_data：查询、读取或获取所需数据；调用 odm_get_bb_reg、odm_set_bb_reg、ODM_delay_us，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_get_psd_data
// 地址：0xfc9aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint halrf_get_psd_data(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if ((*(char *)(param_1 + 0x4e) - 2U & 0xfd) == 0) {
    if (*(int *)(param_1 + 0x27e4) == 0) {
      iVar4 = 100;
    }
    else {
      iVar4 = 0;
    }
  }
  else {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x50) & 0x20a6;
  uVar7 = 0xf44;
  if (uVar2 == 0) {
    uVar7 = 0x8b4;
  }
  uVar6 = 0x808;
  if (uVar2 != 0) {
    uVar6 = 0x910;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x10000) == 0) {
    uVar2 = 0x400000;
    uVar5 = 0xffbffc00;
  }
  else {
    uVar2 = 0x10000000;
    uVar5 = 0xeffffc00;
  }
  uVar1 = odm_get_bb_reg(param_1,uVar6,0xffffffff,0xeffffc00,param_4);
  param_2 = uVar5 & uVar1 | param_2;
  odm_set_bb_reg(param_1,uVar6,0xffffffff,param_2);
  odm_set_bb_reg(param_1,uVar6,0xffffffff,uVar2 | param_2);
  if (iVar4 != 0) {
    iVar3 = 0;
    do {
      ODM_delay_us(1);
      iVar3 = iVar3 + 1;
    } while (iVar4 != iVar3);
  }
  uVar2 = odm_get_bb_reg(param_1,uVar7,0xffffffff);
  if ((*(uint *)(param_1 + 0x50) & 0x12000) == 0) {
    uVar2 = uVar2 & 0xffff;
  }
  else {
    uVar2 = (uVar2 & 0xffffff) >> 5;
  }
  return uVar2;
}
