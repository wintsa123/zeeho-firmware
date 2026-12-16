// 功能：实现 dfb_surface_pool_allocate：初始化、分配或创建对象并建立所需关联；调用 dfb_surface_allocation_create、fusion_skirmish_prevail、dfb_pixelformat_name、direct_messages_warn、printf，使用字符串 "dfb_surface_pool_allocate"，并访问全局量 DAT_000c0cf8，根据条件分支处理。
// 名称：dfb_surface_pool_allocate
// 地址：0x5b500
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_allocate(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c [2];

  local_2c[0] = 0;
  iVar5 = *(int *)(&DAT_000c0cf8 + *(int *)(param_1 + 0x20) * 4);
  iVar4 = *(int *)(param_2 + 200);
  iVar1 = dfb_surface_allocation_create(core_dfb,param_2,param_1,local_2c);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar6 = param_1 + 4;
  iVar1 = fusion_skirmish_prevail(iVar6);
  if (iVar1 == 0) {
    if ((((*(int *)(dfb_config + 0x654) << 0x1b < 0) &&
         (iVar1 = *(int *)(iVar4 + 0xd0), *(int *)(dfb_config + 0x660) <= iVar1)) &&
        (iVar3 = *(int *)(iVar4 + 0xd4), *(int *)(dfb_config + 0x664) <= iVar3)) &&
       (-1 < *direct_config << 0x1d)) {
      uVar2 = dfb_pixelformat_name(*(undefined4 *)(param_2 + 0xd4));
      direct_messages_warn
                ("dfb_surface_pool_allocate","surface_pool.c",0x315,
                 "allocate-buffer %4dx%4d %6s, surface-caps 0x%08x",iVar1,iVar3,uVar2,
                 *(undefined4 *)(iVar4 + 0xe0));
    }
    if (DAT_000c0d54 != '\0') {
      printf("%s, width = %d, height = %d\n","dfb_surface_pool_allocate",*(int *)(iVar4 + 0xd0),
             *(int *)(iVar4 + 0xd4));
    }
    iVar1 = (**(code **)(iVar5 + 0x20))
                      (param_1,*(undefined4 *)(param_1 + 0xcc),
                       *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4),param_2,
                       local_2c[0],*(undefined4 *)(local_2c[0] + 0xcc));
    if (DAT_000c0d54 != '\0') {
      DAT_000c0d4c = DAT_000c0d4c + *(int *)(local_2c[0] + 0xd0);
      DAT_000c0d60 = DAT_000c0d60 + *(int *)(iVar4 + 0xd4) * *(int *)(iVar4 + 0xd0) * 4;
      DAT_000c0d48 = DAT_000c0d48 + 1;
      printf("%s, finally alloc size = %d, DFB usage = %d, GPU usage = %d, difference = %d\n",
             "dfb_surface_pool_allocate",*(int *)(local_2c[0] + 0xd0),DAT_000c0d60,DAT_000c0d4c,
             DAT_000c0d4c - DAT_000c0d60);
      FUN_0005ab9c();
    }
    if (iVar1 == 0) {
      *(uint *)(local_2c[0] + 0xd8) = *(uint *)(local_2c[0] + 0xd8) & 0xfffffffe;
      fusion_vector_add(param_2 + 0xd8);
      fusion_vector_add(param_1 + 0xd0,local_2c[0]);
      iVar4 = local_2c[0] + 0x20;
      *(uint *)(local_2c[0] + 0xe4) = *(uint *)(local_2c[0] + 0xe4) | 3;
      iVar1 = fusion_ref_up(iVar4,1);
      if ((iVar1 == 0) && (iVar1 = fusion_ref_down(iVar4,0), iVar1 != 0)) {
        fusion_ref_down(iVar4,1);
      }
      fusion_skirmish_dismiss(iVar6);
      *param_3 = local_2c[0];
      return 0;
    }
    *(uint *)(local_2c[0] + 0xd8) = *(uint *)(local_2c[0] + 0xd8) | 0x2000;
    fusion_skirmish_dismiss(iVar6);
  }
  else {
    iVar1 = 0x192fa3be;
  }
  fusion_ref_down(local_2c[0] + 0x20,0);
  return iVar1;
}
