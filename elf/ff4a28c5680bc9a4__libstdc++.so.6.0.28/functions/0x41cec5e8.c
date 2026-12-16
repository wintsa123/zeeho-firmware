// 功能：实现 operator>>：处理相关业务逻辑；调用 std::istream::TEMPNAMEPLACEHOLDERVALUE、sentry::sentry、__throw_bad_cast、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41cec5e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(short&) */

istream * __thiscall std::istream::operator>>(istream *this,short *param_1)

{
  int *piVar1;
  istream *piVar2;
  sentry local_3c [4];
  uint local_38;
  int iStack_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  sentry::sentry(local_3c,this,false);
  if (local_3c[0] != (sentry)0x0) {
    local_38 = 0;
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
    (**(code **)(*piVar1 + 0xc))
              (auStack_30,piVar1,local_28,0xffffffff,0,0xffffffff,piVar2,&local_38,&iStack_34);
    if (iStack_34 < -0x8000) {
      local_38 = local_38 | 4;
      *param_1 = -0x8000;
    }
    else if (iStack_34 < 0x8000) {
      *param_1 = (short)iStack_34;
    }
    else {
      local_38 = local_38 | 4;
      *param_1 = 0x7fff;
    }
    if (local_38 != 0) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | local_38);
      return this;
    }
  }
  return this;
}
