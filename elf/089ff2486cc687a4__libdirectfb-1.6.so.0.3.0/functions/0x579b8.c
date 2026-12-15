// 功能：实现 dfb_surface_deallocate_buffers：处理相关业务逻辑；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_surface_buffer_deallocate，操作全局量 LAB_00057a12、LAB_00057a22，根据条件分支处理，包含循环遍历。
// 名称：dfb_surface_deallocate_buffers
// 地址：0x579b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_deallocate_buffers(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 0xac;
  iVar1 = fusion_skirmish_prevail(iVar5);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0x168) & 0x400) != 0) {
    fusion_skirmish_dismiss(iVar5);
    return 0x192fa3ad;
  }
  if (*(int *)(param_1 + 0xe0) << 0xe < 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
    iVar2 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar2;
    if (iVar1 < 1) goto LAB_00057a12;
    iVar4 = 2;
  }
  else {
    iVar2 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar2;
    if (*(int *)(param_1 + 0x1c8) < 1) goto LAB_00057a22;
    iVar4 = 1;
  }
  do {
    iVar3 = 0;
    while( true ) {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      dfb_surface_buffer_deallocate(*(undefined4 *)(iVar2 + iVar1));
      iVar1 = *(int *)(param_1 + 0x1c8);
      if (iVar1 <= iVar3) break;
      iVar2 = *(int *)(param_1 + 0x194);
    }
    if (iVar4 == 1) break;
LAB_00057a12:
    iVar2 = param_1 + 0x1b0;
    iVar4 = 1;
    *(int *)(param_1 + 0x194) = iVar2;
  } while (0 < iVar1);
LAB_00057a22:
  *(int *)(param_1 + 0x194) = param_1 + 0x198;
  fusion_skirmish_dismiss(iVar5);
  return 0;
}
