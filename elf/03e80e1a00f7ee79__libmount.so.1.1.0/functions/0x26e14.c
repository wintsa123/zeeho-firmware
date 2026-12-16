// 功能：实现 mnt_context_get_mflags：查询、读取或获取所需数据；调用 mnt_fs_get_options、mnt_get_builtin_optmap、mnt_optstr_get_flags，操作全局量 LAB_00026e96、LAB_00026e82，根据条件分支处理，包含循环遍历。
// 名称：mnt_context_get_mflags
// 地址：0x26e14
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_mflags(int param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return -0x16;
  }
  uVar8 = *(uint *)(param_1 + 0x74);
  *param_2 = 0;
  if ((uVar8 & 0x400000) == 0) {
    iVar5 = 0;
    if (*(int *)(param_1 + 0x10) == 0) {
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)(param_1 + 0x4c)) {
        uVar8 = 0;
        goto LAB_00026e96;
      }
      uVar8 = 0;
      goto LAB_00026e82;
    }
    iVar3 = mnt_fs_get_options();
    if (iVar3 == 0) {
      uVar8 = *param_2;
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)(param_1 + 0x4c)) goto LAB_00026e96;
      goto LAB_00026e82;
    }
    uVar4 = mnt_get_builtin_optmap(1);
    iVar5 = mnt_optstr_get_flags(iVar3,param_2,uVar4);
    piVar1 = (int *)(param_1 + 0x4c);
    piVar6 = (int *)*piVar1;
    if (piVar6 != piVar1) {
      piVar7 = (int *)*piVar6;
      uVar8 = *param_2 | piVar6[-1];
      *param_2 = uVar8;
      if (piVar7 != piVar1) goto LAB_00026e82;
    }
  }
  else {
    piVar7 = *(int **)(param_1 + 0x4c);
    uVar8 = 0;
    if (piVar7 == (int *)(param_1 + 0x4c)) goto LAB_00026e96;
    uVar8 = 0;
    iVar5 = 0;
LAB_00026e82:
    do {
      puVar2 = (uint *)(piVar7 + -1);
      piVar7 = (int *)*piVar7;
      uVar8 = uVar8 | *puVar2;
      *param_2 = uVar8;
    } while (piVar7 != (int *)(param_1 + 0x4c));
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar8 = *param_2;
LAB_00026e96:
  *param_2 = uVar8 | *(uint *)(param_1 + 0x40);
  return 0;
}
