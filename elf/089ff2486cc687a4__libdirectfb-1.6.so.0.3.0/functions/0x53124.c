// 功能：实现 dfb_layer_region_create：初始化、分配或创建对象并建立所需关联；调用 dfb_layer_at、dfb_core_create_layer_region、fusion_ref_up、fusion_object_destroy、dfb_core_world，使用字符串 "Layer Region"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_region_create
// 地址：0x53124
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_region_create(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  piVar1 = (int *)dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  iVar5 = *piVar1;
  iVar2 = dfb_core_create_layer_region(piVar1[1]);
  if (iVar2 == 0) {
    return 0x192fa3be;
  }
  iVar3 = fusion_ref_up(param_1 + 0x20,1);
  if (iVar3 != 0) {
    fusion_object_destroy(iVar2);
    return 0x192fa3be;
  }
  iVar3 = piVar1[1];
  *(int *)(iVar2 + 0xa8) = param_1;
  uVar4 = dfb_core_world(iVar3);
  iVar3 = fusion_skirmish_init2
                    (iVar2 + 0xac,"Layer Region",uVar4,*(undefined1 *)(fusion_config + 0xc),param_4)
  ;
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar2 + 0xa8);
    *(undefined4 *)(iVar2 + 0xa8) = 0;
    fusion_ref_down(iVar5 + 0x20,1);
    fusion_object_destroy(iVar2);
    return 0x192fa3be;
  }
  fusion_object_set_lock(iVar2,iVar2 + 0xac);
  iVar5 = *(int *)(iVar5 + 0x40);
  *(undefined4 *)(iVar2 + 200) = 0x10;
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0xac) + 8;
  }
  *(int *)(iVar2 + 0x150) = iVar5;
  CoreLayerRegion_Init_Dispatch(piVar1[1],iVar2,iVar2 + 0x154);
  fusion_object_activate(iVar2);
  dfb_layer_context_add_region(param_1,iVar2);
  *param_2 = iVar2;
  return 0;
}
