// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_shmpool、gGetDriverInfo、gGetDeviceInfo、dfb_system_videoram_length、dfb_system_auxram_length，使用字符串 "DirectFB/Graphics: %s %s %d.%d (%s) "，并访问全局量 LAB_000488a4，根据条件分支处理。
// 名称：FUN_00048668
// 地址：0x48668
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x000c0f34 : 0x00048778 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00048668(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_34;
  int local_30;
  int iStack_2c;

  uVar2 = dfb_core_shmpool();
  *(undefined4 *)(param_2 + 4) = param_1;
  *(int *)(param_2 + 8) = param_3;
  card = param_2;
  gGetDriverInfo(param_3 + 0x14);
  gGetDeviceInfo(param_3 + 0x114);
  if (*(int *)(param_3 + 0x1b8) == 0) {
    *(undefined4 *)(param_3 + 0x1b8) = 0x7fffffff;
  }
  if (*(int *)(param_3 + 0x1bc) == 0) {
    *(undefined4 *)(param_3 + 0x1bc) = 0x7fffffff;
  }
  iVar3 = dfb_system_videoram_length();
  if (iVar3 != 0) {
    iVar8 = *(int *)(dfb_config + 0x9c);
    if (iVar8 < iVar3 && 0 < iVar8) {
      iVar3 = iVar8;
    }
    *(int *)(param_3 + 4) = iVar3;
  }
  iVar3 = dfb_system_auxram_length();
  if (iVar3 != 0) {
    iVar8 = *(int *)(dfb_config + 0xec);
    if (0 < iVar8 && iVar8 < iVar3) {
      iVar3 = iVar8;
    }
    *(int *)(param_3 + 8) = iVar3;
  }
  direct_modules_explore_directory(dfb_graphics_drivers);
  iVar3 = dfb_system_caps();
  if ((iVar3 << 0x1f < 0) && (uVar4 = dfb_core_shmpool(param_1), dfb_graphics_drivers._8_4_ != 0)) {
    iVar3 = dfb_graphics_drivers._8_4_;
    do {
      while( true ) {
        iVar8 = *(int *)(iVar3 + 4);
        puVar5 = (undefined4 *)direct_module_ref(iVar3);
        if (puVar5 != (undefined4 *)0x0) break;
LAB_000488a4:
        iVar3 = iVar8;
        if (iVar8 == 0) goto LAB_0004872c;
      }
      if ((*(int *)(card + 0xc) != 0) || (iVar6 = (*(code *)*puVar5)(), iVar6 == 0)) {
        direct_module_unref(iVar3);
        goto LAB_000488a4;
      }
      (*(code *)puVar5[1])(card,*(int *)(card + 8) + 0x14);
      iVar6 = card;
      uVar7 = *(undefined4 *)(iVar3 + 0x18);
      *(int *)(card + 0xc) = iVar3;
      *(undefined4 **)(iVar6 + 0x10) = puVar5;
      iVar3 = *(int *)(iVar6 + 8);
      uVar7 = fusion_shstrdup(uVar4,uVar7);
      *(undefined4 *)(iVar3 + 0x10) = uVar7;
      iVar3 = iVar8;
    } while (iVar8 != 0);
  }
LAB_0004872c:
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    if (-1 < *direct_config << 0x1e) {
      direct_messages_info
                ("DirectFB/Graphics: %s %s %d.%d (%s)\n",param_3 + 0x144,param_3 + 0x114,
                 *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),param_3 + 0x44);
    }
    cVar1 = *(char *)(dfb_config + 0x1a);
  }
  else {
    uVar4 = direct_calloc(1,*(undefined4 *)(param_3 + 0x10c));
    uVar7 = *(undefined4 *)(param_3 + 0x110);
    *(undefined4 *)(param_2 + 0x14) = uVar4;
    uVar4 = fusion_shcalloc(uVar2,1,uVar7);
    iVar8 = card;
    *(undefined4 *)(param_3 + 0x1d0) = uVar4;
    *(undefined4 *)(iVar8 + 0x18) = uVar4;
    iVar3 = (**(code **)(iVar3 + 8))(iVar8,iVar8 + 0x68,*(undefined4 *)(iVar8 + 0x14),uVar4,param_1)
    ;
    if (iVar3 != 0) {
      fusion_shfree(uVar2,*(undefined4 *)(param_3 + 0x1d0));
      fusion_shfree(uVar2,*(undefined4 *)(param_3 + 0x10));
      direct_free(*(undefined4 *)(card + 0x14));
      card = 0;
      return iVar3;
    }
    if (*(int *)(dfb_config + 0x6c0) == 0) {
      FUN_00048140(param_2);
    }
    else {
      local_34 = 0x48141;
      local_30 = param_2;
      iStack_2c = iVar3;
      fusion_call_execute2(core_dfb + 0x34,0x80000001,0,&local_34,0xc,0);
    }
    cVar1 = *(char *)(dfb_config + 0x1a);
  }
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(param_3 + 0x188);
    uVar4 = *(undefined4 *)(param_3 + 0x18c);
    uVar7 = *(undefined4 *)(param_3 + 400);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x184);
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    *(undefined4 *)(param_2 + 0x24) = uVar4;
    *(undefined4 *)(param_2 + 0x28) = uVar7;
    uVar2 = *(undefined4 *)(param_3 + 0x198);
    uVar4 = *(undefined4 *)(param_3 + 0x19c);
    uVar7 = *(undefined4 *)(param_3 + 0x1a0);
    uVar9 = *(undefined4 *)(param_3 + 0x1a4);
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_3 + 0x194);
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(undefined4 *)(param_2 + 0x34) = uVar4;
    *(undefined4 *)(param_2 + 0x38) = uVar7;
    *(undefined4 *)(param_2 + 0x3c) = uVar9;
    uVar2 = *(undefined4 *)(param_3 + 0x1ac);
    uVar4 = *(undefined4 *)(param_3 + 0x1b0);
    uVar7 = *(undefined4 *)(param_3 + 0x1b4);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_3 + 0x1a8);
    *(undefined4 *)(param_2 + 0x44) = uVar2;
    *(undefined4 *)(param_2 + 0x48) = uVar4;
    *(undefined4 *)(param_2 + 0x4c) = uVar7;
    uVar2 = *(undefined4 *)(param_3 + 0x1bc);
    uVar4 = *(undefined4 *)(param_3 + 0x1c0);
    uVar7 = *(undefined4 *)(param_3 + 0x1c4);
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_3 + 0x1b8);
    *(undefined4 *)(param_2 + 0x54) = uVar2;
    *(undefined4 *)(param_2 + 0x58) = uVar4;
    *(undefined4 *)(param_2 + 0x5c) = uVar7;
    uVar2 = *(undefined4 *)(param_3 + 0x1cc);
    *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_3 + 0x1c8);
    *(undefined4 *)(param_2 + 100) = uVar2;
  }
  else if ((*(int *)(param_2 + 0x94) != 0) &&
          (*(undefined4 *)(param_2 + 0x94) = 0, -1 < *direct_config << 0x1e)) {
    direct_messages_info("DirectFB/Graphics: Acceleration disabled (by \'no-hardware\')\n");
  }
  uVar2 = dfb_core_world(param_1);
  fusion_skirmish_init2(param_3 + 0x1d4,"GfxCard",uVar2,*(undefined1 *)(fusion_config + 0xc));
  if (__DFB_CoreRegisterHook != (code *)0x0) {
    (*__DFB_CoreRegisterHook)(param_1,card,__DFB_CoreRegisterHookCtx);
  }
  return 0;
}
