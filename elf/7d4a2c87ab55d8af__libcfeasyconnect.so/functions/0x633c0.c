// 功能：BaseWidget::show3HzBlinkLight：3Hz 闪烁灯刷新槽——根据 +0xd4/+0xd8/+0xdc/+0xe0 四个闪烁对象的模式分别调用对应 on/off 虚函数，并翻转全局相位 DAT_000d077c。
// 名称：show3HzBlinkLight
// 地址：0x633c0
// 组件：libcfeasyconnect.so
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
    if (DAT_000d077c == 0) {
      (**(code **)(**(int **)(in_r0 + 0x48) + 0xd8))();
      (**(code **)(**(int **)(in_r0 + 0x48) + 0xe4))();
      (**(code **)(**(int **)(in_r0 + 0x48) + 0xf0))();
      piVar1 = *(int **)(in_r0 + 0x48);
LAB_00063444:
      iVar2 = *piVar1;
LAB_00063446:
      pcVar3 = *(code **)(iVar2 + 0xfc);
      goto LAB_000634b8;
    }
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xd4))();
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xe0))();
    (**(code **)(**(int **)(in_r0 + 0x48) + 0xec))();
LAB_00063422:
    piVar1 = *(int **)(in_r0 + 0x48);
  }
  else {
    if (*(int *)(in_r0 + 0xd8) == 2) {
      (**(code **)(iVar2 + 0xe8))(piVar1,1);
      if (DAT_000d077c == 0) {
        iVar2 = **(int **)(in_r0 + 0x48);
        goto LAB_000634ca;
      }
      pcVar3 = *(code **)(**(int **)(in_r0 + 0x48) + 0xe0);
    }
    else {
LAB_000634ca:
      pcVar3 = *(code **)(iVar2 + 0xe4);
    }
    (*pcVar3)();
    iVar2 = **(int **)(in_r0 + 0x48);
    if (*(int *)(in_r0 + 0xdc) == 2) {
      (**(code **)(iVar2 + 0xf4))();
      piVar1 = *(int **)(in_r0 + 0x48);
      if (DAT_000d077c != 0) goto LAB_0006348c;
      iVar2 = *piVar1;
LAB_000634d2:
      pcVar3 = *(code **)(iVar2 + 0xf0);
    }
    else {
      if (*(int *)(in_r0 + 0xdc) != 1) goto LAB_000634d2;
      (**(code **)(iVar2 + 0xf4))();
      piVar1 = *(int **)(in_r0 + 0x48);
LAB_0006348c:
      pcVar3 = *(code **)(*piVar1 + 0xec);
    }
    (*pcVar3)();
    iVar2 = **(int **)(in_r0 + 0x48);
    if (*(int *)(in_r0 + 0xe0) != 2) {
      if (*(int *)(in_r0 + 0xe0) != 1) goto LAB_00063446;
      (**(code **)(iVar2 + 0x100))();
      goto LAB_00063422;
    }
    (**(code **)(iVar2 + 0x100))();
    piVar1 = *(int **)(in_r0 + 0x48);
    if (DAT_000d077c == 0) goto LAB_00063444;
  }
  pcVar3 = *(code **)(*piVar1 + 0xf8);
LAB_000634b8:
  (*pcVar3)();
  DAT_000d077c = DAT_000d077c ^ 1;
  return;
}
