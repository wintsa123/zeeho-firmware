// 功能：实现 phydm_edcca_thre_calc_jgr3：处理相关业务逻辑；调用 phydm_set_edcca_threshold，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_thre_calc_jgr3
// 地址：0xdb252
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_thre_calc_jgr3(int param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;

  bVar1 = *(byte *)(param_1 + 0x3d53);
  if (**(char **)(param_1 + 0x104) == '\x01') {
    cVar3 = *(char *)(param_1 + 0x217);
    *(char *)(param_1 + 0x454) = (char)((int)cVar3 - 0xcU);
    if ((uint)bVar1 < ((int)cVar3 - 0xcU & 0xff)) {
      cVar3 = bVar1 + 0xc;
    }
    cVar2 = cVar3 - *(char *)(param_1 + 0x218);
  }
  else {
    uVar4 = bVar1 + 8;
    if (uVar4 < 0x30) {
      uVar4 = 0x30;
    }
    cVar3 = (char)uVar4;
    cVar2 = cVar3 + -8;
  }
  *(char *)(param_1 + 0x46c) = cVar3;
  *(char *)(param_1 + 0x46d) = cVar2;
  phydm_set_edcca_threshold();
  return;
}
