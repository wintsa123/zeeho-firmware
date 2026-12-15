// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlRaiseError、FUN_00067b88、FUN_000672d0、FUN_00071228、valuePop，使用字符串 "xpath.c"，并访问全局量 DAT_000f72a8，根据条件分支处理。
// 名称：FUN_00071358
// 地址：0x71358
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00071358(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  code *pcVar8;

  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,0,0,0xc,1,3,"xpath.c",0x3a3e,0,0,0,0,0,"NULL context pointer\n");
    return 0xffffffff;
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (DAT_000f72a8 == 0) {
    FUN_00067b88();
  }
  puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_000672d0(param_2,"creating evaluation context\n");
  }
  else {
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar3 = 0;
    puVar3[1] = uVar5;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    pcVar8 = xmlMalloc;
    puVar3[4] = 0;
    puVar3[5] = uVar5;
    puVar3[6] = uVar1;
    puVar3[7] = uVar2;
    puVar3[8] = 0;
    puVar3[9] = uVar5;
    puVar3[10] = uVar1;
    puVar3[0xb] = uVar2;
    iVar4 = (*pcVar8)(0x28);
    puVar3[7] = iVar4;
    if (iVar4 == 0) {
      (*xmlFree)(puVar3);
      FUN_000672d0(param_2,"creating evaluation context\n");
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[3] = param_2;
      puVar3[8] = param_1;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[0xb] = 0;
      puVar3[6] = 10;
    }
  }
  uVar5 = FUN_00071228(puVar3,param_4);
  if (param_3 == (int *)0x0) {
    if ((int)puVar3[5] < 1) goto LAB_0007143a;
LAB_000713ec:
    iVar4 = 0;
    iVar6 = valuePop(puVar3);
    while (iVar6 != 0) {
      FUN_0006ab20(param_2);
      iVar6 = valuePop(puVar3);
      iVar4 = iVar4 + 1;
    }
    if (iVar4 != 0) {
      if ((param_4 == 0) && ((param_3 == (int *)0x0 || (*param_3 == 0)))) goto LAB_0007143a;
      puVar7 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar7;
      puVar7 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar8)(*puVar7,"xmlXPathCompiledEval: %d objects left on the stack.\n",iVar4);
    }
  }
  else {
    if (puVar3[4] == 0) {
      puVar7 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar7;
      puVar7 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar8)(*puVar7,"xmlXPathCompiledEval: evaluation failed\n");
      *param_3 = 0;
    }
    else {
      iVar4 = valuePop(puVar3);
      *param_3 = iVar4;
    }
    if (0 < (int)puVar3[5]) goto LAB_000713ec;
  }
  if ((puVar3[2] != 0 && param_3 != (int *)0x0) && (*param_3 != 0)) {
    xmlXPathFreeObject();
    *param_3 = 0;
  }
LAB_0007143a:
  puVar3[8] = 0;
  xmlXPathFreeParserContext(puVar3);
  return uVar5;
}
