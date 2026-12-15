// 功能：实现 __xmlParserInputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 FUN_00050678、xmlAllocParserInputBuffer，操作全局量 DAT_000f6fcc、DAT_000f6ed8，根据条件分支处理，包含循环遍历。
// 名称：__xmlParserInputBufferCreateFilename
// 地址：0x51384
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * __xmlParserInputBufferCreateFilename(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  bool bVar5;

  if (DAT_000f6fcc == 0) {
    FUN_00050678();
  }
  if (param_1 != 0) {
    if (-1 < DAT_000f6ed8 + -1) {
      puVar3 = &DAT_000f6edc + DAT_000f6ed8 * 0x10;
      iVar4 = DAT_000f6ed8 + -1;
      do {
        if (((*(code **)(puVar3 + -0x10) != (code *)0x0) &&
            (iVar1 = (**(code **)(puVar3 + -0x10))(param_1), iVar1 != 0)) &&
           (iVar1 = (**(code **)(puVar3 + -0xc))(param_1), iVar1 != 0)) {
          piVar2 = (int *)xmlAllocParserInputBuffer(param_2);
          if (piVar2 == (int *)0x0) {
            (**(code **)(&DAT_000f6ee8 + iVar4 * 0x10))(iVar1);
            return (int *)0x0;
          }
          *piVar2 = iVar1;
          iVar1 = *(int *)(&DAT_000f6ee8 + iVar4 * 0x10);
          piVar2[1] = *(int *)(&DAT_000f6ee4 + iVar4 * 0x10);
          piVar2[2] = iVar1;
          return piVar2;
        }
        puVar3 = puVar3 + -0x10;
        bVar5 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar5);
    }
  }
  return (int *)0x0;
}
