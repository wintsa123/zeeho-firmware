// 功能：实现 showmanyc：处理相关业务逻辑；调用 fd、ioctl、poll、__fxstat64、lseek64，根据条件分支处理，返回处理结果。
// 名称：showmanyc
// 地址：0x29abec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::showmanyc() */

uint __thiscall std::__basic_file<char>::showmanyc(__basic_file<char> *this)

{
  int iVar1;
  uint uVar2;
  __off64_t _Var3;
  uint local_8c;
  pollfd local_88;
  stat64 sStack_80;

  local_8c = 0;
  iVar1 = fd(this);
  iVar1 = ioctl(iVar1,0x541b,&local_8c);
  if ((iVar1 == 0) && (-1 < (int)local_8c)) {
    return local_8c;
  }
  local_88.fd = fd(this);
  local_88.events = 1;
  iVar1 = poll(&local_88,1,0);
  if (0 < iVar1) {
    iVar1 = fd(this);
    iVar1 = __fxstat64(3,iVar1,&sStack_80);
    if ((iVar1 == 0) && ((sStack_80.st_mode & 0xf000) == 0x8000)) {
      iVar1 = fd(this);
      _Var3 = lseek64(iVar1,0,1);
      uVar2 = (uint)sStack_80.st_size - (uint)_Var3;
      iVar1 = (sStack_80.st_size._4_4_ - (int)((ulonglong)_Var3 >> 0x20)) -
              (uint)((uint)sStack_80.st_size < (uint)_Var3);
      if ((int)(-(uint)(0x7fffffff < uVar2) - iVar1) < 0 !=
          (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x7fffffff < uVar2)))) {
        uVar2 = 0x7fffffff;
      }
      return uVar2;
    }
  }
  return 0;
}
