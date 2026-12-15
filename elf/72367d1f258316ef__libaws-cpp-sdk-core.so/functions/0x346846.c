// 功能：Document::WithArray(char const*, Array<string> const&)：保证根对象，创建 cJSON 数组并把字符串数组各元素转成 cJSON 字符串后 AddItemToArray，再写入键。
// 名称：WithArray
// 地址：0x346846
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithArray(char const*, Aws::Utils::Array<std::__cxx11::string > const&) */

Document * __thiscall Aws::Utils::Document::WithArray(Document *this,char *param_1,Array *param_2)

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
  FUN_0034651a(*(undefined4 *)this,param_1,uVar1);
  return this;
}
