// 功能：实现 dfb_gfxcard_lock：执行同步、等待或加解锁操作；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_gfxcard_lock
// 地址：0x4896c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_lock(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;

  iVar1 = card;
  iVar5 = *(int *)(card + 8);
  iVar2 = fusion_skirmish_prevail(iVar5 + 0x1d4);
  if (iVar2 == 0) {
    if ((param_1 << 0x1e < 0) && (pcVar4 = *(code **)(iVar1 + 0x70), pcVar4 != (code *)0x0)) {
      iVar3 = card;
      if ((*(char *)(*(int *)(card + 8) + 0x204) != '\0') &&
         (*(code **)(card + 0x90) != (code *)0x0)) {
        (**(code **)(card + 0x90))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
        iVar3 = card;
        pcVar4 = *(code **)(iVar1 + 0x70);
        *(undefined1 *)(*(int *)(card + 8) + 0x204) = 0;
      }
      iVar3 = (*pcVar4)(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18));
      if (iVar3 != 0) {
        if (*(code **)(iVar1 + 0x6c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x6c))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
        }
        *(undefined4 *)(iVar5 + 500) = 0;
        fusion_skirmish_dismiss(iVar5 + 0x1d4);
        return iVar3;
      }
    }
    iVar3 = *(int *)(iVar5 + 0x1f0);
    if ((iVar3 << 0x1c < 0) && (*(code **)(iVar1 + 0x6c) != (code *)0x0)) {
      (**(code **)(iVar1 + 0x6c))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
      iVar3 = *(int *)(iVar5 + 0x1f0);
    }
    if (iVar3 << 0x1d < 0) {
      if (*(code **)(iVar1 + 0x74) != (code *)0x0) {
        (**(code **)(iVar1 + 0x74))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
      }
      *(undefined4 *)(iVar5 + 500) = 0;
    }
    *(int *)(iVar5 + 0x1f0) = param_1;
  }
  return iVar2;
}
