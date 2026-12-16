// 功能：析构 SetupBongioviModel 对象。
// 名称：~SetupBongioviModel
// 地址：0x91900
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::~SetupBongioviModel() */

SetupBongioviModel * __thiscall SetupBongioviModel::~SetupBongioviModel(SetupBongioviModel *this)

{
  ~SetupBongioviModel(this);
  operator_delete(this,0x14);
  return this;
}
