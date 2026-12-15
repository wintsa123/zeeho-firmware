// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0002ac0a、FUN_0002abe0，操作全局量 LAB_000c9060，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c9018
// 地址：0xc9018
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9018(int param_1,int param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *__s;
  int local_28 [5];

  piVar3 = *(int **)(param_1 + 0x284);
  local_28[0] = 0x13;
  local_28[1] = 0x14;
  local_28[2] = 0x15;
  local_28[3] = 0;
  if (piVar3 == (int *)0x0) {
    piVar3 = local_28;
  }
  else if (*piVar3 < 1) {
    piVar3 = local_28;
  }
  __s = *(char **)(param_2 + 0x70);
  if ((__s != (char *)0x0) || (__s = *(char **)(param_2 + 0x6c), __s != (char *)0x0)) {
    if (*(int *)(param_1 + 0x288) == 0) {
      if (*(int *)(param_2 + 0x74) != 0) {
LAB_000c9060:
        if (*(int *)(param_2 + 0x78) == 0) {
          sVar1 = strlen(__s);
          uVar2 = FUN_0002ac0a(piVar3,*(undefined4 *)(param_2 + 0x10),
                               *(undefined4 *)(param_2 + 0x14),__s,sVar1,
                               *(undefined4 *)(param_2 + 0x74));
          *(undefined4 *)(param_2 + 0x78) = uVar2;
          return;
        }
        return;
      }
    }
    else if (*(int *)(param_1 + 0x288) != 3) goto LAB_000c9060;
  }
  FUN_0002abe0(*(undefined4 *)(param_2 + 0x78));
  *(undefined4 *)(param_2 + 0x78) = 0;
  return;
}
