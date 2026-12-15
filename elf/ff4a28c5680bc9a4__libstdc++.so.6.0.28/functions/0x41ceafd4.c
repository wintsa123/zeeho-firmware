// 功能：实现 narrow：处理相关业务逻辑；调用 std::wios::narrow、__throw_bad_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：narrow
// 地址：0x41ceafd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::narrow(wchar_t, char) const */

void std::wios::narrow(wchar_t param_1,char param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + L'\x80');
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
                    /* WARNING: Could not recover jumptable at 0x41ceafde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1,(int)param_2);
  return;
}
