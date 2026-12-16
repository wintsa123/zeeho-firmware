// 功能：实现 styleValue：处理相关业务逻辑；调用 QCss::Declaration::styleValue、FUN_41b4ca50、FUN_41b468f0、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：styleValue
// 地址：0x41b46b8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::styleValue() const */

undefined4 __thiscall QCss::Declaration::styleValue(Declaration *this)

{
  undefined4 uVar1;
  int iVar2;
  int local_20 [2];
  QVariant aQStack_18 [16];

  iVar2 = *(int *)(*(int *)this + 0xc);
  if (*(int *)(iVar2 + 4) == 1) {
    FUN_41b4ca50(local_20,*(int *)(iVar2 + 0xc) + iVar2);
    if (local_20[0] == 6) {
      uVar1 = FUN_41b468f0(local_20);
    }
    else {
      uVar1 = 0;
    }
    ::QVariant::~QVariant(aQStack_18);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
