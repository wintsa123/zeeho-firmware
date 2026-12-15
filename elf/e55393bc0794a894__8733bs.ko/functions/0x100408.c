// 功能：实现 phydm_cck_gi_bound_8733b：处理相关业务逻辑；调用 odm_get_bb_reg，读写参数对象字段。
// 名称：phydm_cck_gi_bound_8733b
// 地址：0x100408
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_gi_bound_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;

  uVar1 = odm_get_bb_reg(param_1,0x1a38,0x3f80,param_4,param_4);
  uVar2 = odm_get_bb_reg(param_1,0x1a38,0x1fc000);
  *(undefined1 *)(param_1 + 0x6428) = uVar1;
  *(undefined1 *)(param_1 + 0x6429) = uVar2;
  return;
}
