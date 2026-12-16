// 功能：实现 CsrTimeGet：查询、读取或获取所需数据；调用 clock_gettime、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrTimeGet
// 地址：0x2942d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTimeGet(undefined4 *param_1)

{
  longlong lVar1;
  timespec local_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  clock_gettime(1,&local_24);
  lVar1 = (longlong)local_24.tv_sec * 1000000 + (longlong)(local_24.tv_nsec / 1000);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = (int)((ulonglong)lVar1 >> 0x20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)lVar1);
  }
  return;
}
