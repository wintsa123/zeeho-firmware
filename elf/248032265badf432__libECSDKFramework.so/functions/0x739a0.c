// 功能：析构 CZString 对象。
// 名称：~CZString
// 地址：0x739a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::~CZString() */

CZString * __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this == (void *)0x0) || (((byte)this[4] & 3) != 1)) {
    return this;
  }
  free(*(void **)this);
  return this;
}
