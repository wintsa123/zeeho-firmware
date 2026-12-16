// 功能：实现 xmlXPathNodeSetCreate：初始化、分配或创建对象并建立所需关联；调用 FUN_00067294、FUN_00067610，使用字符串 "creating nodeset "，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNodeSetCreate
// 地址：0x69cb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathNodeSetCreate(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  piVar1 = (int *)(*xmlMalloc)(0xc);
  if (piVar1 == (int *)0x0) {
    FUN_00067294("creating nodeset\n");
  }
  else {
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
      piVar1[2] = (int)puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00067294("creating nodeset\n");
        (*xmlFree)(piVar1);
        piVar1 = (int *)0x0;
      }
      else {
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar2 = 0;
        puVar2[1] = uVar3;
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[4] = 0;
        puVar2[5] = uVar3;
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[8] = 0;
        puVar2[9] = uVar3;
        iVar4 = param_1[1];
        piVar1[1] = 10;
        if (iVar4 == 0x12) {
          uVar3 = *param_1;
          iVar4 = *piVar1;
          iVar5 = piVar1[2];
          *piVar1 = iVar4 + 1;
          uVar3 = FUN_00067610(uVar3,param_1);
          *(undefined4 *)(iVar5 + iVar4 * 4) = uVar3;
          return piVar1;
        }
        iVar4 = *piVar1;
        *piVar1 = iVar4 + 1;
        *(undefined4 **)(piVar1[2] + iVar4 * 4) = param_1;
      }
    }
  }
  return piVar1;
}
