// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ccb0，操作全局量 LAB_0001adb2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ad5c
// 地址：0x1ad5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0001ad5c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_3c [6];

  uVar4 = *(byte *)(param_1 + 0x14) & 1;
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
    return uVar4;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = iVar3 + 0x14;
  uVar6 = uVar4;
  uVar7 = uVar4;
  do {
    if ((((*(char *)(iVar1 + 0x18) != '\0') && (*(int *)(iVar1 + 4) != 0)) &&
        (*(int *)(iVar1 + 8) == 0)) &&
       ((iVar1 = FUN_0001ccb0(*(int *)(iVar1 + 4),param_2,local_3c), iVar1 != 0 && (uVar6 < 5)))) {
      uVar5 = 0;
      puVar2 = local_3c;
      do {
        uVar8 = iVar1 >> (uVar5 & 0xff);
        if ((iVar1 >> (uVar5 + 0x10 & 0xff)) << 0x1f < 0) {
          uVar4 = uVar4 | 1 << (uVar6 + 0x10 & 0xff);
          *(undefined4 *)(param_3 + uVar6 * 4) = *puVar2;
          if ((uVar8 & 1) != 0) {
LAB_0001adb2:
            uVar4 = uVar4 | 1 << (uVar6 & 0xff);
          }
          uVar6 = uVar6 + 1;
        }
        else if ((uVar8 & 1) != 0) {
          *(undefined4 *)(param_3 + uVar6 * 4) = *puVar2;
          goto LAB_0001adb2;
        }
        uVar5 = uVar5 + 1;
        puVar2 = puVar2 + 1;
        uVar8 = uVar5;
        if (uVar5 < 5) {
          uVar8 = uVar6;
        }
      } while (uVar8 < 5);
    }
    if (uVar7 != 0) {
      return uVar4;
    }
    uVar7 = 1;
    iVar1 = iVar3 + 0x30;
  } while( true );
}
