// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002e05a、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f4d6
// 地址：0x2f4d6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f4d6(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *__s;
  uint uVar6;
  int local_14;
  int *local_10;
  int local_c;

  param_1[3] = param_2[3];
  uVar2 = param_3 + 0x1f;
  if (-1 < (int)param_3) {
    uVar2 = param_3;
  }
  iVar3 = (int)uVar2 >> 5;
  piVar1 = param_1;
  if (param_1[2] <= param_2[1] + iVar3) {
    piVar1 = (int *)FUN_0002e05a(param_1,iVar3 + param_2[1] + 1);
  }
  if (piVar1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar2 = param_3 & 0x1f;
    if (-1 < (int)-param_3) {
      uVar2 = -(-param_3 & 0x1f);
    }
    iVar5 = *param_2;
    __s = (void *)*param_1;
    *(undefined4 *)((iVar3 + param_2[1]) * 4 + (int)__s) = 0;
    if (uVar2 == 0) {
      local_c = param_2[1];
      while (local_c = local_c + -1, -1 < local_c) {
        *(undefined4 *)((local_c + iVar3) * 4 + (int)__s) = *(undefined4 *)(iVar5 + local_c * 4);
      }
    }
    else {
      local_c = param_2[1];
      while (local_c = local_c + -1, -1 < local_c) {
        uVar6 = *(uint *)(local_c * 4 + iVar5);
        *(uint *)((local_c + iVar3 + 1) * 4 + (int)__s) =
             uVar6 >> (0x20 - uVar2 & 0xff) | *(uint *)((local_c + iVar3 + 1) * 4 + (int)__s);
        *(uint *)((local_c + iVar3) * 4 + (int)__s) = uVar6 << (uVar2 & 0xff);
      }
    }
    memset(__s,0,iVar3 << 2);
    param_1[1] = iVar3 + param_2[1] + 1;
    local_14 = param_1[1];
    if (0 < local_14) {
      local_10 = (int *)((local_14 + 0x3fffffff) * 4 + *param_1);
      while ((0 < local_14 && (*local_10 == 0))) {
        local_14 = local_14 + -1;
        local_10 = local_10 + -1;
      }
      param_1[1] = local_14;
    }
    uVar4 = 1;
  }
  return uVar4;
}
