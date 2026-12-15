// 功能：Json::Value::demand(char const*, char const*)：对象为 null 或 object 时调用 resolveReference(begin,end) 获取/创建成员；其他类型抛 LogicError。
// 名称：demand
// 地址：0x775f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::demand(char const*, char const*) */

void __thiscall Json::Value::demand(Value *this,char *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [200];

  iVar1 = type(this);
  if ((iVar1 == 0) || (iVar1 = type(this), iVar1 == 7)) {
    resolveReference(this,param_1,param_2);
    return;
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
  std::operator<<(aoStack_d8,"in Json::Value::demand(begin, end): requires objectValue or nullValue"
                 );
  std::__cxx11::stringbuf::str();
  throwLogicError((string *)local_f0);
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
