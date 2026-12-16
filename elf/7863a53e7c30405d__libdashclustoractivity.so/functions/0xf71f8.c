// 功能：BaseWidget::show3HzBlinkLight：3Hz 闪烁指示灯切换；对 this+0x48 指示灯对象按其字段 this+0xd4/0xd8/0xdc/0xe0 的状态是否为 2/1 及全局 DAT_021366dc 标志，分组调用 vtable+0xd4..+0x100 的各亮度/闪烁设置方法，最后翻转 DAT_021366dc 标志。
// 名称：show3HzBlinkLight
// 地址：0xf71f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::show3HzBlinkLight() */

void BaseWidget::show3HzBlinkLight(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;
  code *pcVar3;

  piVar1 = *(int **)(in_r0 + 0x48);
  iVar2 = *piVar1;
  if (*(int *)(in_r0 + 0xd4) == 2) {
    (**(code **)(iVar2 + 0xdc))(piVar1,2);
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xe8))(*(int **)(in_r0 + 0x48),2);
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xf4))(*(int **)(in_r0 + 0x48),2);
    (**(code **)(**(int **)(in_r0 + 0x48) + 0x100))(*(int **)(in_r0 + 0x48),2);
    if (DAT_021366dc == 0) {
      (**(code **)(**(int **)(in_r0 + 0x48) + 0xd8))();
      (**(code **)(**(int **)(in_r0 + 0x48) + 0xe4))();
      (**(code **)(**(int **)(in_r0 + 0x48) + 0xf0))();
      piVar1 = *(int **)(in_r0 + 0x48);
LAB_000f727c:
      iVar2 = *piVar1;
LAB_000f727e:
      pcVar3 = *(code **)(iVar2 + 0xfc);
      goto LAB_000f72f0;
    }
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xd4))();
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xe0))();
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xec))();
LAB_000f725a:
    piVar1 = *(int **)(in_r0 + 0x48);
  }
  else {
    if (*(int *)(in_r0 + 0xd8) == 2) {
      (**(code **)(iVar2 + 0xe8))(piVar1,1);
      if (DAT_021366dc == 0) {
        iVar2 = **(int **)(in_r0 + 0x48);
        goto LAB_000f7302;
      }
      pcVar3 = *(code **)(**(int **)(in_r0 + 0x48) + 0xe0);
    }
    else {
LAB_000f7302:
      pcVar3 = *(code **)(iVar2 + 0xe4);
    }
    (*pcVar3)();
    iVar2 = **(int **)(in_r0 + 0x48);
    if (*(int *)(in_r0 + 0xdc) == 2) {
      (**(code **)(iVar2 + 0xf4))();
      piVar1 = *(int **)(in_r0 + 0x48);
      if (DAT_021366dc != 0) goto LAB_000f72c4;
      iVar2 = *piVar1;
LAB_000f730a:
      pcVar3 = *(code **)(iVar2 + 0xf0);
    }
    else {
      if (*(int *)(in_r0 + 0xdc) != 1) goto LAB_000f730a;
      (**(code **)(iVar2 + 0xf4))();
      piVar1 = *(int **)(in_r0 + 0x48);
LAB_000f72c4:
      pcVar3 = *(code **)(*piVar1 + 0xec);
    }
    (*pcVar3)();
    iVar2 = **(int **)(in_r0 + 0x48);
    if (*(int *)(in_r0 + 0xe0) != 2) {
      if (*(int *)(in_r0 + 0xe0) != 1) goto LAB_000f727e;
      (**(code **)(iVar2 + 0x100))();
      goto LAB_000f725a;
    }
    (**(code **)(iVar2 + 0x100))();
    piVar1 = *(int **)(in_r0 + 0x48);
    if (DAT_021366dc == 0) goto LAB_000f727c;
  }
  pcVar3 = *(code **)(*piVar1 + 0xf8);
LAB_000f72f0:
  (*pcVar3)();
  DAT_021366dc = DAT_021366dc ^ 1;
  return;
}
