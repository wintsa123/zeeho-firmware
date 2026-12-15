// 功能：析构 Rule1 对象。
// 名称：~Rule1
// 地址：0x40354
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule1::~Rule1() */

Rule1 * __thiscall Rule1::~Rule1(Rule1 *this)

{
  *(undefined ***)this = &PTR_metaObject_00097d54;
  QObject::~QObject((QObject *)this);
  return this;
}
