// 功能：实现 pthread_equal：检查条件或比较数据并返回判断结果；操作全局量 DAT_41e6467c、DAT_41e64618，根据条件分支处理，使用常量 0x41dc2d04，返回处理结果。
// 名称：pthread_equal
// 地址：0x41dc2ce4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_equal(pthread_t __thread1,pthread_t __thread2)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc2d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64618 ^ __pointer_chk_guard))(__thread1);
  return iVar1;
}
