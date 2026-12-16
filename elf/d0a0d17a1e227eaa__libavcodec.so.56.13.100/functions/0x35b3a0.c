// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0035b4d2、LAB_0035b59c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0035b3a0
// 地址：0x35b3a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035b3a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x16e0) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10ac) == 0) {
    if (*(int *)(param_1 + 0x2c4) == 1) {
LAB_0035b4d2:
      if (*(int *)(param_1 + 0x328) + 1 < *(int *)(param_1 + 0x10b0)) {
        (**(code **)(param_1 + 0x1ca4))
                  (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10,
                   *(int *)(param_1 + 0x2e0),param_2);
        if (*(int *)(param_1 + 0x10ac) != 0) {
          (**(code **)(param_1 + 0x1ca8))
                    (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x20,
                     *(int *)(param_1 + 0x2e0),param_2);
        }
        (**(code **)(param_1 + 0x1ca8))
                  (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x20 + 8,
                   *(int *)(param_1 + 0x2e0),param_2);
        piVar2 = (int *)(param_1 + 0x10f4);
        do {
          piVar3 = piVar2 + 1;
          (**(code **)(param_1 + 0x1c9c))
                    (*piVar2 + *(int *)(param_1 + 0x2e4) * -8,*(int *)(param_1 + 0x2e4),param_2);
          if (1 < *(int *)(param_1 + 0x10ac)) {
            (**(code **)(param_1 + 0x1ca0))
                      (*piVar2 + *(int *)(param_1 + 0x2e4) * -0x10,*(int *)(param_1 + 0x2e4),param_2
                      );
          }
          piVar2 = piVar3;
        } while (piVar3 != (int *)(param_1 + 0x10fc));
      }
      (**(code **)(param_1 + 0x1ca4))
                (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -8,
                 *(int *)(param_1 + 0x2e0),param_2);
      if (*(int *)(param_1 + 0x10b0) != *(int *)(param_1 + 0x32c)) {
        return;
      }
      goto LAB_0035b59c;
    }
  }
  else {
    if (*(int *)(param_1 + 0x328) + 1 < *(int *)(param_1 + 0x10b0)) {
      (**(code **)(param_1 + 0x1ca4))
                (*(int *)(param_1 + 0x2e0) * -0x10 + -0x10 + *(int *)(param_1 + 0x10f0),
                 *(int *)(param_1 + 0x2e0),param_2);
      if (1 < *(int *)(param_1 + 0x10ac)) {
        (**(code **)(param_1 + 0x1ca8))
                  (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x20 + -0x10,
                   *(int *)(param_1 + 0x2e0),param_2);
      }
      (**(code **)(param_1 + 0x1ca8))
                (*(int *)(param_1 + 0x2e0) * -0x20 + -8 + *(int *)(param_1 + 0x10f0),
                 *(int *)(param_1 + 0x2e0),param_2);
      piVar2 = (int *)(param_1 + 0x10f4);
      do {
        piVar3 = piVar2 + 1;
        (**(code **)(param_1 + 0x1c9c))
                  (*(int *)(param_1 + 0x2e4) * -8 + -8 + *piVar2,*(int *)(param_1 + 0x2e4),param_2);
        if (1 < *(int *)(param_1 + 0x10ac)) {
          (**(code **)(param_1 + 0x1ca0))
                    (*piVar2 + *(int *)(param_1 + 0x2e4) * -0x10 + -8,*(int *)(param_1 + 0x2e4),
                     param_2);
        }
        piVar2 = piVar3;
      } while ((int *)(param_1 + 0x10fc) != piVar3);
    }
    (**(code **)(param_1 + 0x1ca4))
              (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -8 + -0x10,
               *(int *)(param_1 + 0x2e0),param_2);
    if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) goto LAB_0035b4d2;
  }
  if (*(int *)(param_1 + 0x10b0) != *(int *)(param_1 + 0x32c)) {
    return;
  }
LAB_0035b59c:
  if (*(int *)(param_1 + 0x10ac) == 0) {
    if (*(int *)(param_1 + 0x2c4) != 1) {
      return;
    }
  }
  else {
    if (1 < *(int *)(param_1 + 0x10ac)) {
      (**(code **)(param_1 + 0x1ca8))
                (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10 + -0x10,
                 *(int *)(param_1 + 0x2e0),param_2);
    }
    (**(code **)(param_1 + 0x1ca8))
              (*(int *)(param_1 + 0x2e0) * -0x10 + -8 + *(int *)(param_1 + 0x10f0),
               *(int *)(param_1 + 0x2e0),param_2);
    iVar1 = *(int *)(param_1 + 0x10ac);
    if (1 < iVar1) {
      (**(code **)(param_1 + 0x1ca0))
                (*(int *)(param_1 + 0x10f4) + *(int *)(param_1 + 0x2e4) * -8 + -8,
                 *(int *)(param_1 + 0x2e4),param_2);
      (**(code **)(param_1 + 0x1ca0))
                (*(int *)(param_1 + 0x10f8) + *(int *)(param_1 + 0x2e4) * -8 + -8,
                 *(int *)(param_1 + 0x2e4),param_2);
      iVar1 = *(int *)(param_1 + 0x10ac);
    }
    if (*(int *)(param_1 + 0x2c4) + -1 != iVar1) {
      return;
    }
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x1ca8))
                (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10,
                 *(int *)(param_1 + 0x2e0),param_2);
    }
  }
  (**(code **)(param_1 + 0x1ca8))
            (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10 + 8,
             *(int *)(param_1 + 0x2e0),param_2);
  if (*(int *)(param_1 + 0x10ac) == 0) {
    return;
  }
  (**(code **)(param_1 + 0x1ca0))
            (*(int *)(param_1 + 0x10f4) + *(int *)(param_1 + 0x2e4) * -8,*(int *)(param_1 + 0x2e4),
             param_2);
                    /* WARNING: Could not recover jumptable at 0x0035b6a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1ca0))
            (*(int *)(param_1 + 0x10f8) + *(int *)(param_1 + 0x2e4) * -8,*(int *)(param_1 + 0x2e4),
             param_2);
  return;
}
