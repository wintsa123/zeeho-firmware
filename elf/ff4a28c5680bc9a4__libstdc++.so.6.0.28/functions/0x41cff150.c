// 功能：实现 _M_insert<long_double>：设置、写入或发送数据；调用 std::ostream::_M_insert<long double>、std::ostream::_M_insert<long_double>、sentry::sentry、__throw_bad_cast、_M_widen_init，根据条件分支处理，返回处理结果。
// 名称：_M_insert<long_double>
// 地址：0x41cff150
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream& std::ostream::_M_insert<long double>(long double) */

ostream * std::ostream::_M_insert<long_double>(longdouble param_1)

{
  ostream *in_r0;
  uint uVar1;
  ostream *poVar2;
  int *piVar3;
  int iVar4;
  ctype<char> *this;
  sentry local_48 [8];
  undefined1 auStack_40 [4];
  char local_3c;
  int local_38;
  undefined4 local_34;

  sentry::sentry(local_48,in_r0);
  if (local_48[0] != (sentry)0x0) {
    poVar2 = in_r0 + *(int *)(*(int *)in_r0 + -0xc);
    piVar3 = *(int **)(poVar2 + 0x80);
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar4 = *(int *)(poVar2 + 0x78);
    if (poVar2[0x75] == (ostream)0x0) {
      this = *(ctype<char> **)(poVar2 + 0x7c);
      if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (this[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(this);
        if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
          uVar1 = 0x20;
        }
        else {
          uVar1 = (**(code **)(*(int *)this + 0x18))(this,0x20);
        }
      }
      else {
        uVar1 = (uint)(byte)this[0x3d];
      }
      poVar2[0x74] = SUB41(uVar1,0);
      poVar2[0x75] = (ostream)0x1;
    }
    else {
      uVar1 = (uint)(byte)poVar2[0x74];
    }
    local_34 = CONCAT31(local_34._1_3_,iVar4 == 0);
    local_38 = iVar4;
    (**(code **)(*piVar3 + 0x20))(SUB84(param_1,0),auStack_40,piVar3,iVar4,local_34,poVar2,uVar1);
    if (local_3c != '\0') {
      ios::clear((ios *)(in_r0 + *(int *)(*(int *)in_r0 + -0xc)),
                 *(uint *)((ios *)(in_r0 + *(int *)(*(int *)in_r0 + -0xc)) + 0x14) | 1);
    }
  }
  sentry::~sentry(local_48);
  return in_r0;
}
