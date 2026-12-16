// 功能：Document::WithString(char const*, const string&)：根为空时先创建 cJSON 对象，用 cJSON_CreateString 复制值并通过插入辅助写入键，返回 this。
// 名称：WithString
// 地址：0x346554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithString(char const*, std::__cxx11::string const&) */

char * Aws::Utils::Document::WithString(char *param_1,string *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)param_1 = uVar1;
  }
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = cJSON_AS4CPP_CreateString(uVar1);
  FUN_0034651a(*(undefined4 *)param_1,param_2,uVar1);
  return param_1;
}
