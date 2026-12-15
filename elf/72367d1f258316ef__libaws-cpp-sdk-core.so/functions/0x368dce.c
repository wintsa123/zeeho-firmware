// 功能：JsonValue::WithArray：向 JSON 对象写入数组：遍历 Aws::Array 元素并添加字符串或 JsonValue 子项。（参数：std::__cxx11::string const&, Aws::Utils::Array<Aws::Utils::Json::JsonValue>&&）
// 名称：WithArray
// 地址：0x368dce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithArray(std::__cxx11::string const&,
   Aws::Utils::Array<Aws::Utils::Json::JsonValue>&&) */

JsonValue * __thiscall
Aws::Utils::Json::JsonValue::WithArray(JsonValue *this,string *param_1,Array *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_14;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateArray();
  for (local_14 = 0;
      uVar2 = Array<Aws::Utils::Json::JsonValue>::GetLength
                        ((Array<Aws::Utils::Json::JsonValue> *)param_2), local_14 < uVar2;
      local_14 = local_14 + 1) {
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Json::JsonValue>::operator[]
                       ((Array<Aws::Utils::Json::JsonValue> *)param_2,local_14);
    cJSON_AS4CPP_AddItemToArray(uVar1,*puVar3);
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Json::JsonValue>::operator[]
                       ((Array<Aws::Utils::Json::JsonValue> *)param_2,local_14);
    *puVar3 = 0;
  }
  uVar5 = *(undefined4 *)this;
  uVar4 = std::__cxx11::string::c_str();
  FUN_00368972(uVar5,uVar4,uVar1);
  return this;
}
