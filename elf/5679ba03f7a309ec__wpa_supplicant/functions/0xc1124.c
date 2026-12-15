// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000cbd4c、memcmp、FUN_000c0fb0、FUN_000c07a6，操作全局量 LAB_000c117e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c1124
// 地址：0xc1124
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c1124(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  size_t __n;
  void *__s1;

  if (param_2[4] == 0x8ac0f00) {
    if (*param_2 == 0) {
      puVar2 = (undefined4 *)param_2[1];
      if ((puVar2 != (undefined4 *)0x0) && (param_2[2] != 0)) {
        *(undefined4 *)(param_1 + 0xa44) = *puVar2;
        *(undefined2 *)(param_1 + 0xa48) = *(undefined2 *)(puVar2 + 1);
        memcpy((void *)(param_1 + 0xa4a),(void *)param_2[2],param_2[3]);
        __n = param_2[3];
        __s1 = (void *)param_2[2];
        *(undefined2 *)(param_1 + 0xa42) = 0;
        *(undefined4 *)(param_1 + 0x9e8) = 0;
        *(undefined2 *)(param_1 + 0x9ec) = 0;
        *(undefined4 *)(param_1 + 0xa3c) = 0;
        piVar3 = (int *)**(int **)(param_1 + 0xcc);
        *(size_t *)(param_1 + 0xa6c) = __n;
        for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          iVar1 = FUN_000cbd4c(param_1,piVar3);
          if ((((iVar1 == 0) && (__n == piVar3[5])) &&
              (iVar1 = memcmp(__s1,(void *)piVar3[4],__n), iVar1 == 0)) &&
             ((piVar3[0x24] & 0xc00U) != 0)) {
            iVar1 = FUN_000c0fb0(param_1,param_2[1],piVar3);
            if (-1 < iVar1) {
              return;
            }
            break;
          }
        }
LAB_000c117e:
        FUN_000c07a6(param_1,1);
        return;
      }
    }
    else if (*param_2 == 1) goto LAB_000c117e;
  }
  return;
}
