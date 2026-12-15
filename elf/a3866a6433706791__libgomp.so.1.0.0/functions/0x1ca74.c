// 功能：实现 GOMP_loop_ull_ordered_runtime_start：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、GOMP_loop_ull_ordered_static_start、GOMP_loop_ull_ordered_dynamic_start、GOMP_loop_ull_ordered_guided_start、abort，操作全局量 DAT_000421d0，按多分支选择处理路径，读写参数对象字段。
// 名称：GOMP_loop_ull_ordered_runtime_start
// 地址：0x1ca74
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_ull_ordered_runtime_start(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_ull_ordered_static_start();
    return;
  case 2:
    GOMP_loop_ull_ordered_dynamic_start();
    return;
  case 3:
    GOMP_loop_ull_ordered_guided_start();
    return;
  case 4:
    GOMP_loop_ull_ordered_static_start();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}
