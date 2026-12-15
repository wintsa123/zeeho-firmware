// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000460e8、FUN_00046214、FUN_00045e3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046ec8
// 地址：0x46ec8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00046ec8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar6 = param_1 + 0x46e0;
  do {
    uVar3 = *(uint *)(param_1 + 0x410);
    if ((uVar3 != *(uint *)(iVar6 + 4)) || (uVar3 != *(uint *)(iVar6 + 8))) {
      uVar1 = uVar3 * uVar3;
      puVar7 = *(undefined4 **)(iVar6 + 0x10);
      *(uint *)(iVar6 + 4) = uVar3;
      *(uint *)(iVar6 + 8) = uVar3;
      uVar2 = (int)puVar7 - *(int *)(iVar6 + 0xc) >> 3;
      if (uVar2 < uVar1) {
        uVar1 = uVar1 - uVar2;
        if (uVar1 != 0) {
          if ((uint)(*(int *)(iVar6 + 0x14) - (int)puVar7 >> 3) < uVar1) {
            FUN_000460e8();
            uVar3 = *(uint *)(iVar6 + 4);
          }
          else {
            uVar3 = uVar1;
            puVar5 = puVar7;
            do {
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = 0;
                puVar5[1] = 0;
              }
              uVar3 = uVar3 - 1;
              puVar5 = puVar5 + 2;
            } while (uVar3 != 0);
            uVar3 = *(uint *)(iVar6 + 4);
            *(undefined4 **)(iVar6 + 0x10) = puVar7 + uVar1 * 2;
          }
        }
      }
      else if (uVar1 < uVar2) {
        *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0xc) + uVar1 * 8;
      }
      puVar7 = *(undefined4 **)(iVar6 + 0x1c);
      uVar2 = (int)puVar7 - *(int *)(iVar6 + 0x18) >> 2;
      if (uVar2 < uVar3) {
        uVar2 = uVar3 - uVar2;
        if (uVar2 != 0) {
          if ((uint)(*(int *)(iVar6 + 0x20) - (int)puVar7 >> 2) < uVar2) {
            FUN_00046214(iVar6 + 0x18);
            uVar3 = *(uint *)(iVar6 + 4);
          }
          else {
            uVar3 = uVar2;
            do {
              uVar3 = uVar3 - 1;
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
            } while (uVar3 != 0);
            uVar3 = *(uint *)(iVar6 + 4);
            *(uint *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + uVar2 * 4;
          }
        }
      }
      else if (uVar3 < uVar2) {
        iVar4 = uVar3 * 4;
        uVar3 = *(uint *)(iVar6 + 4);
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x18) + iVar4;
      }
      if (0 < (int)uVar3) {
        iVar4 = 0;
        do {
          *(int *)(*(int *)(iVar6 + 0x18) + iVar4 * 4) =
               *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 8) * iVar4 * 8;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar6 + 4));
      }
    }
    iVar4 = iVar6 + 0x3c;
    FUN_00045e3c(iVar6 + -0x3c78,iVar6);
    iVar6 = iVar4;
  } while (iVar4 != param_1 + 0x651c);
  return;
}
