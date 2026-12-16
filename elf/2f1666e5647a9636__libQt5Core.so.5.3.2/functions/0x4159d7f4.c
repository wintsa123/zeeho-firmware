// 功能：实现 name：处理相关业务逻辑；调用 QMetaEnum::name、FUN_4159c804，根据条件分支处理，返回处理结果。
// 名称：name
// 地址：0x4159d7f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::name() const */

void __thiscall QMetaEnum::name(QMetaEnum *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    return;
  }
  FUN_4159c804(iVar1,*(undefined4 *)(*(int *)(iVar1 + 8) + *(int *)(this + 4) * 4));
  return;
}
