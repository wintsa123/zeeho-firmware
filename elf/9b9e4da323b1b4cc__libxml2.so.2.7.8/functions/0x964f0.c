// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092434、xmlStrEqual、FUN_000927f4、FUN_00097650、FUN_00097a04，使用字符串 "grammar"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000964f0
// 地址：0x964f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000964f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00092434(param_1,0);
    }
    else {
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar1 = 0;
      puVar1[1] = uVar7;
      puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[4] = 0;
      puVar1[5] = uVar7;
      puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[8] = 0;
      puVar1[9] = uVar7;
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (((*(int *)(param_2 + 0x24) == 0) ||
          (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"grammar"), iVar2 == 0)) ||
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
        piVar4 = (int *)FUN_000927f4(param_1);
        puVar1[1] = piVar4;
        if (piVar4 == (int *)0x0) {
          return puVar1;
        }
        iVar2 = *(int *)(param_1 + 0x18);
        *piVar4 = iVar2;
        if (iVar2 != 0) {
          iVar6 = *(int *)(iVar2 + 4);
          if (*(int *)(iVar2 + 4) == 0) {
            *(int **)(iVar2 + 4) = piVar4;
          }
          else {
            do {
              iVar5 = iVar6;
              iVar6 = *(int *)(iVar5 + 8);
            } while (iVar6 != 0);
            *(int **)(iVar5 + 8) = piVar4;
          }
        }
        *(int **)(param_1 + 0x18) = piVar4;
        FUN_00097650(param_1,param_2);
        if (iVar2 != 0) {
          *(int *)(param_1 + 0x18) = iVar2;
        }
      }
      else {
        uVar3 = FUN_00097a04(param_1,*(undefined4 *)(param_2 + 0xc));
        puVar1[1] = uVar3;
      }
      iVar2 = puVar1[1];
      *(undefined4 *)(param_1 + 0x2c) = uVar7;
      if ((*(int *)(iVar2 + 0xc) != 0) &&
         (FUN_0009250c(param_1,*(int *)(iVar2 + 0xc),0), (*(uint *)(param_1 + 0x20) & 0x80) == 0)) {
        FUN_0009537c(param_1,*(undefined4 *)(puVar1[1] + 0xc));
        iVar2 = puVar1[1];
        while (((piVar4 = *(int **)(iVar2 + 0xc), piVar4 != (int *)0x0 && (*piVar4 == -1)) &&
               (piVar4[8] != 0))) {
          *(int *)(iVar2 + 0xc) = piVar4[6];
        }
        FUN_00095d50(param_1,piVar4,0x10,0xffffffff);
      }
    }
  }
  return puVar1;
}
