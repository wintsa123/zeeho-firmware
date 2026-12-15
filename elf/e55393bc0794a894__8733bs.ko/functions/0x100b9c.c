// 功能：实现 restore_bb_register_8733b：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：restore_bb_register_8733b
// 地址：0x100b9c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void restore_bb_register_8733b(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_4 == 0) {
    return;
  }
  puVar3 = (undefined4 *)(param_2 + -4);
  puVar1 = param_3;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar1 + 1;
    odm_set_bb_reg(param_1,*puVar1,0xffffffff,*puVar3);
    puVar1 = puVar2;
  } while (puVar2 != param_3 + param_4);
  return;
}
