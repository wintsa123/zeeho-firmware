// 功能：构造 SetupDisplayData 对象。
// 名称：SetupDisplayData
// 地址：0x83004
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayData::SetupDisplayData(QString, int, int) */

SetupDisplayData * __thiscall
SetupDisplayData::SetupDisplayData
          (SetupDisplayData *this,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  QString::operator=((QString *)this,param_2);
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  return this;
}
