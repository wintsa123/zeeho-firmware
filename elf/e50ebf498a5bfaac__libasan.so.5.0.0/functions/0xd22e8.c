// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d22c0，操作全局量 LAB_000d233e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d22e8
// 地址：0xd22e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d22e8(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (param_2 < 2) {
    return;
  }
  uVar4 = 1;
  do {
    uVar2 = uVar4;
    do {
      iVar5 = uVar2 * 0xc;
      uVar2 = uVar2 - 1 >> 1;
      if (*(uint *)(uVar2 * 0xc + param_1 + 4) <= *(uint *)(iVar5 + param_1 + 4)) break;
      FUN_000d22c0();
    } while (uVar2 != 0);
    if (param_2 == uVar4 + 1) {
      iVar5 = param_2 * 0xc + param_1;
      do {
        iVar5 = iVar5 + -0xc;
        FUN_000d22c0(param_1,iVar5);
        uVar2 = 0;
LAB_000d233e:
        do {
          uVar6 = uVar2 * 2 + 1;
          uVar3 = uVar2 * 2 + 2;
          if ((uVar6 < uVar4) &&
             (uVar1 = *(uint *)(uVar6 * 0xc + param_1 + 4),
             uVar1 < *(uint *)(uVar2 * 0xc + param_1 + 4))) {
            if (uVar4 <= uVar3) {
              if (uVar6 == uVar2) break;
              FUN_000d22c0();
              uVar2 = uVar6;
              goto LAB_000d233e;
            }
            if (uVar1 <= *(uint *)((uVar2 + 1) * 0x18 + param_1 + 4)) {
              uVar3 = uVar6;
            }
          }
          else if ((uVar4 <= uVar3) ||
                  (*(uint *)(uVar2 * 0xc + param_1 + 4) <=
                   *(uint *)((uVar2 + 1) * 0x18 + param_1 + 4))) break;
          if (uVar3 == uVar2) break;
          FUN_000d22c0(uVar2 * 0xc + param_1,uVar3 * 0xc + param_1);
          uVar2 = uVar3;
        } while (uVar3 < uVar4);
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) {
          return;
        }
      } while( true );
    }
    uVar4 = uVar4 + 1;
  } while( true );
}
