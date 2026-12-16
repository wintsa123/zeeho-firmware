// 功能：实现 sizeOfString：检查条件或比较数据并返回判断结果；调用 block，包含循环遍历，读写参数对象字段。
// 名称：sizeOfString
// 地址：0x10b708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010b734) */

void sizeOfString(int param_1)

{
  char *pcVar1;

  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  return;
}
