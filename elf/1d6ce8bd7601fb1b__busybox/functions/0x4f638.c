// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000976be、FUN_00097610、FUN_00055424、FUN_00095516，操作全局量 DAT_000d9a5c、DAT_000d9b54，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f638
// 地址：0x4f638
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004f638(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  uint uVar10;
  int *piVar11;
  int iVar12;

  iVar2 = FUN_0008b864(param_1,0x3d);
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  piVar11 = *(int **)(DAT_000d9b54 + 4);
  do {
    if (piVar11 == (int *)0x0) {
      puVar3 = (undefined4 *)FUN_000976be(0x10);
      if ((*param_1 == '-') && (param_1[1] == '\0')) {
        puVar4 = (undefined4 *)FUN_00097610(0xf);
        puVar6 = (undefined4 *)(DAT_000d9a5c + 0x49);
        puVar1 = puVar4;
        puVar8 = (undefined4 *)(DAT_000d9a5c + 0x3d);
        do {
          puVar9 = puVar8;
          puVar7 = puVar1;
          puVar8 = puVar9 + 1;
          *puVar7 = *puVar9;
          puVar1 = puVar7 + 1;
        } while (puVar8 != puVar6);
        *(undefined2 *)(puVar7 + 1) = *(undefined2 *)puVar8;
        *(undefined1 *)((int)puVar7 + 6) = *(undefined1 *)((int)puVar9 + 6);
        puVar3[3] = puVar4;
        iVar12 = 0;
      }
      else {
        uVar5 = FUN_00055424(param_1);
        piVar11 = (int *)FUN_00095516(uVar5,param_1);
        iVar12 = *piVar11;
        if (iVar12 == 0) {
          if (iVar2 == 0) {
            iVar12 = FUN_00056538(param_1,0,4);
          }
          else {
            iVar12 = FUN_0005640c(param_1,4);
          }
          puVar3[2] = 0x20;
        }
        else {
          puVar3[3] = *(undefined4 *)(iVar12 + 8);
          uVar10 = *(uint *)(iVar12 + 4);
          puVar3[2] = uVar10;
          *(uint *)(iVar12 + 4) = uVar10 | 0xc;
          if (iVar2 == 0) {
            FUN_000955e2(param_1,0);
          }
          else {
            FUN_0005640c(param_1,0);
          }
        }
      }
      iVar2 = DAT_000d9b54;
      puVar3[1] = iVar12;
      *puVar3 = *(undefined4 *)(iVar2 + 4);
      *(undefined4 **)(iVar2 + 4) = puVar3;
LAB_0004f6bc:
      FUN_0005551c();
      return;
    }
    if ((piVar11[1] != 0) &&
       (iVar12 = FUN_000954ee(*(undefined4 *)(piVar11[1] + 8),param_1), iVar12 == 0)) {
      if (iVar2 != 0) {
        FUN_0005640c(param_1,0);
      }
      goto LAB_0004f6bc;
    }
    piVar11 = (int *)*piVar11;
  } while( true );
}
