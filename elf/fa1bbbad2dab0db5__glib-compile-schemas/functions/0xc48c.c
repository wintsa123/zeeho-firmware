// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slice_alloc0、g_variant_type_new、g_string_new、g_string_new_len，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000c48c
// 地址：0xc48c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000c48c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = g_slice_alloc0(0x44);
  uVar2 = g_variant_type_new(param_1);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  *(uint *)(iVar1 + 8) = (uint)(param_2 != 0);
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_4;
  if (param_5 == (undefined4 *)0x0) {
    uVar2 = g_string_new(0);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  else {
    uVar2 = g_string_new_len(*param_5,param_5[1]);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  return iVar1;
}
