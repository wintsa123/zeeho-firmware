// 功能：Json::Value::resolveReference(char const*)：取得对象中键对应的可写 Value 引用；null 自动转对象，非对象抛 LogicError，未命中时创建新成员插入红黑树。
// 名称：resolveReference
// 地址：0x77370
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::resolveReference(char const*) */

int __thiscall Json::Value::resolveReference(Value *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  Value *pVVar3;
  int iVar4;
  int iVar5;
  Value *unaff_r8;
  CZString aCStack_100 [24];
  Value aVStack_e8 [8];
  Value aVStack_e0 [196];

  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_e8,0x10);
    std::operator<<((ostream *)aVStack_e8,"in Json::Value::resolveReference(): requires objectValue"
                   );
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)aCStack_100);
    ~Value(unaff_r8);
    CZString::~CZString((CZString *)aVStack_e8);
    CZString::~CZString(aCStack_100);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar1 = type(this);
  if (iVar1 == 0) {
    Value(aVStack_e8,7);
    operator=(this,aVStack_e8);
    ~Value(aVStack_e8);
  }
  sVar2 = strlen(param_1);
  CZString::CZString(aCStack_100,param_1,sVar2,0);
  iVar1 = *(int *)(*(int *)this + 8);
  iVar5 = *(int *)this + 4;
  if (iVar1 != 0) {
    do {
      while (iVar4 = iVar1, iVar1 = CZString::operator<((CZString *)(iVar4 + 0x10),aCStack_100),
            iVar1 != 0) {
        iVar1 = *(int *)(iVar4 + 0xc);
        if (*(int *)(iVar4 + 0xc) == 0) goto LAB_000773da;
      }
      iVar1 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
LAB_000773da:
    if ((iVar5 != *(int *)this + 4) &&
       (iVar1 = CZString::operator==((CZString *)(iVar5 + 0x10),aCStack_100), iVar1 != 0)) {
      CZString::~CZString(aCStack_100);
      return iVar5 + 0x18;
    }
  }
  pVVar3 = (Value *)nullSingleton();
  CZString::CZString((CZString *)aVStack_e8,aCStack_100);
  Value(aVStack_e0,pVVar3);
  iVar1 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,iVar5,(CZString *)aVStack_e8);
  ~Value(aVStack_e0);
  CZString::~CZString((CZString *)aVStack_e8);
  CZString::~CZString(aCStack_100);
  return iVar1 + 0x18;
}
