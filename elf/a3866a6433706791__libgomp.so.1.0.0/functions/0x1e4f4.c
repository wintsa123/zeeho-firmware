// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00025c40、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000421d0、DAT_000421ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e4f4
// 地址：0x1e4f4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0001e4f4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar5 + 0x30) == 0) {
    puVar4 = &DAT_000421d0;
  }
  else {
    puVar4 = (uint *)(*(int *)(iVar5 + 0x30) + 0x48);
  }
  if ((param_1 != 1) &&
     (((*(uint *)(iVar5 + 0x1c) == 0 || (*(char *)((int)puVar4 + 0x15) != '\0')) &&
      (*(uint *)(iVar5 + 0x1c) < DAT_000421ec)))) {
    if (param_1 == 0) {
      param_1 = *puVar4;
    }
    if ((char)puVar4[5] != '\0') {
      uVar3 = FUN_00025c40();
      if (uVar3 <= param_1) {
        param_1 = uVar3;
      }
      if (param_2 != 0 && param_2 < param_1) {
        param_1 = param_2;
      }
    }
    uVar3 = puVar4[4];
    if (uVar3 == 0xffffffff) {
      return param_1;
    }
    if (param_1 != 1) {
      iVar7 = *(int *)(iVar5 + 0x3c);
      if (*(int *)(iVar5 + 8) == 0) {
        if (uVar3 <= param_1) {
          param_1 = uVar3;
        }
        if (iVar7 == 0) {
          return param_1;
        }
        *(uint *)(iVar7 + 0x10) = param_1;
        return param_1;
      }
      piVar6 = (int *)(iVar7 + 0x10);
      if (iVar7 == 0) {
        if (param_1 < uVar3) {
          return param_1;
        }
        return uVar3;
      }
      do {
        iVar5 = *(int *)(iVar7 + 0x10);
        DataMemoryBarrier(0x1b);
        uVar3 = (1 - iVar5) + uVar3;
        if (param_1 <= uVar3) {
          uVar3 = param_1;
        }
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          if (iVar2 != iVar5) goto LAB_0001e588;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1 + uVar3;
LAB_0001e588:
        DataMemoryBarrier(0x1b);
        if (iVar2 == iVar5) {
          return uVar3;
        }
        uVar3 = puVar4[4];
      } while( true );
    }
  }
  return 1;
}
