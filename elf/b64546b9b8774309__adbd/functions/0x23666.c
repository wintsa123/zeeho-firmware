// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023a90、FUN_000239be、FUN_00029df8、memset、FUN_00026480，使用字符串 "tasn_new.c"，并访问全局量 LAB_000238fe，按多分支选择处理路径。
// 名称：FUN_00023666
// 地址：0x23666
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00023666(int *param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_1c;
  code *local_18;
  int local_14;

  iVar2 = *(int *)(param_2 + 0x10);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
    local_18 = (code *)0x0;
  }
  else {
    local_18 = *(code **)(iVar2 + 0x10);
  }
  if (param_3 == 0) {
    *param_1 = 0;
  }
  switch(*param_2) {
  case 0:
    if (*(int *)(param_2 + 8) == 0) {
      iVar2 = FUN_00023a90(param_1,param_2);
    }
    else {
      iVar2 = FUN_000239be(param_1,*(undefined4 *)(param_2 + 8));
    }
    break;
  case 1:
  case 6:
    if (local_18 != (code *)0x0) {
      iVar2 = (*local_18)(0,param_1,param_2,0);
      if (iVar2 == 0) goto LAB_000238fe;
      if (iVar2 == 2) {
        return 1;
      }
    }
    if (param_3 == 0) {
      iVar2 = FUN_00029df8(*(undefined4 *)(param_2 + 0x14),"tasn_new.c",0xbf);
      *param_1 = iVar2;
      if (*param_1 == 0) goto LAB_000238da;
      memset((void *)*param_1,0,*(size_t *)(param_2 + 0x14));
      FUN_00026480(param_1,0,param_2);
      FUN_0002654a(param_1,param_2);
    }
    local_1c = 0;
    local_14 = *(int *)(param_2 + 8);
    for (; local_1c < *(int *)(param_2 + 0xc); local_1c = local_1c + 1) {
      uVar1 = FUN_000266a6(param_1,local_14);
      iVar2 = FUN_000239be(uVar1,local_14);
      if (iVar2 == 0) goto LAB_000238da;
      local_14 = local_14 + 0x14;
    }
    if (local_18 == (code *)0x0) {
      return 1;
    }
    iVar2 = (*local_18)(1,param_1,param_2,0);
    goto joined_r0x000237f0;
  case 2:
    if (local_18 != (code *)0x0) {
      iVar2 = (*local_18)(0,param_1,param_2,0);
      if (iVar2 == 0) goto LAB_000238fe;
      if (iVar2 == 2) {
        return 1;
      }
    }
    if (param_3 == 0) {
      iVar2 = FUN_00029df8(*(undefined4 *)(param_2 + 0x14),"tasn_new.c",0xa3);
      *param_1 = iVar2;
      if (*param_1 == 0) goto LAB_000238da;
      memset((void *)*param_1,0,*(size_t *)(param_2 + 0x14));
    }
    FUN_0002644e(param_1,0xffffffff,param_2);
    if (local_18 == (code *)0x0) {
      return 1;
    }
    iVar2 = (*local_18)(1,param_1,param_2,0);
joined_r0x000237f0:
    if (iVar2 != 0) {
      return 1;
    }
LAB_000238fe:
    FUN_00020326(0xd,0x79,100,"tasn_new.c",0xdd);
    FUN_00023c46(param_1,param_2);
    return 0;
  case 3:
    piVar3 = *(int **)(param_2 + 0x10);
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    if (*piVar3 == 0) {
      return 1;
    }
    iVar2 = (*(code *)*piVar3)();
    *param_1 = iVar2;
    iVar2 = *param_1;
    break;
  case 4:
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 == 0) {
      return 1;
    }
    if (*(int *)(iVar2 + 4) == 0) {
      return 1;
    }
    iVar2 = (**(code **)(iVar2 + 4))(param_1,param_2);
    break;
  case 5:
    iVar2 = FUN_00023a90(param_1,param_2);
    break;
  default:
    goto LAB_0002391e;
  }
  if (iVar2 == 0) {
LAB_000238da:
    FUN_00020326(0xd,0x79,0x41,"tasn_new.c",0xd6);
    return 0;
  }
LAB_0002391e:
  return 1;
}
