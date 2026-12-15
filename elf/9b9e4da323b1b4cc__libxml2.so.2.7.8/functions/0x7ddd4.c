// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00079a40、FUN_0007d19c、xmlSchemaValidatorPopElem、xmlStopParser，使用字符串 "xmlSchemaSAXHandleEndElementNs"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ddd4
// 地址：0x7ddd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007ddd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x78), pcVar3 != (code *)0x0)) {
    (*pcVar3)(*(undefined4 *)(param_1 + 0x10));
  }
  iVar2 = *(int *)(param_1 + 0x94);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0xac) != -1) {
    if (*(int *)(iVar2 + 0xac) < *(int *)(iVar2 + 0x5c)) {
      *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + -1;
      return;
    }
    *(undefined4 *)(iVar2 + 0xac) = 0xffffffff;
  }
  iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x68) + 0xc),param_2);
  if ((iVar1 == 0) ||
     (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x68) + 0x10),param_4), iVar1 == 0)) {
    FUN_00079a40(iVar2,"xmlSchemaSAXHandleEndElementNs","elem pop mismatch");
  }
  iVar1 = FUN_0007d19c(iVar2);
  if (iVar1 < 0) {
    FUN_00079a40(iVar2,"xmlSchemaSAXHandleEndElementNs","calling xmlSchemaValidatorPopElem()");
    *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
    xmlStopParser(*(undefined4 *)(iVar2 + 0x28));
    return;
  }
  return;
}
