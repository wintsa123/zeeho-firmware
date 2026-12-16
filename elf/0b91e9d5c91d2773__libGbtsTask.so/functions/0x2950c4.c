// 功能：实现 __kfifo_free：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：__kfifo_free
// 地址：0x2950c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_free(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(param_1[4]);
  iVar2 = __stack_chk_guard;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
