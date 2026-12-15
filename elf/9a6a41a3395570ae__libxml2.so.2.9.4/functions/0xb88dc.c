// 功能：实现 xmlSAX2ElementDecl：处理相关业务逻辑；调用 FUN_000b87c0、xmlAddElementDecl、xmlValidateElementDecl，使用字符串 "SAX.xmlSAX2ElementDecl(%s) called while not i…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2ElementDecl
// 地址：0xb88dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2ElementDecl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xd8) == 1) {
      uVar4 = *(undefined4 *)(iVar3 + 0x2c);
    }
    else {
      if (*(int *)(param_1 + 0xd8) != 2) {
        FUN_000b87c0(param_1,1,"SAX.xmlSAX2ElementDecl(%s) called while not in subset\n",param_2,0);
        return;
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x30);
    }
    iVar3 = xmlAddElementDecl(param_1 + 0x6c,uVar4,param_2,param_3,param_4);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if ((((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
        (iVar2 = *(int *)(param_1 + 8), iVar2 != 0)) && (*(int *)(iVar2 + 0x2c) != 0)) {
      uVar1 = xmlValidateElementDecl(param_1 + 0x6c,iVar2,iVar3);
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
    }
  }
  return;
}
