// 功能：实现 fill：处理相关业务逻辑；调用 std::ios::fill、__throw_bad_cast、_M_widen_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fill
// 地址：0x23a048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::fill(char) */

uint std::ios::fill(char param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 in_r1;
  ctype<char> *this;

  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x75) != '\0') {
    bVar1 = *(byte *)(iVar2 + 0x74);
    *(undefined1 *)(iVar2 + 0x74) = in_r1;
    return (uint)bVar1;
  }
  this = *(ctype<char> **)(iVar2 + 0x7c);
  if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = (**(code **)(*(int *)this + 0x18))(this,0x20);
    }
  }
  else {
    uVar3 = (uint)(byte)this[0x3d];
  }
  *(undefined1 *)(iVar2 + 0x74) = in_r1;
  *(undefined1 *)(iVar2 + 0x75) = 1;
  return uVar3;
}
