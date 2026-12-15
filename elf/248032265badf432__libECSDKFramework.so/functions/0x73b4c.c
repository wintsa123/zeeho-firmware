// 功能：ValueIteratorBase::memberName(char const** end)：返回成员名起始指针，并通过 end 输出结束指针（data+length）；非字符串键时返回空并把 end 置空。
// 名称：memberName
// 地址：0x73b4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::memberName(char const**) const */

int __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this,char **param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = Value::CZString::data((CZString *)(*(int *)this + 0x10));
  if (iVar1 == 0) {
    *param_1 = (char *)0x0;
  }
  else {
    iVar2 = Value::CZString::length((CZString *)(*(int *)this + 0x10));
    *param_1 = (char *)(iVar2 + iVar1);
  }
  return iVar1;
}
