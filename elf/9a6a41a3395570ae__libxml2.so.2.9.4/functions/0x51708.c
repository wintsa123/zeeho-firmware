// 功能：实现 xmlOutputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 __xmlOutputBufferCreateFilenameValue、FUN_00050734、xmlParseURI、xmlStrEqual、xmlURIUnescapeString，操作全局量 DAT_000f70c4、DAT_000c78d0，根据条件分支处理，包含循环遍历。
// 名称：xmlOutputBufferCreateFilename
// 地址：0x51708
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlOutputBufferCreateFilename(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined *puVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  bool bVar7;

  piVar3 = (int *)__xmlOutputBufferCreateFilenameValue();
  if (*piVar3 != 0) {
    puVar4 = (undefined4 *)__xmlOutputBufferCreateFilenameValue();
                    /* WARNING: Could not recover jumptable at 0x00051728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar3 = (int *)(*(code *)*puVar4)(param_1,param_2,param_3);
    return piVar3;
  }
  if (DAT_000f70c4 == 0) {
    FUN_00050734(param_1,param_2,param_3,0,unaff_r4,unaff_r5,unaff_r6);
  }
  if (param_1 != 0) {
    piVar3 = (int *)xmlParseURI(param_1);
    if (piVar3 != (int *)0x0) {
      if ((*piVar3 == 0) || (iVar1 = xmlStrEqual(*piVar3,&DAT_000c78d0), iVar1 != 0)) {
        iVar1 = xmlURIUnescapeString(param_1,0);
        xmlFreeURI(piVar3);
        if (iVar1 != 0) {
          if (-1 < DAT_000f6fd0 + -1) {
            puVar6 = &DAT_000f6fd4 + DAT_000f6fd0 * 0x10;
            iVar5 = DAT_000f6fd0 + -1;
            do {
              if (((*(code **)(puVar6 + -0x10) != (code *)0x0) &&
                  (iVar2 = (**(code **)(puVar6 + -0x10))(iVar1), iVar2 != 0)) &&
                 (iVar2 = (**(code **)(puVar6 + -0xc))(iVar1), iVar2 != 0)) {
                (*xmlFree)(iVar1);
                goto LAB_00051650;
              }
              puVar6 = puVar6 + -0x10;
              bVar7 = iVar5 != 0;
              iVar5 = iVar5 + -1;
            } while (bVar7);
          }
          (*xmlFree)(iVar1);
        }
      }
      else {
        xmlFreeURI(piVar3);
      }
    }
    if (-1 < DAT_000f6fd0 + -1) {
      puVar6 = &DAT_000f6fd4 + DAT_000f6fd0 * 0x10;
      iVar5 = DAT_000f6fd0 + -1;
      do {
        if (((*(code **)(puVar6 + -0x10) != (code *)0x0) &&
            (iVar1 = (**(code **)(puVar6 + -0x10))(param_1), iVar1 != 0)) &&
           (iVar2 = (**(code **)(puVar6 + -0xc))(param_1), iVar2 != 0)) {
LAB_00051650:
          piVar3 = (int *)xmlAllocOutputBufferInternal(param_2);
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
          *piVar3 = iVar2;
          iVar1 = *(int *)(&DAT_000f6fe0 + iVar5 * 0x10);
          piVar3[1] = *(int *)(&DAT_000f6fdc + iVar5 * 0x10);
          piVar3[2] = iVar1;
          return piVar3;
        }
        puVar6 = puVar6 + -0x10;
        bVar7 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar7);
    }
  }
  return (int *)0x0;
}
