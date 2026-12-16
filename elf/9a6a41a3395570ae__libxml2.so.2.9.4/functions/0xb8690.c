// 功能：实现 xmlSAX2ProcessingInstruction：处理相关业务逻辑；调用 xmlNewDocPI、xmlAddChild、xmlAddSibling，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2ProcessingInstruction
// 地址：0xb8690
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2ProcessingInstruction(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x34);
  iVar1 = xmlNewDocPI(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
    if (0xfffe < iVar2) {
      iVar2 = 0xffff;
    }
    *(short *)(iVar1 + 0x38) = (short)iVar2;
  }
  if (*(int *)(param_1 + 0xd8) == 1) {
    xmlAddChild(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),iVar1);
    return;
  }
  if (*(int *)(param_1 + 0xd8) == 2) {
    xmlAddChild(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),iVar1);
    return;
  }
  if (iVar3 == 0) {
    xmlAddChild(*(undefined4 *)(param_1 + 8),iVar1);
    return;
  }
  if (*(int *)(iVar3 + 4) == 1) {
    xmlAddChild(iVar3,iVar1);
    return;
  }
  xmlAddSibling();
  return;
}
