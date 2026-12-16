// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow、xmlPopInput，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034440
// 地址：0x34440
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00034440(int param_1)

{
  int iVar1;
  char *pcVar2;

  xmlParserInputGrow(*(undefined4 *)(param_1 + 0x24),0xfa);
  pcVar2 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 != '\0')) ||
     (iVar1 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), 0 < iVar1)) {
    return;
  }
  xmlPopInput(param_1);
  return;
}
