// 功能：实现 _M_narrow_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_narrow_init
// 地址：0x25311c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::_M_narrow_init() const */

void __thiscall std::ctype<char>::_M_narrow_init(ctype<char> *this)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  ctype<char> *__dest;
  char cStack_119;
  char local_118 [256];

  pcVar2 = local_118;
  do {
    pcVar3 = pcVar2 + 1;
    *pcVar2 = (char)pcVar2 - (char)local_118;
    pcVar2 = pcVar3;
  } while (pcVar3 != local_118 + 0x100);
  __dest = this + 0x11d;
  if (*(code **)(*(int *)this + 0x24) == do_narrow) {
    memcpy(__dest,local_118,0x100);
  }
  else {
    (**(code **)(*(int *)this + 0x24))(this,local_118,local_118 + 0x100,0,__dest);
  }
  this[0x21d] = (ctype<char>)0x1;
  iVar1 = memcmp(local_118,__dest,0x100);
  if (iVar1 == 0) {
    pcVar2 = local_118;
    if (*(code **)(*(int *)this + 0x24) != do_narrow) {
      pcVar2 = &cStack_119;
      (**(code **)(*(int *)this + 0x24))(this,local_118,local_118 + 1,1,pcVar2);
    }
    if (*pcVar2 != '\x01') {
      return;
    }
  }
  this[0x21d] = (ctype<char>)0x2;
  return;
}
