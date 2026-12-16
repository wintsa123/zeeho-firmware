// 功能：实现 StrATLen：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：StrATLen
// 地址：0x174828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00174860) */

void StrATLen(char *param_1)

{
  char cVar1;

  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\r') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
  }
  return;
}
