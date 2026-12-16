// 功能：实现 xmlXPtrNewLocationSetNodeSet：初始化、分配或创建对象并建立所需关联；调用 FUN_00063bbe、xmlXPtrLocationSetCreate、xmlXPtrNewCollapsedRange、xmlXPtrLocationSetAdd，使用字符串 "allocating locationset"，根据条件分支处理，包含循环遍历。
// 名称：xmlXPtrNewLocationSetNodeSet
// 地址：0x6449c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlXPtrNewLocationSetNodeSet(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00063bbe("allocating locationset");
  }
  else {
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[1] = 0;
    puVar3[2] = uVar5;
    puVar3[3] = uVar1;
    puVar3[4] = uVar2;
    puVar3[5] = 0;
    puVar3[6] = uVar5;
    puVar3[7] = uVar1;
    puVar3[8] = uVar2;
    puVar3[8] = 0;
    puVar3[9] = uVar5;
    puVar3[10] = uVar1;
    puVar3[0xb] = uVar2;
    *puVar3 = 7;
    if ((param_1 != (int *)0x0) && (iVar4 = xmlXPtrLocationSetCreate(0), iVar4 != 0)) {
      for (iVar6 = 0; iVar6 < *param_1; iVar6 = iVar6 + 1) {
        uVar5 = xmlXPtrNewCollapsedRange(*(undefined4 *)(param_1[2] + iVar6 * 4));
        xmlXPtrLocationSetAdd(iVar4,uVar5);
      }
      puVar3[7] = iVar4;
    }
  }
  return puVar3;
}
