// 功能：实现 dfb_layer_create_context：初始化、分配或创建对象并建立所需关联；调用 dfb_core_create_layer_context、fusion_skirmish_prevail、fusion_object_destroy、dfb_layer_context_init、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_create_context
// 地址：0x528d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_create_context(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar1 = dfb_core_create_layer_context(param_1[1]);
  if (iVar1 == 0) {
    return 0x192fa3be;
  }
  iVar3 = iVar4 + 0x7c;
  iVar2 = fusion_skirmish_prevail(iVar3);
  if (iVar2 != 0) {
    fusion_object_destroy(iVar1);
    return 0x192fa3be;
  }
  iVar2 = dfb_layer_context_init(iVar1,param_1,param_2);
  if (iVar2 != 0) {
    fusion_skirmish_dismiss(iVar3);
    return iVar2;
  }
  iVar4 = fusion_vector_add(iVar4 + 0x98,iVar1);
  if (iVar4 == 0) {
    fusion_skirmish_dismiss(iVar3);
    *param_3 = iVar1;
    iVar1 = 0;
  }
  else {
    fusion_ref_down(iVar1 + 0x20,0);
    fusion_skirmish_dismiss(iVar3);
    iVar1 = 0x192fa3be;
  }
  return iVar1;
}
