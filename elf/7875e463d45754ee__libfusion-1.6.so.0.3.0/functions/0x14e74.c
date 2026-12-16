// 功能：实现 fusion_object_pool_enum：处理相关业务逻辑；调用 fusion_skirmish_prevail、fusion_hash_iterate、fusion_skirmish_dismiss，操作全局量 LAB_00014a8c_1，根据条件分支处理，读写参数对象字段。
// 名称：fusion_object_pool_enum
// 地址：0x14e74
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_object_pool_enum(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar1 = fusion_skirmish_prevail(param_1 + 8);
  if (iVar1 == 0) {
    local_24 = param_1;
    uStack_20 = param_2;
    local_1c = param_3;
    fusion_hash_iterate(*(undefined4 *)(param_1 + 0x24),&LAB_00014a8c_1,&local_24);
    fusion_skirmish_dismiss(param_1 + 8);
    return 0;
  }
  return 0x192fa3be;
}
