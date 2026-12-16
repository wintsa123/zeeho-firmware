// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006dee8、stack、FUN_0006e31c，使用字符串 "searching namespaces stack (exc c14n)"，并访问全局量 DAT_000befd6，根据条件分支处理。
// 名称：FUN_0006e3f8
// 地址：0x6e3f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e3f8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  if (param_1 == (int *)0x0) {
    FUN_0006dee8("searching namespaces stack (exc c14n)");
    uVar5 = 0;
  }
  else {
    if (param_2 == 0) {
      puVar7 = &DAT_000befd6;
      puVar8 = &DAT_000befd6;
    }
    else {
      puVar7 = *(undefined1 **)(param_2 + 0xc);
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_000befd6;
      }
      puVar8 = *(undefined1 **)(param_2 + 8);
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = &DAT_000befd6;
      }
    }
    iVar1 = FUN_0006e31c(puVar7,0,param_3,param_4,param_1,param_2,param_3);
    uVar5 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_0006e31c(puVar8,0);
      uVar5 = 0;
      if (iVar1 != 0) {
        uVar5 = 1;
      }
    }
    iVar1 = param_1[4];
    if (iVar1 != 0) {
      iVar4 = *param_1;
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          return uVar5;
        }
        iVar6 = *(int *)(iVar1 + iVar4 * 4);
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar6 + 0xc);
        }
        iVar2 = FUN_0006e31c(puVar7,uVar3);
      } while (iVar2 == 0);
      if (iVar6 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar6 + 8);
      }
      iVar1 = FUN_0006e31c(puVar8,uVar5);
      uVar5 = 0;
      if (iVar1 != 0) {
        if (*(code **)(param_3 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0006e4a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(param_3 + 4))
                            (*(undefined4 *)(param_3 + 8),iVar6,
                             *(undefined4 *)(param_1[5] + iVar4 * 4));
          return uVar5;
        }
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}
