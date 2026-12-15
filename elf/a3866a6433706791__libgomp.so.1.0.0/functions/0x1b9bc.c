// 功能：实现 GOMP_loop_dynamic_next：处理相关业务逻辑；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0001a616，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_dynamic_next
// 地址：0x1b9bc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_loop_dynamic_next(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(iVar3 + 0xc);
  iVar3 = *(int *)(iVar4 + 8);
  iVar6 = *(int *)(iVar4 + 0xc);
  if (*(int *)(iVar4 + 4) == 0) {
    piVar5 = (int *)(iVar4 + 0x48);
    iVar2 = *(int *)(iVar4 + 0x48);
    while (iVar7 = iVar6 - iVar2, iVar2 != iVar6) {
      if (*(int *)(iVar4 + 0x10) < 0) {
        if (iVar3 < iVar7) {
          iVar3 = iVar7;
        }
      }
      else if (iVar7 <= iVar3) {
        iVar3 = iVar7;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        if (iVar7 != iVar2) goto LAB_0001a616;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + iVar3;
LAB_0001a616:
      DataMemoryBarrier(0x1b);
      if (iVar2 == iVar7) {
        *param_1 = iVar2;
        *param_2 = iVar2 + iVar3;
        return 1;
      }
      iVar2 = iVar7;
    }
  }
  else {
    piVar5 = (int *)(iVar4 + 0x48);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + iVar3;
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar4 + 0x10) < 1) {
      if (iVar6 < iVar2) {
        *param_1 = iVar2;
        iVar4 = iVar3 + iVar2;
        if (iVar3 + iVar2 < iVar6) {
          iVar4 = iVar6;
        }
        *param_2 = iVar4;
        return 1;
      }
    }
    else if (iVar2 < iVar6) {
      *param_1 = iVar2;
      iVar4 = iVar3 + iVar2;
      if (iVar6 <= iVar3 + iVar2) {
        iVar4 = iVar6;
      }
      *param_2 = iVar4;
      return 1;
    }
  }
  return 0;
}
