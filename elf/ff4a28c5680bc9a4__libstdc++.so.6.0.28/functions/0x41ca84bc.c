// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wistream::_M_extract<long_double>、wistream::putback、__throw_bad_cast、wios::clear，操作全局量 LAB_41ca85f2、LAB_41ca8592，根据条件分支处理，读写参数对象字段。
// 名称：operator>>
// 地址：0x41ca84bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::complex<long double>&) */

wistream * std::operator>>(wistream *param_1,complex *param_2)

{
  wistream *pwVar1;
  int *piVar2;
  wchar_t wVar3;
  wchar_t wVar4;
  wchar_t local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  pwVar1 = operator>>(param_1,&local_2c);
  if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) == 0) {
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
    if (piVar2 == (int *)0x0) goto LAB_41ca85f2;
    wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x28);
    if (wVar3 == local_2c) {
      pwVar1 = wistream::_M_extract<long_double>(param_1,(longdouble *)&local_28);
      pwVar1 = operator>>(pwVar1,&local_2c);
      if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) == 0) {
        piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
        if (piVar2 != (int *)0x0) {
          wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x29);
          if (local_2c == wVar3) {
            *(undefined4 *)(param_2 + 8) = 0;
            *(undefined4 *)(param_2 + 0xc) = 0;
            *(undefined4 *)param_2 = local_28;
            *(undefined4 *)(param_2 + 4) = uStack_24;
            return param_1;
          }
          piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
          if (piVar2 != (int *)0x0) {
            wVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x2c);
            if (local_2c == wVar4) {
              pwVar1 = wistream::_M_extract<long_double>(param_1,(longdouble *)&local_20);
              pwVar1 = operator>>(pwVar1,&local_2c);
              if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) != 0)
              goto LAB_41ca8592;
              if (local_2c == wVar3) {
                *(undefined4 *)(param_2 + 8) = local_20;
                *(undefined4 *)(param_2 + 0xc) = uStack_1c;
                *(undefined4 *)param_2 = local_28;
                *(undefined4 *)(param_2 + 4) = uStack_24;
                return param_1;
              }
            }
            wistream::putback(param_1,local_2c);
            goto LAB_41ca8592;
          }
        }
LAB_41ca85f2:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
    }
    else {
      wistream::putback(param_1,local_2c);
      pwVar1 = wistream::_M_extract<long_double>(param_1,(longdouble *)&local_20);
      if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) == 0) {
        *(undefined4 *)(param_2 + 8) = 0;
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)param_2 = local_20;
        *(undefined4 *)(param_2 + 4) = uStack_1c;
        return param_1;
      }
    }
  }
LAB_41ca8592:
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
  return param_1;
}
