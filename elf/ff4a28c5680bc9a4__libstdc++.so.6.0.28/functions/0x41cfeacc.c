// 功能：实现 _M_insert<unsigned_long>：设置、写入或发送数据；调用 std::ostream::_M_insert<unsigned long>、std::ostream::_M_insert<unsigned_long>、sentry::sentry、__throw_bad_cast、_M_widen_init，根据条件分支处理，返回处理结果。
// 名称：_M_insert<unsigned_long>
// 地址：0x41cfeacc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream& std::ostream::_M_insert<unsigned long>(unsigned long) */

ostream * __thiscall std::ostream::_M_insert<unsigned_long>(ostream *this,ulong param_1)

{
  uint uVar1;
  ctype<char> *this_00;
  ostream *poVar2;
  int *piVar3;
  int iVar4;
  sentry local_40 [8];
  undefined1 auStack_38 [4];
  char local_34;
  int local_30;
  undefined4 local_2c;

  sentry::sentry(local_40,this);
  if (local_40[0] != (sentry)0x0) {
    poVar2 = this + *(int *)(*(int *)this + -0xc);
    piVar3 = *(int **)(poVar2 + 0x80);
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar4 = *(int *)(poVar2 + 0x78);
    if (poVar2[0x75] == (ostream)0x0) {
      this_00 = *(ctype<char> **)(poVar2 + 0x7c);
      if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (this_00[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(this_00);
        if (*(code **)(*(int *)this_00 + 0x18) == ctype<char>::do_widen) {
          uVar1 = 0x20;
        }
        else {
          uVar1 = (**(code **)(*(int *)this_00 + 0x18))(this_00,0x20);
        }
      }
      else {
        uVar1 = (uint)(byte)this_00[0x3d];
      }
      poVar2[0x74] = SUB41(uVar1,0);
      poVar2[0x75] = (ostream)0x1;
    }
    else {
      uVar1 = (uint)(byte)poVar2[0x74];
    }
    local_2c = CONCAT31(local_2c._1_3_,iVar4 == 0);
    local_30 = iVar4;
    (**(code **)(*piVar3 + 0x10))(auStack_38,piVar3,iVar4,local_2c,poVar2,uVar1,param_1);
    if (local_34 != '\0') {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
    }
  }
  sentry::~sentry(local_40);
  return this;
}
