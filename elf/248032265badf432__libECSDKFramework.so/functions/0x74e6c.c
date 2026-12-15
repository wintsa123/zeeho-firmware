// 功能：Json::Value::empty：null 返回 true，数组/对象在 size 为 0 时返回 true，其余类型返回 false。
// 名称：empty
// 地址：0x74e6c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::empty() const */

bool __thiscall Json::Value::empty(Value *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = isNull(this);
  if (((iVar2 == 0) && (iVar2 = isArray(this), iVar2 == 0)) && (iVar2 = isObject(this), iVar2 == 0))
  {
    bVar1 = false;
  }
  else {
    iVar2 = size(this);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
