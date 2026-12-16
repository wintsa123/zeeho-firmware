// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__throw_bad_cast、_M_widen_init、istream::putback、istream::_M_extract<long_double>，操作全局量 LAB_41ca816e、LAB_41ca8254，根据条件分支处理，读写参数对象字段。
// 名称：operator>>
// 地址：0x41ca80a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::complex<long double>&) */

istream * std::operator>>(istream *param_1,complex *param_2)

{
  istream *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ctype<char> *pcVar5;
  byte local_31;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  piVar1 = operator>>(param_1,(char *)&local_31);
  if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) != 0) goto LAB_41ca816e;
  pcVar5 = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (pcVar5 == (ctype<char> *)0x0) {
LAB_41ca8254:
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (pcVar5[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(pcVar5);
    if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
      uVar2 = 0x28;
    }
    else {
      uVar2 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x28);
    }
  }
  else {
    uVar2 = (uint)(byte)pcVar5[0x45];
  }
  if (local_31 != uVar2) {
    istream::putback(param_1,local_31);
    piVar1 = istream::_M_extract<long_double>(param_1,(longdouble *)&local_28);
    if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) == 0) {
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)param_2 = local_28;
      *(undefined4 *)(param_2 + 4) = uStack_24;
      return param_1;
    }
    goto LAB_41ca816e;
  }
  piVar1 = istream::_M_extract<long_double>(param_1,(longdouble *)&local_30);
  piVar1 = operator>>(piVar1,(char *)&local_31);
  if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) != 0) goto LAB_41ca816e;
  pcVar5 = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (pcVar5 == (ctype<char> *)0x0) goto LAB_41ca8254;
  if (pcVar5[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(pcVar5);
    if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
      uVar2 = 0x29;
    }
    else {
      uVar2 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x29);
    }
    uVar4 = (uint)local_31;
    if (uVar4 == uVar2) goto LAB_41ca81ca;
    pcVar5 = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if (pcVar5 == (ctype<char> *)0x0) goto LAB_41ca8254;
    if (pcVar5[0x1c] != (ctype<char>)0x0) goto LAB_41ca8160;
    ctype<char>::_M_widen_init(pcVar5);
    if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
      uVar4 = (uint)local_31;
      uVar3 = 0x2c;
    }
    else {
      uVar3 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x2c);
      uVar4 = (uint)local_31;
    }
  }
  else {
    uVar2 = (uint)(byte)pcVar5[0x46];
    uVar4 = (uint)local_31;
    if (uVar4 == uVar2) {
LAB_41ca81ca:
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)param_2 = local_30;
      *(undefined4 *)(param_2 + 4) = uStack_2c;
      return param_1;
    }
LAB_41ca8160:
    uVar3 = (uint)(byte)pcVar5[0x49];
  }
  if (uVar4 == uVar3) {
    piVar1 = istream::_M_extract<long_double>(param_1,(longdouble *)&local_28);
    piVar1 = operator>>(piVar1,(char *)&local_31);
    if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) != 0) goto LAB_41ca816e;
    uVar4 = (uint)local_31;
    if (uVar4 == uVar2) {
      *(undefined4 *)(param_2 + 8) = local_28;
      *(undefined4 *)(param_2 + 0xc) = uStack_24;
      *(undefined4 *)param_2 = local_30;
      *(undefined4 *)(param_2 + 4) = uStack_2c;
      return param_1;
    }
  }
  istream::putback(param_1,(char)uVar4);
LAB_41ca816e:
  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
  return param_1;
}
