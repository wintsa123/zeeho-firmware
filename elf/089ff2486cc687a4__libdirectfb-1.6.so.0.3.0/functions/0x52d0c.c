// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_at、fusion_vector_remove、fusion_shfree、dfb_surface_deallocate_buffers、direct_messages_derror，使用字符串 "Core/Layers: Could not remove region! "，并访问全局量 LAB_00052d40，根据条件分支处理。
// 名称：FUN_00052d0c
// 地址：0x52d0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00052d0c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  piVar1 = (int *)dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0xc0) + -1;
  if (-1 < iVar4) {
    piVar3 = (int *)(*(int *)(iVar5 + 0xbc) + *(int *)(iVar5 + 0xc0) * 4);
    do {
      piVar3 = piVar3 + -1;
      if (param_1 == *piVar3) goto LAB_00052d40;
      bVar6 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar6);
  }
  iVar4 = -0x20000000;
LAB_00052d40:
  if ((*(code **)(piVar1[6] + 0x34) == (code *)0x0) ||
     (iVar2 = (**(code **)(piVar1[6] + 0x34))
                        (piVar1,piVar1[4],piVar1[5],*(undefined4 *)(param_1 + 0x14c)), iVar2 == 0))
  {
    fusion_vector_remove(iVar5 + 0xb8,iVar4);
    if (*(int *)(param_1 + 0x14c) != 0) {
      fusion_shfree(*(undefined4 *)(iVar5 + 0xcc));
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xfffffff7 | 0x10;
    if ((*(int *)(param_1 + 0x130) != 0) && (*(char *)(param_1 + 300) == '\0')) {
      dfb_surface_deallocate_buffers();
      return 0;
    }
    iVar2 = 0;
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar2,"Core/Layers: Could not remove region!\n");
  }
  return iVar2;
}
