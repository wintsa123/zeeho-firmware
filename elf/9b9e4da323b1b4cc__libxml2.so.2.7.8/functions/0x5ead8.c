// 功能：实现 xmlXPathNumberFunction：处理相关业务逻辑；调用 xmlNodeGetContent、xmlXPathStringEvalNumber、FUN_0005cb40、valuePush、xmlXPathErr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNumberFunction
// 地址：0x5ead8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNumberFunction(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    if (iVar5 != 0) {
      uVar2 = xmlNodeGetContent(iVar5);
      xmlXPathStringEvalNumber();
      uVar3 = FUN_0005cb40(*(undefined4 *)(param_1 + 0xc));
      valuePush(param_1,uVar3);
      (*xmlFree)(uVar2);
      return;
    }
    piVar1 = (int *)FUN_0005cb40(0);
  }
  else {
    if (param_2 != 1) {
      xmlXPathErr(param_1,0xc);
      return;
    }
    piVar4 = (int *)valuePop();
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    if (piVar4 == (int *)0x0) {
      piVar1 = (int *)FUN_0005cb40(0,uVar2);
    }
    else {
      piVar1 = piVar4;
      if (*piVar4 != 3) {
        xmlXPathCastToNumber();
        piVar1 = (int *)FUN_0005cb40(uVar2);
        FUN_0005c024(uVar2,piVar4);
      }
    }
  }
  valuePush(param_1,piVar1);
  return;
}
