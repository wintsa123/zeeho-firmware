// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085218
// 地址：0x85218
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00085218(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (param_2 == (uint *)0x0) {
    iVar7 = *param_1;
    if (*(int *)(iVar7 + 4) == 8) {
      iVar2 = 4;
    }
    else {
      iVar2 = 5;
    }
  }
  else {
    uVar1 = param_2[1];
    uVar4 = uVar1 + 1;
    if (uVar4 < 0x20) {
      iVar7 = *param_1;
      param_2[1] = uVar4;
      iVar2 = *(int *)(iVar7 + 4);
      uVar5 = *param_2 << 1 | 1;
      *param_2 = uVar5;
    }
    else {
      uVar5 = 1;
      uVar4 = uVar1 - 0x1f;
      FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar1 & 0xff) | 1U >> (uVar4 & 0xff),0x20);
      iVar7 = *param_1;
      *param_2 = 1;
      param_2[1] = uVar4;
      iVar2 = *(int *)(iVar7 + 4);
    }
    if (iVar2 == 8) {
      uVar1 = *(uint *)(iVar7 + 0x10);
      if (uVar4 + 3 < 0x20) {
        iVar2 = 4;
        param_2[1] = uVar4 + 3;
        *param_2 = uVar1 & 7 | uVar5 << 3;
      }
      else {
        uVar1 = uVar1 & 7;
        FUN_00099f5c(param_2 + 2,uVar1 >> (uVar4 - 0x1d & 0xff) | uVar5 << (0x20 - uVar4 & 0xff),
                     0x20);
        iVar7 = *param_1;
        iVar2 = 4;
        *param_2 = uVar1;
        param_2[1] = uVar4 - 0x1d;
      }
    }
    else {
      uVar1 = *(uint *)(iVar7 + 0x10);
      if (uVar4 + 4 < 0x20) {
        iVar2 = 5;
        param_2[1] = uVar4 + 4;
        *param_2 = uVar1 & 0xf | uVar5 << 4;
      }
      else {
        uVar1 = uVar1 & 0xf;
        FUN_00099f5c(param_2 + 2,uVar1 >> (uVar4 - 0x1c & 0xff) | uVar5 << (0x20 - uVar4 & 0xff),
                     0x20);
        iVar7 = *param_1;
        iVar2 = 5;
        *param_2 = uVar1;
        param_2[1] = uVar4 - 0x1c;
      }
    }
  }
  if (0 < *(int *)(iVar7 + 0xc)) {
    iVar6 = 0;
    iVar3 = iVar2 + 1;
    do {
      if (param_2 != (uint *)0x0) {
        uVar4 = param_2[1];
        uVar1 = *(uint *)(iVar7 + (iVar6 + 10) * 4) & 1;
        if (uVar4 + 1 < 0x20) {
          param_2[1] = uVar4 + 1;
          *param_2 = uVar1 | *param_2 << 1;
        }
        else {
          FUN_00099f5c(param_2 + 2,
                       *param_2 << (0x20 - uVar4 & 0xff) | uVar1 >> (uVar4 - 0x1f & 0xff));
          iVar7 = *param_1;
          *param_2 = uVar1;
          param_2[1] = uVar4 - 0x1f;
        }
      }
      iVar2 = iVar3 + iVar6;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar7 + 0xc));
  }
  return iVar2;
}
