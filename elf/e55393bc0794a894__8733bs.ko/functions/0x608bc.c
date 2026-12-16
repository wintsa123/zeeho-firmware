// 功能：实现 rtw_phydm_ability_ops：处理相关业务逻辑；调用 halrf_cmn_info_set、halrf_cmn_info_get，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_phydm_ability_ops
// 地址：0x608bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_phydm_ability_ops(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 0x44f0);
  iVar1 = iVar2 + 0x3e98;
  switch(param_2) {
  case 0:
    *(undefined4 *)(iVar2 + 0x3eb0) = 0;
    *(undefined4 *)(iVar2 + 0x3eb4) = 0;
    halrf_cmn_info_set(iVar1,0,0,0,param_4);
    break;
  case 1:
    *(uint *)(iVar2 + 0x3eb0) = param_3 | *(uint *)(iVar2 + 0x3eb0);
    param_2 = 0;
    break;
  case 2:
    param_2 = 0;
    *(uint *)(iVar2 + 0x3eb0) = *(uint *)(iVar2 + 0x3eb0) & ~param_3;
    *(undefined4 *)(iVar2 + 0x3eb4) = 0;
    break;
  case 3:
    *(undefined4 *)(iVar2 + 0x3f14) = *(undefined4 *)(iVar2 + 0x3eb0);
    uVar3 = halrf_cmn_info_get(iVar1,0);
    *(undefined8 *)(iVar2 + 0xa2c8) = uVar3;
    param_2 = 0;
    break;
  case 4:
    *(undefined4 *)(iVar2 + 0x3eb0) = *(undefined4 *)(iVar2 + 0x3f14);
    *(undefined4 *)(iVar2 + 0x3eb4) = 0;
    halrf_cmn_info_set(iVar1,0,*(undefined4 *)(iVar2 + 0xa2c8),*(undefined4 *)(iVar2 + 0xa2cc),
                       param_4);
    param_2 = 0;
    break;
  case 5:
    param_2 = 0;
    *(uint *)(iVar2 + 0x3eb0) = param_3;
    *(undefined4 *)(iVar2 + 0x3eb4) = 0;
    break;
  case 6:
    param_2 = *(undefined4 *)(iVar2 + 0x3eb0);
    break;
  default:
    param_2 = 0;
  }
  return param_2;
}
