// 功能：QFontDatabase：添加 ApplicationFontFromData。
// 名称：addApplicationFontFromData
// 地址：0x41b16d10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::addApplicationFontFromData(QByteArray const&) */

undefined4 __thiscall
QFontDatabase::addApplicationFontFromData(QFontDatabase *this,QByteArray *param_1)

{
  undefined4 uVar1;
  QFontDatabase *pQStack_18;
  QByteArray *local_14;

  pQStack_18 = this;
  local_14 = param_1;
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(&pQStack_18,uVar1);
  uVar1 = FUN_41b139e0();
  local_14 = (QByteArray *)&QArrayData::shared_null;
  uVar1 = FUN_41b16be0(uVar1,this,&local_14);
  FUN_41ad6ade(&local_14);
  FUN_41b138c0(&pQStack_18);
  return uVar1;
}
