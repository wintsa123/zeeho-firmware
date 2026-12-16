// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x17c020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](char const*) */

int __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  Value VVar1;
  Value *pVVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *apuStack_100 [2];
  undefined1 auStack_f8 [16];
  Value aVStack_e8 [8];
  Value aVStack_e0 [204];

  sVar3 = strlen(param_1);
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_e8,0x10);
    std::operator<<((ostream *)aVStack_e8,
                    "in Json::Value::resolveReference(key, end): requires objectValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)apuStack_100);
    if (apuStack_100[0] != auStack_f8) {
      operator_delete(apuStack_100[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_e8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (VVar1 == (Value)0x0) {
    Value(aVStack_e8,7);
    operator=(this,aVStack_e8);
    ~Value(aVStack_e8);
  }
  CZString::CZString((CZString *)apuStack_100,param_1,sVar3,2);
  iVar4 = *(int *)(*(int *)this + 8);
  iVar6 = *(int *)this + 4;
  if (iVar4 != 0) {
    do {
      while (iVar5 = iVar4,
            iVar4 = CZString::operator<((CZString *)(iVar5 + 0x10),(CZString *)apuStack_100),
            iVar4 == 0) {
        iVar4 = *(int *)(iVar5 + 8);
        iVar6 = iVar5;
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0017bf4c;
      }
      iVar4 = *(int *)(iVar5 + 0xc);
    } while (*(int *)(iVar5 + 0xc) != 0);
LAB_0017bf4c:
    if ((iVar6 != *(int *)this + 4) &&
       (iVar4 = CZString::operator==((CZString *)(iVar6 + 0x10),(CZString *)apuStack_100),
       iVar4 != 0)) {
      CZString::~CZString((CZString *)apuStack_100);
      return iVar6 + 0x18;
    }
  }
  pVVar2 = (Value *)nullSingleton();
  CZString::CZString((CZString *)aVStack_e8,(CZString *)apuStack_100);
  Value(aVStack_e0,pVVar2);
  iVar4 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,iVar6,(CZString *)aVStack_e8);
  ~Value(aVStack_e0);
  CZString::~CZString((CZString *)aVStack_e8);
  CZString::~CZString((CZString *)apuStack_100);
  return iVar4 + 0x18;
}
