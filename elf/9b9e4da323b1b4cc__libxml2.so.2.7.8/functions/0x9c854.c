// 功能：实现 xmlSAX2ElementDecl：处理相关业务逻辑；调用 FUN_0009c77c、xmlAddElementDecl、xmlValidateElementDecl，使用字符串 "SAX.xmlSAX2ElementDecl(%s) called while not i…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2ElementDecl
// 地址：0x9c854
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2ElementDecl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 8), iVar4 != 0)) {
    if (*(int *)(param_1 + 0xd8) == 1) {
      uVar2 = *(undefined4 *)(iVar4 + 0x2c);
    }
    else {
      if (*(int *)(param_1 + 0xd8) != 2) {
        FUN_0009c77c(param_1,1,"SAX.xmlSAX2ElementDecl(%s) called while not in subset\n",param_2);
        return;
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x30);
    }
    iVar4 = xmlAddElementDecl(param_1 + 0x6c,uVar2,param_2,param_3,param_4,param_2);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if ((((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
        (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) && (*(int *)(iVar3 + 0x2c) != 0)) {
      uVar1 = xmlValidateElementDecl(param_1 + 0x6c,iVar3,iVar4);
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
    }
  }
  return;
}
