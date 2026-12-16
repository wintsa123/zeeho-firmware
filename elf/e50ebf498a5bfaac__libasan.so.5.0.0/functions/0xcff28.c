// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cff00，操作全局量 LAB_000cff80、LAB_000cffbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cff28
// 地址：0xcff28
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000cff28(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 < 2) {
    return;
  }
  uVar6 = 1;
  do {
    uVar5 = uVar6;
    do {
      iVar3 = uVar5 * 0xc;
      uVar5 = uVar5 - 1 >> 1;
      uVar4 = *(uint *)(param_1 + iVar3);
      uVar2 = *(uint *)(param_1 + uVar5 * 0xc);
      if (uVar4 <= uVar2) break;
      FUN_000cff00(param_1 + iVar3,param_1 + uVar5 * 0xc,uVar2,uVar4,param_4);
    } while (uVar5 != 0);
    if (param_2 == uVar6 + 1) {
      iVar3 = param_2 * 0xc + param_1;
      do {
        iVar3 = iVar3 + -0xc;
        FUN_000cff00(param_1,iVar3);
        uVar5 = 0;
LAB_000cff80:
        do {
          uVar4 = uVar5 * 2 + 1;
          uVar2 = uVar5 * 2 + 2;
          if (uVar4 < uVar6) {
            uVar1 = *(uint *)(param_1 + uVar4 * 0xc);
            if (uVar1 <= *(uint *)(param_1 + uVar5 * 0xc)) goto LAB_000cffbc;
            if (uVar6 <= uVar2) {
              if (uVar4 == uVar5) break;
              FUN_000cff00(param_1 + uVar5 * 0xc,param_1 + uVar4 * 0xc);
              uVar5 = uVar4;
              goto LAB_000cff80;
            }
            if (*(uint *)(param_1 + (uVar5 + 1) * 0x18) <= uVar1) {
              uVar2 = uVar4;
            }
          }
          else {
LAB_000cffbc:
            if ((uVar6 <= uVar2) ||
               (*(uint *)(param_1 + (uVar5 + 1) * 0x18) <= *(uint *)(param_1 + uVar5 * 0xc))) break;
          }
          if (uVar2 == uVar5) break;
          FUN_000cff00(uVar5 * 0xc + param_1,uVar2 * 0xc + param_1);
          uVar5 = uVar2;
        } while (uVar2 < uVar6);
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
      } while( true );
    }
    uVar6 = uVar6 + 1;
  } while( true );
}
