// 功能：实现 dfb_gfxcard_flush：复制、移动或整理数据；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss，根据条件分支处理，返回处理结果。
// 名称：dfb_gfxcard_flush
// 地址：0x4917c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_flush(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 in_r3;
  int iVar4;

  iVar1 = card;
  iVar4 = *(int *)(card + 8) + 0x1d4;
  iVar2 = fusion_skirmish_prevail(iVar4);
  if (iVar2 == 0) {
    if ((*(char *)(*(int *)(card + 8) + 0x204) != '\0') &&
       (pcVar3 = *(code **)(iVar1 + 0x90), pcVar3 != (code *)0x0)) {
      (*pcVar3)(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),pcVar3,card,in_r3);
      *(undefined1 *)(*(int *)(card + 8) + 0x204) = 0;
    }
    fusion_skirmish_dismiss(iVar4);
  }
  return iVar2;
}
