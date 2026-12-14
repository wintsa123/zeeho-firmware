// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00028520，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000286d4
// 地址：0x286d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000286d4(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x18d,"mnt_context_get_writable_tabpath");
  }
  FUN_00028520(param_1,1);
  if (*(int *)(param_1 + 100) == 0) {
    return *(undefined4 *)(param_1 + 0x68);
  }
  return *(undefined4 *)(param_1 + 0x60);
}
