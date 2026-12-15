// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDocGetRootElement、FUN_00092240、memcpy，使用字符串 "allocating states "，并访问全局量 LAB_0009322c，根据条件分支处理。
// 名称：FUN_000931f2
// 地址：0x931f2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_000931f2(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_70 [21];

  if (param_2 == 0) {
    iVar1 = xmlDocGetRootElement(*(undefined4 *)(param_1 + 0x18));
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    for (iVar4 = *(int *)(param_2 + 0x2c); iVar1 = 0, iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      if (uVar5 < 0x14) {
        local_70[uVar5] = iVar4;
      }
      uVar5 = uVar5 + 1;
    }
  }
  piVar3 = *(int **)(param_1 + 0x44);
  if ((piVar3 == (int *)0x0) || (*piVar3 < 1)) {
    piVar3 = (int *)(*xmlMalloc)(0x20);
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0;
      piVar3[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar3[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar3[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar3[4] = 0;
      piVar3[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar3[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar3[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      goto LAB_0009322c;
    }
LAB_0009329e:
    FUN_00092240(param_1,"allocating states\n");
  }
  else {
    iVar4 = *piVar3 + -1;
    *piVar3 = iVar4;
    piVar3 = *(int **)(piVar3[2] + iVar4 * 4);
LAB_0009322c:
    piVar3[5] = 0;
    piVar3[6] = 0;
    if (param_2 == 0) {
      *piVar3 = *(int *)(param_1 + 0x18);
      piVar3[1] = iVar1;
    }
    else {
      iVar4 = *(int *)(param_2 + 0xc);
      *piVar3 = param_2;
      piVar3[1] = iVar4;
    }
    piVar3[2] = 0;
    if (uVar5 != 0) {
      if (piVar3[7] == 0) {
        uVar2 = uVar5;
        if ((int)uVar5 < 4) {
          uVar2 = 4;
        }
        piVar3[3] = uVar2;
        iVar4 = (*xmlMalloc)(uVar2 << 2);
        piVar3[7] = iVar4;
        if (iVar4 == 0) goto LAB_0009329e;
      }
      else if (piVar3[3] < (int)uVar5) {
        iVar4 = (*xmlRealloc)(piVar3[7],uVar5 << 2);
        if (iVar4 == 0) goto LAB_0009329e;
        piVar3[7] = iVar4;
        piVar3[3] = uVar5;
      }
      piVar3[2] = uVar5;
      if ((int)uVar5 < 0x14) {
        memcpy((void *)piVar3[7],local_70,uVar5 << 2);
      }
      else {
        iVar4 = 0;
        for (iVar1 = *(int *)(param_2 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
          *(int *)(piVar3[7] + iVar4) = iVar1;
          iVar4 = iVar4 + 4;
        }
      }
    }
    piVar3[4] = piVar3[2];
  }
  return piVar3;
}
