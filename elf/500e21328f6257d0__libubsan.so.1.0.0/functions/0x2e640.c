// 功能：实现 __asan_backtrace_close：清理、释放相关资源或注销对象；调用 close、__errno_location，使用字符串 "close"，根据条件分支处理，返回处理结果。
// 名称：__asan_backtrace_close
// 地址：0x2e640
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_backtrace_close(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = close(param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    (*param_2)(param_3,"close",*piVar2);
    return 0;
  }
  return 1;
}
