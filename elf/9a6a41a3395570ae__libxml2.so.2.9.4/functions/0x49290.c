// 功能：实现 xmlNewNode：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "building node"，根据条件分支处理，返回处理结果。
// 名称：xmlNewNode
// 地址：0x49290
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewNode(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;

  if (param_2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*xmlMalloc)(0x3c);
    if (puVar3 == (undefined4 *)0x0) {
      __xmlSimpleError(2,2,0,0,"building node");
    }
    else {
      uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar3 = 0;
      puVar3[1] = uVar4;
      puVar3[2] = uVar1;
      puVar3[3] = uVar2;
      puVar3[4] = 0;
      puVar3[5] = uVar4;
      puVar3[6] = uVar1;
      puVar3[7] = uVar2;
      puVar3[8] = 0;
      puVar3[9] = uVar4;
      puVar3[10] = uVar1;
      puVar3[0xb] = uVar2;
      puVar3[0xb] = 0;
      puVar3[0xc] = uVar4;
      puVar3[0xd] = uVar1;
      puVar3[0xe] = uVar2;
      puVar3[1] = 1;
      uVar4 = xmlStrdup(param_2);
      puVar3[9] = param_1;
      puVar3[2] = uVar4;
      if (__xmlRegisterCallbacks != 0) {
        piVar5 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar5 != 0) {
          puVar6 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar6)(puVar3);
          return puVar3;
        }
      }
    }
  }
  return puVar3;
}
