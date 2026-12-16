// 功能：StringUtils::Replace：在 from/to 均非空时循环查找 from 子串位置，erase 后 insert to，直到字符串中不再出现 from。
// 名称：Replace
// 地址：0x34bc6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Replace(std::__cxx11::string&, char const*, char const*) */

void Aws::Utils::StringUtils::Replace(string *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  if ((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) {
    strlen(param_3);
    strlen(param_2);
    while (pcVar1 = (char *)std::__cxx11::string::find((char *)param_1,(uint)param_2),
          pcVar1 != (char *)0xffffffff) {
      std::__cxx11::string::erase((uint)param_1,(uint)pcVar1);
      std::__cxx11::string::insert((uint)param_1,pcVar1);
    }
  }
  return;
}
