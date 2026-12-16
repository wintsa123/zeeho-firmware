// 功能：析构 BaseRule 对象。
// 名称：~BaseRule
// 地址：0x5f618
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* BaseRule::~BaseRule() */

BaseRule * __thiscall BaseRule::~BaseRule(BaseRule *this)

{
  *(undefined ***)this = &PTR_metaObject_00097d54;
  QObject::~QObject((QObject *)this);
  return this;
}
