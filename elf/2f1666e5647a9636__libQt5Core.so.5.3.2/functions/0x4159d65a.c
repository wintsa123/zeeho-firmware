// 功能：实现 attributes：处理相关业务逻辑；调用 QMetaMethod::attributes，根据条件分支处理，返回处理结果。
// 名称：attributes
// 地址：0x4159d65a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::attributes() const */

uint __thiscall QMetaMethod::attributes(QMetaMethod *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 4) * 4) >> 4;
  }
  return uVar1;
}
