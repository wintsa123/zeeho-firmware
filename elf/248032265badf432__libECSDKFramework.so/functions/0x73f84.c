// 功能：Json::Value::asCString：仅接受 stringValue 类型并返回其字符指针（按是否带长度前缀偏移），其他类型抛出 LogicError "requires stringValue"。
// 名称：asCString
// 地址：0x73f84
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asCString() const */

int __thiscall Json::Value::asCString(Value *this)

{
  int iVar1;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  iVar1 = type(this);
  if (iVar1 != 4) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"in Json::Value::asCString(): requires stringValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && ((int)((uint)(byte)this[9] << 0x1f) < 0)) {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
