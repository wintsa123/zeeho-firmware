// 功能：实现 make：处理相关业务逻辑；调用 Json::Path::make、Value::isObject、Value::isArray，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：make
// 地址：0x17c048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Path::make(Json::Value&) const */

Value * __thiscall Json::Path::make(Path *this,Value *param_1)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;

  psVar2 = *(string **)this;
  psVar1 = *(string **)(this + 4);
  if (psVar2 != psVar1) {
    do {
      while (*(int *)(psVar2 + 0x1c) != 1) {
        if (*(int *)(psVar2 + 0x1c) == 2) {
          Value::isObject(param_1);
          param_1 = (Value *)Value::operator[](param_1,psVar2);
          psVar1 = *(string **)(this + 4);
        }
        psVar2 = psVar2 + 0x20;
        if (psVar1 == psVar2) {
          return param_1;
        }
      }
      psVar3 = psVar2 + 0x20;
      Value::isArray(param_1);
      param_1 = (Value *)Value::operator[](param_1,*(uint *)(psVar2 + 0x18));
      psVar1 = *(string **)(this + 4);
      psVar2 = psVar3;
    } while (psVar1 != psVar3);
  }
  return param_1;
}
