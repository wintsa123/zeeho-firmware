// 功能：实现 att_attr_match：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_attr_match
// 地址：0x2793ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002793fc) */

void att_attr_match(int param_1,char *param_2)

{
  short sVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0x1c);
  if ((*(short *)(param_1 + 0x18) != 0) && (sVar1 = 0, *pcVar2 == *param_2)) {
    do {
      sVar1 = sVar1 + 1;
      if (sVar1 == *(short *)(param_1 + 0x18)) {
        return;
      }
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    } while (*pcVar2 == *param_2);
  }
  return;
}
