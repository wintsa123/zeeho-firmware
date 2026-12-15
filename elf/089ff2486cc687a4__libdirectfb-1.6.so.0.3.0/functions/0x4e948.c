// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_shmpool、direct_messages_error、StopHotplug、CoreInputDevice_Deinit_Dispatch、fusion_skirmish_destroy，使用字符串 "DirectFB/Input: StopHotplug() failed with %s "，并访问全局量 DAT_000c0c54，根据条件分支处理。
// 名称：FUN_0004e948
// 地址：0x4e948
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e948(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar1 = dfb_core_shmpool(*(undefined4 *)(param_1 + 4));
  iVar6 = *(int *)(DAT_000c0c54 + 0xc);
  if (iVar6 != 0) {
    iVar2 = *(int *)(iVar6 + 4);
    while( true ) {
      iVar5 = iVar2;
      pcVar3 = *(code **)(*(int *)(iVar6 + 0x14) + 0x20);
      if ((pcVar3 != (code *)0x0) && (*(int *)(*(int *)(iVar6 + 0x14) + 0x28) != 0)) {
        iVar2 = (*pcVar3)();
        if ((iVar2 << 0x1f < 0) &&
           ((iVar2 = (**(code **)(*(int *)(iVar6 + 0x14) + 0x28))(), iVar2 != 0 &&
            (-1 < *direct_config << 0x1c)))) {
          direct_messages_error
                    ("DirectFB/Input: StopHotplug() failed with %s\n",
                     *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x18));
        }
      }
      if (iVar5 == 0) break;
      iVar2 = *(int *)(iVar5 + 4);
      iVar6 = iVar5;
    }
  }
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 != 0) {
    iVar2 = *(int *)(iVar6 + 4);
    while( true ) {
      iVar5 = *(int *)(iVar6 + 0x10);
      iVar7 = *(int *)(iVar6 + 0x14);
      CoreInputDevice_Deinit_Dispatch(iVar5 + 0x130);
      fusion_skirmish_destroy(iVar5 + 0xa8);
      if (*(int *)(iVar6 + 0x18) != 0) {
        iVar4 = *(int *)(iVar7 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = 0;
        (**(code **)(iVar4 + 0x10))();
        if (*(int *)(param_1 + 0x14) != 0) {
          CoreInputHub_RemoveDevice
                    (*(int *)(param_1 + 0x14),*(undefined4 *)(*(int *)(iVar6 + 0x10) + 4));
        }
      }
      iVar4 = *(int *)(iVar7 + 0x90) + -1;
      *(int *)(iVar7 + 0x90) = iVar4;
      if (iVar4 == 0) {
        direct_module_unref(*(undefined4 *)(iVar7 + 0x10));
        direct_free(iVar7);
      }
      fusion_reactor_free(*(undefined4 *)(iVar5 + 0xa4));
      if (*(int *)(iVar5 + 0x84) != 0) {
        fusion_shfree(uVar1);
      }
      if (*(int *)(iVar5 + 200) != 0) {
        fusion_shfree(uVar1);
      }
      fusion_shfree(uVar1,iVar5);
      direct_free(iVar6);
      if (iVar2 == 0) break;
      iVar6 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    CoreInputHub_Destroy();
  }
  return 0;
}
