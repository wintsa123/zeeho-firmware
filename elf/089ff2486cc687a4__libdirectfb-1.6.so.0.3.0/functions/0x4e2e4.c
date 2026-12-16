// 功能：实现 dfb_gfxcard_wait_serial：执行同步、等待或加解锁操作；调用 dfb_gfxcard_lock、dfb_gfxcard_unlock，操作全局量 LAB_0004e356，根据条件分支处理，读写参数对象字段。
// 名称：dfb_gfxcard_wait_serial
// 地址：0x4e2e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_wait_serial
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  if (card == 0) {
    return 0;
  }
  if (*(char *)(dfb_config + 0x1a) != '\0') {
    return 0;
  }
  iVar1 = dfb_gfxcard_lock();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = card;
  if ((*(char *)(*(int *)(card + 8) + 0x204) != '\0') &&
     (pcVar2 = *(code **)(card + 0x90), pcVar2 != (code *)0x0)) {
    (*pcVar2)(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),pcVar2,card,param_4);
    iVar1 = card;
    *(undefined1 *)(*(int *)(card + 8) + 0x204) = 0;
  }
  iVar3 = 0;
  if (*(code **)(iVar1 + 0x8c) == (code *)0x0) {
    if (*(code **)(iVar1 + 0x70) == (code *)0x0) goto LAB_0004e356;
    iVar1 = (**(code **)(iVar1 + 0x70))(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18))
    ;
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x8c))
                      (*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),param_1);
  }
  if (iVar1 != 0) {
    if (*(code **)(card + 0x6c) != (code *)0x0) {
      (**(code **)(card + 0x6c))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
    }
    *(undefined4 *)(*(int *)(card + 8) + 500) = 0;
    iVar3 = iVar1;
  }
LAB_0004e356:
  dfb_gfxcard_unlock();
  return iVar3;
}
