// 功能：校验 ISO8601 扩展时区后缀：仅接受单个 Z 或形如 +00:00 的固定偏移串，返回是否合法。
// 名称：FUN_0033fe30
// 地址：0x33fe30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033fe30(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_1);
  if (sVar1 == 0) {
    uVar2 = 0;
  }
  else if ((sVar1 == 1) && (*param_1 == 'Z')) {
    uVar2 = 1;
  }
  else if (((sVar1 == 6) && (((*param_1 == '+' && (param_1[1] == '0')) && (param_1[2] == '0')))) &&
          (((param_1[3] == ':' && (param_1[4] == '0')) && (param_1[5] == '0')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
