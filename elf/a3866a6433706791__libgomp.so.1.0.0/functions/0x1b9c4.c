// 功能：实现 GOMP_loop_maybe_nonmonotonic_runtime_next：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_0001a374、FUN_0001a580、abort、FUN_0002fc08，操作全局量 LAB_0001a72e，按多分支选择处理路径，包含循环遍历。
// 名称：GOMP_loop_maybe_nonmonotonic_runtime_next
// 地址：0x1b9c4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint GOMP_loop_maybe_nonmonotonic_runtime_next(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar7 + 0xc)) {
  case 1:
  case 4:
    iVar7 = FUN_0001a374();
    return (uint)(iVar7 == 0);
  case 2:
    uVar12 = FUN_0001a580();
    return uVar12;
  case 3:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar7 = *(int *)(iVar6 + 0xc);
  if (*(int **)(iVar6 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar6 + 8);
  }
  piVar10 = (int *)(iVar7 + 0x48);
  iVar9 = *(int *)(iVar7 + 0xc);
  iVar6 = *(int *)(iVar7 + 0x10);
  uVar12 = *(uint *)(iVar7 + 8);
  iVar7 = *(int *)(iVar7 + 0x48);
  do {
    if (iVar7 == iVar9) {
      return 0;
    }
    uVar3 = FUN_0002fc08(iVar9 - iVar7,iVar6);
    uVar4 = FUN_0002f990(uVar3 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar4 < uVar12) {
      uVar4 = uVar12;
    }
    iVar5 = uVar4 * iVar6 + iVar7;
    iVar8 = iVar9;
    iVar2 = iVar9;
    if (uVar4 <= uVar3) {
      iVar8 = iVar5;
      iVar2 = iVar5;
    }
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      if (iVar5 != iVar7) goto LAB_0001a72e;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar2;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar7 == iVar5) {
      *param_1 = iVar7;
      *param_2 = iVar8;
      return 1;
    }
    iVar7 = iVar5;
  } while( true );
}
