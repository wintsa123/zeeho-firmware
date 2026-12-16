// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "idat->idat_index == idat->idat_length && idat…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011fe8
// 地址：0x11fe8
// 组件：pngfix
// 反编译器：Ghidra 12.2

uint FUN_00011fe8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 4);
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (param_2 == 0) {
      piVar3 = *(int **)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x14);
      if ((*(uint *)(param_1 + 0x18) != uVar1) || (*(uint *)(param_1 + 0x18) != piVar3[iVar5 + 3]))
      {
                    /* WARNING: Subroutine does not return */
        __assert_fail("idat->idat_index == idat->idat_length && idat->idat_length == cur->lengths[count]"
                      ,"contrib/tools/pngfix.c",0x737,"rechunk_length");
      }
      if (iVar5 + 1U < (uint)piVar3[2]) {
        uVar1 = piVar3[iVar5 + 4];
      }
      else {
        if (piVar3 == *(int **)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cur != idat->idat_list_tail","contrib/tools/pngfix.c",0x73f,
                        "rechunk_length");
        }
        iVar5 = *piVar3;
        if ((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cur != NULL && cur->count > 0","contrib/tools/pngfix.c",0x741,
                        "rechunk_length");
        }
        uVar1 = *(uint *)(iVar5 + 0xc);
      }
    }
  }
  else {
    uVar2 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
    if (uVar2 < uVar1) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      uVar6 = *(int *)(param_1 + 0x14) + 1;
      if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("cur != NULL","contrib/tools/pngfix.c",0x757,"rechunk_length");
      }
      while( true ) {
        for (; uVar6 < (uint)puVar4[2]; uVar6 = uVar6 + 1) {
          uVar2 = uVar2 + puVar4[uVar6 + 3];
          if (uVar1 <= uVar2) {
            return uVar1;
          }
        }
        if (*(undefined4 **)(param_1 + 0xc) == puVar4) break;
        puVar4 = (undefined4 *)*puVar4;
        uVar6 = 0;
      }
      return uVar2;
    }
  }
  return uVar1;
}
