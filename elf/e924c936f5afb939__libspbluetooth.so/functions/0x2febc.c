// 功能：构造 AutoCheckApiTime 对象。
// 名称：AutoCheckApiTime
// 地址：0x2febc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::AutoCheckApiTime::AutoCheckApiTime(char const*, unsigned int, long, long) */

AutoCheckApiTime * __thiscall
spbt::AutoCheckApiTime::AutoCheckApiTime
          (AutoCheckApiTime *this,char *param_1,uint param_2,long param_3,long param_4)

{
  *(AutoCheckApiTime **)(this + 0x10) = this + 0x18;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (AutoCheckApiTime)0x0;
  clock_gettime(1,(timespec *)(this + 8));
  std::__cxx11::string::operator=((string *)(this + 0x10),param_1);
  *(uint *)(this + 0x28) = param_2;
  *(long *)(this + 0x2c) = param_3;
  *(long *)(this + 0x30) = param_4;
  return this;
}
