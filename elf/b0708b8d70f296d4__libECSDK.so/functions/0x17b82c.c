// 功能：实现 resolve：解析输入并执行相应处理流程；调用 Json::Path::resolve、Value::isObject、Value::Value、Value::nullSingleton、Value::isArray，操作全局量 LAB_0017b8a2、LAB_0017b876，根据条件分支处理，包含循环遍历。
// 名称：resolve
// 地址：0x17b82c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

Value * Json::Path::resolve(Value *param_1,Value *param_2)

{
  int iVar1;
  Value *pVVar2;
  Value *in_r2;
  string *psVar3;
  Value *in_r3;
  string *psVar4;

  psVar4 = *(string **)param_2;
  psVar3 = *(string **)(param_2 + 4);
  if (psVar4 != psVar3) {
    do {
      while (*(int *)(psVar4 + 0x1c) != 1) {
        if (*(int *)(psVar4 + 0x1c) == 2) {
          iVar1 = Value::isObject(in_r2);
          if (iVar1 == 0) {
LAB_0017b8a2:
            Value::Value(param_1,in_r3);
            return param_1;
          }
          in_r2 = (Value *)Value::operator[](in_r2,psVar4);
          pVVar2 = (Value *)Value::nullSingleton();
          if (in_r2 == pVVar2) goto LAB_0017b8a2;
          psVar3 = *(string **)(param_2 + 4);
        }
        psVar4 = psVar4 + 0x20;
        if (psVar3 == psVar4) goto LAB_0017b876;
      }
      iVar1 = Value::isArray(in_r2);
      if ((iVar1 == 0) || (iVar1 = Value::isValidIndex(in_r2,*(uint *)(psVar4 + 0x18)), iVar1 == 0))
      goto LAB_0017b8a2;
      in_r2 = (Value *)Value::operator[](in_r2,*(uint *)(psVar4 + 0x18));
      psVar3 = *(string **)(param_2 + 4);
      psVar4 = psVar4 + 0x20;
    } while (psVar3 != psVar4);
  }
LAB_0017b876:
  Value::Value(param_1,in_r2);
  return param_1;
}
