// 功能：实现 _M_insert<unsigned_long>：设置、写入或发送数据；调用 std::wostream::_M_insert<unsigned long>、std::wostream::_M_insert<unsigned_long>、sentry::sentry、__throw_bad_cast、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_insert<unsigned_long>
// 地址：0x41d0024c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream& std::wostream::_M_insert<unsigned long>(unsigned long) */

wostream * __thiscall std::wostream::_M_insert<unsigned_long>(wostream *this,ulong param_1)

{
  int *piVar1;
  undefined4 uVar2;
  wostream *pwVar3;
  int *piVar4;
  int iVar5;
  sentry local_38 [8];
  undefined1 auStack_30 [4];
  char local_2c;
  int local_28;
  undefined4 local_24;

  sentry::sentry(local_38,this);
  if (local_38[0] != (sentry)0x0) {
    pwVar3 = this + *(int *)(*(int *)this + -0xc);
    piVar4 = *(int **)(pwVar3 + 0x84);
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar5 = *(int *)(pwVar3 + 0x7c);
    if (pwVar3[0x78] == (wostream)0x0) {
      piVar1 = *(int **)(pwVar3 + 0x80);
      if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
      pwVar3[0x78] = (wostream)0x1;
      *(undefined4 *)(pwVar3 + 0x74) = uVar2;
    }
    else {
      uVar2 = *(undefined4 *)(pwVar3 + 0x74);
    }
    local_24 = CONCAT31(local_24._1_3_,iVar5 == 0);
    local_28 = iVar5;
    (**(code **)(*piVar4 + 0x10))(auStack_30,piVar4,iVar5,local_24,pwVar3,uVar2,param_1);
    if (local_2c != '\0') {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
    }
  }
  sentry::~sentry(local_38);
  return this;
}
