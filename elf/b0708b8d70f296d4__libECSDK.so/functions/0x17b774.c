// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x17b774
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(char const*) */

char * Json::Value::removeMember(char *param_1)

{
  Value VVar1;
  size_t sVar2;
  Value *pVVar3;
  Value *in_r1;
  char *in_r2;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  Value aVStack_e0 [204];

  VVar1 = in_r1[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_e0,0x10);
    std::operator<<((ostream *)aVStack_e0,"in Json::Value::removeMember(): requires objectValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_e0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (VVar1 == (Value)0x0) {
    pVVar3 = (Value *)nullSingleton();
    Value((Value *)param_1,pVVar3);
    return param_1;
  }
  Value(aVStack_e0);
  sVar2 = strlen(in_r2);
  removeMember(in_r1,in_r2,in_r2 + sVar2,aVStack_e0);
  Value((Value *)param_1,aVStack_e0);
  ~Value(aVStack_e0);
  return param_1;
}
