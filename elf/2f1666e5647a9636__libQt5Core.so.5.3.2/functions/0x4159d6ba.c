// 功能：实现 access：处理相关业务逻辑；调用 QMetaMethod::access，根据条件分支处理，返回处理结果。
// 名称：access
// 地址：0x4159d6ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::access() const */

uint __thiscall QMetaMethod::access(QMetaMethod *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 4) * 4) & 3;
  }
  return uVar1;
}
