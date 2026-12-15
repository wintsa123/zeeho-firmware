// 功能：实现 dfb_surface_pool_initialize2：初始化、分配或创建对象并建立所需关联；调用 direct_messages_error、pools、dfb_core_shmpool、fusion_shcalloc、direct_messages_warn，使用字符串 "Core/SurfacePool: Maximum number of pools (%d…"，并访问全局量 DAT_000c0d18，根据条件分支处理。
// 名称：dfb_surface_pool_initialize2
// 地址：0x5ac6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_initialize2
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;

  if (DAT_000c0d18 == 8) {
    if (*direct_config << 0x1c < 0) {
      iVar4 = 0x192fa3c3;
    }
    else {
      iVar4 = 0x192fa3c3;
      direct_messages_error("Core/SurfacePool: Maximum number of pools (%d) reached!\n");
    }
  }
  else {
    uVar1 = dfb_core_shmpool();
    iVar2 = fusion_shcalloc(uVar1,1,0xec);
    iVar4 = DAT_000c0d18;
    if (iVar2 == 0) {
      direct_messages_warn("dfb_surface_pool_initialize2","surface_pool.c",0xcc,"out of memory");
      return 0x192fa3b2;
    }
    pcVar5 = (code *)*param_2;
    *(undefined4 *)(iVar2 + 0xe4) = uVar1;
    iVar7 = DAT_000c0d18 * 4;
    *(int *)(iVar2 + 0x20) = DAT_000c0d18;
    DAT_000c0d18 = DAT_000c0d18 + 1;
    *(undefined4 **)(&DAT_000c0cf8 + iVar7) = param_2;
    (&DAT_000c0cd8)[iVar4] = iVar2;
    if (pcVar5 != (code *)0x0) {
      uVar3 = (*pcVar5)();
      *(undefined4 *)(iVar2 + 0xc0) = uVar3;
    }
    if ((code *)param_2[1] != (code *)0x0) {
      uVar3 = (*(code *)param_2[1])();
      *(undefined4 *)(iVar2 + 0xc4) = uVar3;
    }
    if ((code *)param_2[2] != (code *)0x0) {
      uVar3 = (*(code *)param_2[2])();
      *(undefined4 *)(iVar2 + 200) = uVar3;
    }
    if (*(int *)(iVar2 + 0xc0) != 0) {
      iVar4 = fusion_shcalloc(*(undefined4 *)(iVar2 + 0xe4),1);
      *(int *)(iVar2 + 0xcc) = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0x192fa3b2;
        direct_messages_warn("init_pool","surface_pool.c",0x525,"out of memory");
        iVar7 = *(int *)(iVar2 + 0x20);
        goto LAB_0005adf4;
      }
    }
    if (*(int *)(iVar2 + 0xc4) != 0) {
      iVar7 = *(int *)(iVar2 + 0x20);
      iVar4 = direct_calloc(1);
      *(int *)(&DAT_000c0cb8 + iVar7 * 4) = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0x192fa3b2;
        fusion_shfree(*(undefined4 *)(iVar2 + 0xe4),*(undefined4 *)(iVar2 + 0xcc));
        direct_messages_warn("init_pool","surface_pool.c",0x52d,"out of memory");
        iVar7 = *(int *)(iVar2 + 0x20);
        goto LAB_0005adf4;
      }
    }
    fusion_vector_init(iVar2 + 0xd0,4,*(undefined4 *)(iVar2 + 0xe4));
    iVar4 = (*(code *)param_2[3])
                      (param_1,iVar2,*(undefined4 *)(iVar2 + 0xcc),
                       *(undefined4 *)(&DAT_000c0cb8 + *(int *)(iVar2 + 0x20) * 4),param_3,
                       iVar2 + 0x24);
    if (iVar4 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar4,"Core/SurfacePool: Initializing \'%s\' failed!\n",iVar2 + 0x90)
        ;
      }
      iVar7 = *(int *)(iVar2 + 0x20);
      if (*(int *)(&DAT_000c0cb8 + iVar7 * 4) != 0) {
        direct_free();
        iVar7 = *(int *)(iVar2 + 0x20);
        *(undefined4 *)(&DAT_000c0cb8 + iVar7 * 4) = 0;
      }
      if (*(int *)(iVar2 + 0xcc) != 0) {
        fusion_shfree(*(undefined4 *)(iVar2 + 0xe4));
        iVar7 = *(int *)(iVar2 + 0x20);
        *(undefined4 *)(iVar2 + 0xcc) = 0;
      }
LAB_0005adf4:
      *(undefined4 *)(&DAT_000c0cf8 + iVar7 * 4) = 0;
      DAT_000c0d18 = DAT_000c0d18 + -1;
      (&DAT_000c0cd8)[iVar7] = 0;
      fusion_shfree(uVar1,iVar2);
      return iVar4;
    }
    iVar4 = param_2[0xc];
    uVar6 = *(uint *)(iVar2 + 0x24) & 0xfffffff3;
    *(uint *)(iVar2 + 0x24) = uVar6;
    if (iVar4 != 0) {
      *(uint *)(iVar2 + 0x24) = uVar6 | 4;
    }
    if (param_2[0xd] != 0) {
      *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 8;
    }
    uVar1 = dfb_core_world(param_1);
    fusion_skirmish_init2(iVar2 + 4,iVar2 + 0x90,uVar1,*(undefined1 *)(fusion_config + 0xc));
    if ((*(int *)(iVar2 + 0xe8) == 0) && (1 < DAT_000c0d18)) {
      *(undefined4 *)(iVar2 + 0xe8) = DAT_000c0cd8;
    }
    FUN_0005abf8(iVar2 + 0x8c);
    *param_4 = iVar2;
    iVar4 = 0;
  }
  return iVar4;
}
