// 功能：实现 _M_extract<unsigned_long_long>：查询、读取或获取所需数据；调用 std::istream::_M_extract<unsigned long long>、std::istream::_M_extract<unsigned_long_long>、sentry::sentry、__throw_bad_cast、ios::clear，根据条件分支处理，返回处理结果。
// 名称：_M_extract<unsigned_long_long>
// 地址：0x41cedcd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream& std::istream::_M_extract<unsigned long long>(unsigned long long&) */

istream * __thiscall std::istream::_M_extract<unsigned_long_long>(istream *this,ulonglong *param_1)

{
  int *piVar1;
  istream *piVar2;
  sentry local_38 [4];
  uint local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  sentry::sentry(local_38,this,false);
  if (local_38[0] != (sentry)0x0) {
    local_34 = 0;
    piVar2 = this + *(int *)(*(int *)this + -0xc);
    piVar1 = *(int **)(piVar2 + 0x84);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    local_20 = 0;
    uStack_1c = 0xffffffff;
    local_24 = 0xffffffff;
    local_28 = *(undefined4 *)(piVar2 + 0x78);
    (**(code **)(*piVar1 + 0x20))
              (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,piVar2,&local_34,param_1);
    if (local_34 != 0) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | local_34);
      return this;
    }
  }
  return this;
}
