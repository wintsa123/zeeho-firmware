// 功能：实现 __asan_handle_no_return：解析输入并执行相应处理流程；调用 FUN_000dbd74、FUN_000e44b8、FUN_000e4f90、FUN_000d39f0、FUN_000dab68，使用字符串 "WARNING: ASan is ignoring requested __asan_ha…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__asan_handle_no_return
// 地址：0xd9840
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_handle_no_return(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  uint local_1c [2];

  if (DAT_0015ea00 != '\0') {
    return;
  }
  iVar1 = FUN_000dbd74();
  iVar3 = DAT_00187970;
  if (DAT_00187970 == 0) {
    iVar3 = FUN_000e44b8();
  }
  DAT_00187970 = iVar3;
  if (iVar1 == 0) {
    FUN_000e4f90(0,&local_28,local_1c,auStack_24,auStack_20);
    if (local_1c[0] < 0x4000001) {
      FUN_000d39f0(local_28,local_1c[0],0);
      return;
    }
    iVar2 = local_28 + local_1c[0];
  }
  else {
    iVar2 = FUN_000dab68(iVar1);
    local_28 = (int)local_1c - iVar3 & -iVar3;
    local_1c[0] = iVar2 - local_28;
    if (local_1c[0] < 0x4000001) {
      FUN_000d39f0(local_28,local_1c[0],0);
      if (*(char *)(iVar1 + 0x1c) != '\0') {
        return;
      }
      uVar4 = *(uint *)(iVar1 + 0x2c);
      if (uVar4 < 2) {
        return;
      }
      if (__asan_option_detect_stack_use_after_return == 0) {
        uVar4 = 0;
      }
      else if (*(char *)(iVar1 + 0x1c) == '\0') {
        if (*(char *)(iVar1 + 0x1c) != '\0') {
          uVar4 = FUN_000dac10(iVar1);
        }
      }
      else {
        uVar4 = 0;
      }
      FUN_0003c7bc(uVar4);
      return;
    }
  }
  if (DAT_0015ea01 == '\0') {
    DAT_0015ea01 = 1;
    FUN_000e6f10("WARNING: ASan is ignoring requested __asan_handle_no_return: stack top: %p; bottom %p; size: %p (%zd)\nFalse positive error reports may follow\nFor details see https://github.com/google/sanitizers/issues/189\n"
                 ,iVar2,local_28,local_1c[0],local_1c[0]);
    return;
  }
  return;
}
