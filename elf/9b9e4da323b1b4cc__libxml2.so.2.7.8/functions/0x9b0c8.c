// 功能：实现 xmlSAX2EndDocument：处理相关业务逻辑；调用 xmlValidateDocumentFinal、xmlStrdup，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2EndDocument
// 地址：0x9b0c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2EndDocument(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 != 0) {
    if ((((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
        (*(int *)(param_1 + 8) != 0)) && (*(int *)(*(int *)(param_1 + 8) + 0x2c) != 0)) {
      uVar1 = xmlValidateDocumentFinal(param_1 + 0x6c);
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
    }
    if (((*(int *)(param_1 + 0x18) != 0) && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) &&
       (*(int *)(iVar3 + 0x3c) == 0)) {
      *(int *)(iVar3 + 0x3c) = *(int *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) && (0 < *(int *)(param_1 + 0x28))) &&
       ((iVar3 = **(int **)(param_1 + 0x30), iVar3 != 0 &&
        (((*(int *)(iVar3 + 0x2c) != 0 && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) &&
         (*(int *)(iVar3 + 0x3c) == 0)))))) {
      uVar2 = xmlStrdup();
      *(undefined4 *)(iVar3 + 0x3c) = uVar2;
    }
    if (((*(int *)(param_1 + 0x100) != 0) && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) &&
       (*(int *)(iVar3 + 0x4c) == 0)) {
      *(int *)(iVar3 + 0x4c) = *(int *)(param_1 + 0x100);
    }
  }
  return;
}
