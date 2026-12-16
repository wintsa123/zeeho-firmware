// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__throw_bad_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41cef858
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::_Setfill<wchar_t>) */

wistream * std::operator>>(wistream *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  if (param_1[iVar2 + 0x78] == (wistream)0x0) {
    piVar1 = *(int **)(param_1 + iVar2 + 0x80);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
    param_1[iVar2 + 0x78] = (wistream)0x1;
  }
  *(undefined4 *)(param_1 + iVar2 + 0x74) = param_2;
  return param_1;
}
