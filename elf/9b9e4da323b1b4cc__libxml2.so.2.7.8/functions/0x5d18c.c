// 功能：实现 xmlXPathObjectCopy：复制、移动或整理数据；调用 FUN_00059b1a、__xmlGenericError、__xmlGenericErrorContext、xmlXPathNodeSetMerge、xmlStrdup，使用字符串 "copying object "，按多分支选择处理路径，包含循环遍历。
// 名称：xmlXPathObjectCopy
// 地址：0x5d18c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathObjectCopy(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  code *pcVar6;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00059b1a("copying object\n");
    }
    else {
      puVar3 = puVar1;
      puVar4 = param_1;
      do {
        puVar5 = puVar4 + 1;
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
        puVar4 = puVar5;
      } while (puVar5 != param_1 + 0xc);
      switch(*param_1) {
      case 0:
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar3,"xmlXPathObjectCopy: unsupported type %d\n",*param_1);
        break;
      case 1:
      case 9:
        uVar2 = xmlXPathNodeSetMerge(0,param_1[1]);
        puVar1[2] = 0;
        puVar1[1] = uVar2;
        break;
      case 4:
        uVar2 = xmlStrdup(param_1[6]);
        puVar1[6] = uVar2;
        break;
      case 7:
        uVar2 = xmlXPtrLocationSetMerge(0,param_1[7]);
        puVar1[7] = uVar2;
        break;
      case 8:
        puVar1[7] = param_1[7];
      }
    }
  }
  return puVar1;
}
