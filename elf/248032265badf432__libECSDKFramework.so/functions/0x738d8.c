// 功能：构造 CZString 对象。
// 名称：CZString
// 地址：0x738d8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::CZString(char const*, unsigned int,
   Json::Value::CZString::DuplicationPolicy) */

void __thiscall
Json::Value::CZString::CZString(CZString *this,undefined4 param_1,int param_2,byte param_4)

{
  *(undefined4 *)this = param_1;
  this[4] = (CZString)((byte)this[4] & 0xfc | param_4 & 3);
  *(uint *)(this + 4) = *(uint *)(this + 4) & 3 | param_2 << 2;
  return;
}
