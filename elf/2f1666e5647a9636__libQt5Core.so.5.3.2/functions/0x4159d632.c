// 功能：实现 tag：处理相关业务逻辑；调用 QMetaMethod::tag、FUN_414d7bbc，根据条件分支处理，返回处理结果。
// 名称：tag
// 地址：0x4159d632
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::tag() const */

int __thiscall QMetaMethod::tag(QMetaMethod *this)

{
  int iVar1;
  int iVar2;
  int local_c;

  iVar1 = *(int *)this;
  iVar2 = 0;
  if (iVar1 != 0) {
    local_c = *(int *)(iVar1 + 4) +
              *(int *)(*(int *)(iVar1 + 8) + (*(int *)(this + 4) + 3) * 4) * 0x10;
    iVar2 = local_c + *(int *)(local_c + 0xc);
    FUN_414d7bbc(&local_c);
  }
  return iVar2;
}
