// 功能：Json::Path::make(Value&) const：按路径逐级创建/访问数组和对象成员（不检查存在性），返回最终 Value 引用。
// 名称：make
// 地址：0x77684
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Path::make(Json::Value&) const */

Value * __thiscall Json::Path::make(Path *this,Value *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)this != *(int *)(this + 4)) {
    iVar3 = *(int *)(this + 4) + 0x9c;
    iVar1 = *(int *)this + 0x9c;
    do {
      while( true ) {
        HintPreloadData(iVar1);
        if (*(int *)(iVar1 + -0x80) != 1) break;
        iVar2 = iVar1 + 0x20;
        Value::isArray(param_1);
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(iVar1 + -0x84));
        iVar1 = iVar2;
        if (iVar2 == iVar3) {
          return param_1;
        }
      }
      if (*(int *)(iVar1 + -0x80) == 2) {
        Value::isObject(param_1);
        param_1 = (Value *)Value::operator[](param_1,(string *)(iVar1 + -0x9c));
      }
      iVar1 = iVar1 + 0x20;
    } while (iVar1 != iVar3);
  }
  return param_1;
}
