// 功能：JsonValue::WithArray：向 JSON 对象写入数组：遍历 Aws::Array 元素并添加字符串或 JsonValue 子项。（参数：char const*, Aws::Utils::Array<std::__cxx11::string > const&）
// 名称：WithArray
// 地址：0x368c9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithArray(char const*, Aws::Utils::Array<std::__cxx11::string >
   const&) */

JsonValue * __thiscall
Aws::Utils::Json::JsonValue::WithArray(JsonValue *this,char *param_1,Array *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_c;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateArray();
  for (local_c = 0;
      uVar2 = Array<std::__cxx11::string>::GetLength((Array<std::__cxx11::string> *)param_2),
      local_c < uVar2; local_c = local_c + 1) {
    Array<std::__cxx11::string>::operator[]((Array<std::__cxx11::string> *)param_2,local_c);
    uVar3 = std::__cxx11::string::c_str();
    uVar3 = cJSON_AS4CPP_CreateString(uVar3);
    cJSON_AS4CPP_AddItemToArray(uVar1,uVar3);
  }
  FUN_00368972(*(undefined4 *)this,param_1,uVar1);
  return this;
}
