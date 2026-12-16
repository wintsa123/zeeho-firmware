// 功能：实现 halrf_reload_bprf：处理相关业务逻辑；调用 odm_set_rf_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_reload_bprf
// 地址：0xf2000
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_reload_bprf(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_4 != 0) {
    iVar3 = 0;
    do {
      if (param_5 != 0) {
        puVar2 = (undefined4 *)(param_3 + -4 + iVar3 * 0x10);
        uVar1 = 0;
        do {
          puVar2 = puVar2 + 1;
          odm_set_rf_reg(param_1,uVar1 & 0xff,*param_2,0xfffff,*puVar2);
          uVar1 = uVar1 + 1;
        } while (uVar1 != param_5);
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 1;
    } while (param_4 != iVar3);
  }
  return;
}
