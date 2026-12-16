// 功能：实现 __asan_get_current_fake_stack：查询、读取或获取所需数据；调用 __tls_get_addr、FUN_000dbd74、FUN_000dac10，操作全局量 PTR_0012e314，根据条件分支处理，返回处理结果。
// 名称：__asan_get_current_fake_stack
// 地址：0x3ec24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __asan_get_current_fake_stack(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)__tls_get_addr(&PTR_0012e314);
  if ((*puVar2 != 0) || (__asan_option_detect_stack_use_after_return == 0)) {
    return *puVar2;
  }
  iVar1 = FUN_000dbd74();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0;
  if (__asan_option_detect_stack_use_after_return != 0) {
    if (*(char *)(iVar1 + 0x1c) != '\0') {
      return 0;
    }
    if ((*(char *)(iVar1 + 0x1c) != '\0') || (uVar3 = *(uint *)(iVar1 + 0x2c), uVar3 < 2)) {
      uVar3 = FUN_000dac10();
      return uVar3;
    }
  }
  return uVar3;
}
