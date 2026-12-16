// 功能：实现 dfb_surface_buffer_create：初始化、分配或创建对象并建立所需关联；调用 dfb_core_create_surface_buffer、memcpy、fusion_vector_init、fusion_object_set_lock、fusion_ref_add_permissions，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_buffer_create
// 地址：0x598b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_buffer_create
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24 [2];

  iVar1 = dfb_core_create_surface_buffer();
  if (iVar1 == 0) {
    return 0x192fa3be;
  }
  uVar3 = *(undefined4 *)(param_2 + 0xd8);
  *(int *)(iVar1 + 200) = param_2;
  *(undefined4 *)(iVar1 + 0xd0) = param_3;
  *(undefined4 *)(iVar1 + 0xd4) = uVar3;
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xb4) = 1;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  memcpy((void *)(iVar1 + 0xec),(void *)(param_2 + 0xcc),0x9c);
  uVar3 = *(undefined4 *)(param_2 + 0x168);
  uVar4 = *(undefined4 *)(param_2 + 0x16c);
  uVar2 = *(uint *)(param_2 + 0xe0);
  *(undefined4 *)(iVar1 + 400) = param_4;
  *(undefined4 *)(iVar1 + 0x188) = uVar3;
  *(undefined4 *)(iVar1 + 0x18c) = uVar4;
  if ((uVar2 & 4) == 0) {
    *(uint *)(iVar1 + 0xcc) = (uint)((uVar2 & 2) == 0);
  }
  else {
    *(undefined4 *)(iVar1 + 0xcc) = 3;
  }
  fusion_vector_init(iVar1 + 0xd8,2,*(undefined4 *)(param_2 + 0x204));
  fusion_object_set_lock(iVar1,param_2 + 0xac);
  fusion_ref_add_permissions(iVar1 + 0x20,0,1);
  iVar5 = *(int *)(param_2 + 0x168);
  *param_5 = iVar1;
  if (iVar5 << 0x15 < 0) {
    iVar5 = dfb_surface_pools_lookup(*(undefined4 *)(param_2 + 0x15c),&local_28);
    if ((iVar5 != 0) || (iVar5 = dfb_surface_pool_allocate(local_28,iVar1,local_24), iVar5 != 0)) {
      fusion_object_destroy(iVar1);
      return iVar5;
    }
    dfb_surface_allocation_update(local_24[0],2);
  }
  fusion_object_activate(iVar1);
  return 0;
}
