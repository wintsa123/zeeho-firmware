// 功能：实现 _M_extract<unsigned_long_long>：查询、读取或获取所需数据；调用 std::istream::_M_extract<unsigned long long>、std::istream::_M_extract<unsigned_long_long>、sentry::sentry、__throw_bad_cast、ios::clear，根据条件分支处理，返回处理结果。
// 名称：_M_extract<unsigned_long_long>
// 地址：0x266a70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream& std::istream::_M_extract<unsigned long long>(unsigned long long&) */

istream * __thiscall std::istream::_M_extract<unsigned_long_long>(istream *this,ulonglong *param_1)

{
  int *piVar1;
  istream *piVar2;
  sentry local_30 [4];
  uint local_2c;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  sentry::sentry(local_30,this,false);
  if (local_30[0] != (sentry)0x0) {
    local_2c = 0;
    piVar2 = this + *(int *)(*(int *)this + -0xc);
    piVar1 = *(int **)(piVar2 + 0x84);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    local_18 = 0;
    uStack_14 = 0xffffffff;
    local_1c = 0xffffffff;
    local_20 = *(undefined4 *)(piVar2 + 0x78);
    (**(code **)(*piVar1 + 0x20))
              (auStack_28,piVar1,local_20,0xffffffff,0,0xffffffff,piVar2,&local_2c,param_1);
    if (local_2c != 0) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | local_2c);
      return this;
    }
  }
  return this;
}
