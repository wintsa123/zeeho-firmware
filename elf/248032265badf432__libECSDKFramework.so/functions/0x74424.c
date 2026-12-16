// 功能：Json::Value::find(begin,end)：在对象或 null 值中按 C 字符串区间键查找，返回匹配节点对应 Value 指针，未找到返回空；其他类型抛 LogicError。
// 名称：find
// 地址：0x74424
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::find(char const*, char const*) const */

int __thiscall Json::Value::find(Value *this,char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  string asStack_f8 [24];
  CZString aCStack_e0 [200];

  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_e0,0x10);
    std::operator<<((ostream *)aCStack_e0,
                    "in Json::Value::find(begin, end): requires objectValue or nullValue");
    std::__cxx11::stringbuf::str();
    throwLogicError(asStack_f8);
    CZString::~CZString(aCStack_e0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar1 = type(this);
  if (iVar1 == 0) {
    return 0;
  }
  CZString::CZString(aCStack_e0,param_1,(int)param_2 - (int)param_1,0);
  iVar2 = *(int *)(*(int *)this + 8);
  iVar5 = *(int *)this + 4;
  iVar1 = 0;
  iVar4 = iVar5;
  if (iVar2 != 0) {
    do {
      while (iVar3 = iVar2, iVar1 = CZString::operator<((CZString *)(iVar3 + 0x10),aCStack_e0),
            iVar1 == 0) {
        iVar2 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
        if (*(int *)(iVar3 + 8) == 0) goto LAB_00074478;
      }
      iVar2 = *(int *)(iVar3 + 0xc);
    } while (*(int *)(iVar3 + 0xc) != 0);
LAB_00074478:
    if (iVar5 == iVar4) {
      iVar1 = *(int *)this;
    }
    else {
      iVar2 = CZString::operator<(aCStack_e0,(CZString *)(iVar4 + 0x10));
      iVar1 = *(int *)this;
      if (iVar2 != 0) {
        iVar4 = iVar5;
      }
    }
    if (iVar4 == iVar1 + 4) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar4 + 0x18;
    }
  }
  CZString::~CZString(aCStack_e0);
  return iVar1;
}
