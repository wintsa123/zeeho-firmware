// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、calloc，使用字符串 "mn"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030b98
// 地址：0x30b98
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00030b98(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mn","libmount/src/monitor.c",0x99,"monitor_new_entry");
  }
  puVar1 = calloc(1,0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar1 + 6;
    puVar1[6] = param_1 + 8;
    puVar1[7] = puVar2;
    *puVar2 = puVar1 + 6;
    *puVar1 = 0xffffffff;
  }
  return;
}
