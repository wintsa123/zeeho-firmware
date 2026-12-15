// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00013b80、FUN_000144c4、FUN_00016bd0、FUN_00013638，使用字符串 "UTF-16"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000166f4
// 地址：0x166f4
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_000166f4(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_14;

  if (*(char *)(param_1 + 9) == '\0') {
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    if (*(char *)(param_1 + 0xb) != '\0') {
      *(undefined1 *)(param_1 + 0xb) = 0;
      if (2 < param_3) {
        cVar1 = *param_2;
        if (cVar1 == -1) {
          if (param_2[1] == -2) {
            if (((param_3 < 4) || (param_2[2] != '\0')) || (param_2[3] != '\0')) {
              *(char **)(param_1 + 0x10) = "UTF-16";
            }
            else {
              *(char **)(param_1 + 0x10) = "UTF-32";
            }
          }
        }
        else if (cVar1 == -2) {
          if (param_2[1] == -1) {
            *(char **)(param_1 + 0x10) = "UTF-16";
          }
        }
        else if (cVar1 != -1) {
          if (cVar1 == '\0') {
            if (((3 < param_3) && (param_2[1] == '\0')) &&
               ((param_2[2] == -2 && (param_2[3] == -1)))) {
              *(char **)(param_1 + 0x10) = "UTF-32";
            }
          }
          else if (((cVar1 == -0x11) && (param_2[1] == -0x45)) && (param_2[2] == -0x41)) {
            *(char **)(param_1 + 0x10) = "UTF-8";
          }
        }
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        *(undefined1 *)(param_1 + 9) = 1;
        return 0;
      }
    }
    for (local_14 = 0; local_14 < param_3; local_14 = local_14 + 1) {
      if ((param_2[local_14] < '\0') && (param_2[local_14] != -0x60)) {
        if (*(int *)(param_1 + 4) != 2) {
          *(undefined4 *)(param_1 + 4) = 2;
          if (*(int *)(param_1 + 0x28) != 0) {
            piVar5 = *(int **)(param_1 + 0x28);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))(piVar5);
            }
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
          if (*(int *)(param_1 + 0x1c) == 0) {
            pvVar2 = operator_new(0x38);
            FUN_00013b80(pvVar2,*(undefined4 *)(param_1 + 0x18));
            *(void **)(param_1 + 0x1c) = pvVar2;
            if (*(int *)(param_1 + 0x1c) == 0) {
              return 1;
            }
          }
          if ((*(int *)(param_1 + 0x20) == 0) && ((*(uint *)(param_1 + 0x18) & 0x10) != 0)) {
            pvVar2 = operator_new(0x204);
            FUN_000144c4(pvVar2);
            *(void **)(param_1 + 0x20) = pvVar2;
            if (*(int *)(param_1 + 0x20) == 0) {
              return 1;
            }
          }
          if (*(int *)(param_1 + 0x24) == 0) {
            pvVar2 = operator_new(0x1c);
            FUN_00016bd0(pvVar2);
            *(void **)(param_1 + 0x24) = pvVar2;
            if (*(int *)(param_1 + 0x24) == 0) {
              return 1;
            }
          }
        }
      }
      else {
        if (param_2[local_14] == -0x60) {
          *(undefined1 *)(param_1 + 8) = 1;
        }
        else if ((*(int *)(param_1 + 4) == 0) &&
                ((param_2[local_14] == '\x1b' ||
                 ((param_2[local_14] == '{' && (*(char *)(param_1 + 0xd) == '~')))))) {
          *(undefined4 *)(param_1 + 4) = 1;
        }
        *(char *)(param_1 + 0xd) = param_2[local_14];
      }
    }
    if (*(int *)(param_1 + 4) == 1) {
      if (*(int *)(param_1 + 0x28) == 0) {
        pvVar2 = operator_new(0x20);
        FUN_00013638(pvVar2,*(undefined4 *)(param_1 + 0x18));
        *(void **)(param_1 + 0x28) = pvVar2;
        if (*(int *)(param_1 + 0x28) == 0) {
          return 1;
        }
      }
      iVar3 = (**(code **)(**(int **)(param_1 + 0x28) + 0xc))
                        (*(undefined4 *)(param_1 + 0x28),param_2,param_3);
      if (iVar3 == 1) {
        *(undefined1 *)(param_1 + 9) = 1;
        uVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else if (*(int *)(param_1 + 4) == 2) {
      for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
        if ((*(int *)((local_14 + 6) * 4 + param_1 + 4) != 0) &&
           (iVar3 = (**(code **)(**(int **)((local_14 + 6) * 4 + param_1 + 4) + 0xc))
                              (*(undefined4 *)((local_14 + 6) * 4 + param_1 + 4),param_2,param_3),
           iVar3 == 1)) {
          *(undefined1 *)(param_1 + 9) = 1;
          uVar4 = (**(code **)(**(int **)((local_14 + 6) * 4 + param_1 + 4) + 8))
                            (*(undefined4 *)((local_14 + 6) * 4 + param_1 + 4));
          *(undefined4 *)(param_1 + 0x10) = uVar4;
          return 0;
        }
      }
    }
  }
  return 0;
}
