// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00011874、__assert_fail，使用字符串 "file->chunk != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000120d0
// 地址：0x120d0
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_000120d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)*param_1;
  iVar3 = *piVar1;
  *param_1 = 0;
  FUN_00011874(piVar1,0x20,param_3,param_1,param_4);
  iVar2 = *(int *)(iVar3 + 0x1ec);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file->chunk != NULL","contrib/tools/pngfix.c",0x6f4,"IDAT_end");
  }
  *(undefined4 *)(iVar3 + 0x1ec) = 0;
  FUN_00011874(iVar2,0x4c);
  *(undefined4 *)(iVar3 + 0x1e8) = 1;
  return;
}
