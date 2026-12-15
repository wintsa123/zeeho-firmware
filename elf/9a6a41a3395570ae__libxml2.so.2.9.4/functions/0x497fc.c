// 功能：实现 xmlNewReference：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlStrlen、xmlStrndup、xmlStrdup、xmlGetDocEntity，使用字符串 "building reference"，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewReference
// 地址：0x497fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewReference(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;

  if (param_2 == (char *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*xmlMalloc)(0x3c);
    if (puVar3 == (undefined4 *)0x0) {
      __xmlSimpleError(2,2,0,0,"building reference");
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
      puVar3[8] = param_1;
      puVar3[1] = 5;
      if (*param_2 == '&') {
        iVar5 = xmlStrlen(param_2 + 1);
        if (param_2[iVar5] == ';') {
          iVar5 = iVar5 + -1;
        }
        uVar4 = xmlStrndup(param_2 + 1,iVar5);
        puVar3[2] = uVar4;
      }
      else {
        uVar4 = xmlStrdup(param_2);
        puVar3[2] = uVar4;
      }
      iVar5 = xmlGetDocEntity(param_1,uVar4);
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
        puVar3[3] = iVar5;
        puVar3[4] = iVar5;
        puVar3[10] = uVar4;
      }
      if (__xmlRegisterCallbacks != 0) {
        piVar6 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar6 != 0) {
          puVar7 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar7)(puVar3);
          return puVar3;
        }
      }
    }
  }
  return puVar3;
}
