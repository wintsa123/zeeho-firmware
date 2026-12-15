// 功能：实现 bdcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：bdcmp
// 地址：0x10ae2
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

undefined4 bdcmp(char *param_1,char *param_2)

{
  char *pcVar2;
  char *pcVar1;

  pcVar2 = param_1;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != *param_2) {
      return 0xffffffff;
    }
    pcVar2 = pcVar1;
    param_2 = param_2 + 1;
  } while (param_1 + 6 != pcVar1);
  return 0;
}
