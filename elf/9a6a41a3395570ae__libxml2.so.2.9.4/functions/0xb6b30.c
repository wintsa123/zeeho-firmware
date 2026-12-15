// 功能：实现 xmlSAX2EndElement：处理相关业务逻辑；调用 xmlParserAddNodeInfo、xmlValidateOneElement、nodePop，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2EndElement
// 地址：0xb6b30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2EndElement(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x34);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x44) == 0)) {
    iVar3 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x24);
    piVar2 = *(int **)(param_1 + 0x1c0);
    iVar6 = *(int *)(iVar3 + 0xc);
    iVar4 = *(int *)(iVar3 + 0x10);
    iVar3 = *(int *)(iVar3 + 0x1c);
    *piVar2 = iVar5;
    piVar2[3] = iVar4 - iVar6;
    piVar2[4] = iVar3;
    xmlParserAddNodeInfo();
    iVar3 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  }
  if ((((iVar3 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) && (*(int *)(iVar3 + 0x2c) != 0)) {
    uVar1 = xmlValidateOneElement(param_1 + 0x6c,iVar3,iVar5);
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
  }
  nodePop(param_1);
  return;
}
