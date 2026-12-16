// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_42057950
// 地址：0x42057950
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42057950(int param_1,uint param_2,uint param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;

  if (param_1 == 0 || param_2 <= param_3) {
    return param_3;
  }
  if (param_4 == (char *)0x0) {
    *(undefined1 *)(param_1 + param_3) = 0;
    return param_3;
  }
  cVar1 = *param_4;
  if ((cVar1 != '\0') && (param_3 < param_2 - 1)) {
    pcVar2 = (char *)((param_3 - 1) + param_1);
    do {
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      cVar1 = *param_4;
      if (cVar1 == '\0') break;
    } while (param_3 < param_2 - 1);
  }
  *(undefined1 *)(param_1 + param_3) = 0;
  return param_3;
}
