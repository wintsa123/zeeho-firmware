// 功能：ValueIteratorBase::key：把当前节点 key 转为 Json::Value，数组索引构造数值 Value，短字符串用 StaticString 构造，普通字符串用区间构造。
// 名称：key
// 地址：0x757dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(void)

{
  Value *in_r0;
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *in_r1;
  undefined4 local_24;
  CZString aCStack_20 [12];

  Value::CZString::CZString(aCStack_20,(CZString *)(*in_r1 + 0x10));
  iVar1 = Value::CZString::data(aCStack_20);
  if (iVar1 == 0) {
    uVar4 = Value::CZString::index(aCStack_20);
    Value::Value(in_r0,uVar4);
    Value::CZString::~CZString(aCStack_20);
    return;
  }
  iVar1 = Value::CZString::isStaticString(aCStack_20);
  if (iVar1 == 0) {
    pcVar2 = (char *)Value::CZString::data(aCStack_20);
    iVar1 = Value::CZString::data(aCStack_20);
    iVar3 = Value::CZString::length(aCStack_20);
    Value::Value(in_r0,pcVar2,(char *)(iVar1 + iVar3));
    Value::CZString::~CZString(aCStack_20);
    return;
  }
  local_24 = Value::CZString::data(aCStack_20);
  Value::Value(in_r0,(StaticString *)&local_24);
  Value::CZString::~CZString(aCStack_20);
  return;
}
