// 功能：实现 dfb_wm_init_stack：初始化、分配或创建对象并建立所需关联；调用 fusion_shfree、fusion_shcalloc、direct_messages_warn、of，使用字符串 "dfb_wm_init_stack"，并访问全局量 DAT_000c0f24，根据条件分支处理。
// 名称：dfb_wm_init_stack
// 地址：0x5fc14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_wm_init_stack(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(DAT_000c0f24 + 0x150);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xac);
  }
  else {
    if (*(int *)(param_1 + 0xac) != 0) {
      fusion_shfree(*(undefined4 *)(param_1 + 0xb0));
      iVar2 = *(int *)(DAT_000c0f24 + 0x150);
    }
    iVar2 = fusion_shcalloc(*(undefined4 *)(param_1 + 0xb0),1,iVar2);
    *(int *)(param_1 + 0xac) = iVar2;
    if (iVar2 == 0) {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("dfb_wm_init_stack",&DAT_000a12dc,0x2f2,"out of (shared) memory");
      }
      direct_messages_warn("dfb_wm_init_stack",&DAT_000a12dc,0x2f3,"out of memory");
      return 0x192fa3b2;
    }
  }
  iVar1 = (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x20))
                    (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),iVar2);
  iVar2 = DAT_000c0f24;
  if (iVar1 == 0) {
    iVar3 = *(int *)(DAT_000c0f24 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) | 1;
    if (iVar3 == 0) {
      *(int *)(param_1 + 8) = param_1;
      *(int *)(iVar2 + 4) = param_1;
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 8);
    *(int *)(param_1 + 8) = iVar2;
    *(int *)(iVar3 + 8) = param_1;
    *(int *)(iVar2 + 4) = param_1;
  }
  else if (*(int *)(param_1 + 0xac) != 0) {
    fusion_shfree(*(undefined4 *)(DAT_000c0f24 + 0x15c));
    *(undefined4 *)(param_1 + 0xac) = 0;
    return iVar1;
  }
  return iVar1;
}
