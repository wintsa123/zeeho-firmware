// 功能：实现 methodType：处理相关业务逻辑；调用 QMetaMethod::methodType，根据条件分支处理，返回处理结果。
// 名称：methodType
// 地址：0x4159d6d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::methodType() const */

uint __thiscall QMetaMethod::methodType(QMetaMethod *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 4) * 4) & 0xf) >> 2;
  }
  return uVar1;
}
