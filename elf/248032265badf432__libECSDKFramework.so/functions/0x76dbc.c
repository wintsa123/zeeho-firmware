// 功能：Json::Path::resolve(Value const&) 的返回副本版本：沿路径下钻，成功返回目标 Value 的副本，失败返回 nullSingleton 的副本。
// 名称：resolve
// 地址：0x76dbc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

Value * Json::Path::resolve(Value *param_1,Value *param_2)

{
  int iVar1;
  Value *pVVar2;
  Value *in_r2;
  Value *in_r3;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 4);
  if (*(int *)param_2 != iVar4) {
    iVar3 = *(int *)param_2 + 0x7c;
    do {
      while( true ) {
        HintPreloadData(iVar3);
        if (*(int *)(iVar3 + -0x60) != 1) break;
        iVar1 = Value::isArray(in_r2);
        if ((iVar1 == 0) || (iVar1 = Value::isValidIndex(in_r2,*(uint *)(iVar3 + -100)), iVar1 == 0)
           ) goto LAB_00076e42;
        in_r2 = (Value *)Value::operator[](in_r2,*(uint *)(iVar3 + -100));
        iVar1 = iVar3 + -0x5c;
        iVar3 = iVar3 + 0x20;
        if (iVar4 == iVar1) goto LAB_00076e18;
      }
      if (*(int *)(iVar3 + -0x60) == 2) {
        iVar1 = Value::isObject(in_r2);
        if (iVar1 == 0) {
LAB_00076e42:
          Value::Value(param_1,in_r3);
          return param_1;
        }
        in_r2 = (Value *)Value::operator[](in_r2,(string *)(iVar3 + -0x7c));
        pVVar2 = (Value *)Value::nullSingleton();
        if (in_r2 == pVVar2) goto LAB_00076e42;
      }
      iVar1 = iVar3 + -0x5c;
      iVar3 = iVar3 + 0x20;
    } while (iVar4 != iVar1);
  }
LAB_00076e18:
  Value::Value(param_1,in_r2);
  return param_1;
}
