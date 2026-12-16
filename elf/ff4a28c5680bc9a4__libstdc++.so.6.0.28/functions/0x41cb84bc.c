// 功能：实现 _M_widen_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_widen_init
// 地址：0x41cb84bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::_M_widen_init() const */

void __thiscall std::ctype<char>::_M_widen_init(ctype<char> *this)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  ctype<char> *__dest;
  char cStack_119;
  char local_118 [256];
  undefined1 auStack_18 [4];

  pcVar2 = &cStack_119;
  cVar3 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar3;
    cVar3 = cVar3 + '\x01';
  } while (pcVar2 != local_118 + 0xff);
  __dest = this + 0x1d;
  if (*(code **)(*(int *)this + 0x1c) == do_widen) {
    memcpy(__dest,local_118,0x100);
  }
  else {
    (**(code **)(*(int *)this + 0x1c))(this,local_118,auStack_18,__dest);
  }
  this[0x1c] = (ctype<char>)0x1;
  iVar1 = memcmp(local_118,__dest,0x100);
  if (iVar1 != 0) {
    this[0x1c] = (ctype<char>)0x2;
  }
  return;
}
