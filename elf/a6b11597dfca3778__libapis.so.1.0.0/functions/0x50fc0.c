// 功能：向 QList<WifiStaInfo> 头部插入一个元素：引用计数小于 2 时用 QListData::prepend 原地插入，否则 detach_helper_grow(this,0,1) 分离后再插入，随后用 FUN_000504e4 拷贝构造元素。
// 名称：prepend
// 地址：0x50fc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::prepend(WifiControl::WifiStaInfo const&) */

void __thiscall
QList<WifiControl::WifiStaInfo>::prepend(QList<WifiControl::WifiStaInfo> *this,WifiStaInfo *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::prepend();
    FUN_000504e4(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0,1);
    FUN_000504e4(uVar1,param_1);
  }
  return;
}
