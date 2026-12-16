// 功能：实现 _M_stringbuf_init：初始化、分配或创建对象并建立所需关联；调用 std::stringbuf::_M_stringbuf_init、_M_sync，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_stringbuf_init
// 地址：0x41cc676c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringbuf::_M_stringbuf_init(std::_Ios_Openmode) */

void __thiscall std::stringbuf::_M_stringbuf_init(stringbuf *this,uint param_2)

{
  uint uVar1;

  *(uint *)(this + 0x20) = param_2;
  uVar1 = 0;
  if ((param_2 & 3) != 0) {
    uVar1 = *(uint *)(*(char **)(this + 0x24) + -0xc);
  }
  _M_sync(this,*(char **)(this + 0x24),0,uVar1);
  return;
}
