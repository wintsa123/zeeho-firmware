// 功能：实现 obstack_free：中止执行流程或报告断言失败；调用 abort，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：obstack_free
// 地址：0x41dc9344
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void obstack_free(int param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = *(uint **)(param_1 + 4);
  if (*(uint **)(param_1 + 4) != (uint *)0x0) {
    while( true ) {
      if ((puVar1 < param_2) && (puVar2 = (uint *)*puVar1, param_2 <= puVar2)) {
        *(uint **)(param_1 + 8) = param_2;
        *(uint **)(param_1 + 0xc) = param_2;
        *(uint **)(param_1 + 0x10) = puVar2;
        *(uint **)(param_1 + 4) = puVar1;
        return;
      }
      puVar2 = (uint *)puVar1[1];
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24),puVar1);
        *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 2;
      }
      else {
        (**(code **)(param_1 + 0x20))();
        *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 2;
      }
      if (puVar2 == (uint *)0x0) break;
      puVar1 = puVar2;
    }
  }
  if (param_2 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
