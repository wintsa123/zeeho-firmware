// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00155920、FUN_00155240，操作全局量 LAB_00155d16、LAB_00155ecc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00155cf4
// 地址：0x155cf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00155cf4(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_00155d16;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00155ecc;
LAB_00155d20:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_00155d2a;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_00155ea0;
LAB_00155d34:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_00155d3e;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_00155e74;
LAB_00155d48:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_00155d50;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_00155e46;
LAB_00155d58:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_00155d60;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_00155e1a;
LAB_00155d68:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_00155d6e;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00155dec;
LAB_00155d76:
    if (*(int *)(param_3 + 0x880) != 0) {
      FUN_00155920(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
      cVar1 = *(char *)(param_5 + 0x65);
      goto joined_r0x00155dba;
    }
  }
  else {
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_00155d16:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00155d20;
LAB_00155ecc:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_00155d2a:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00155d34;
LAB_00155ea0:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_00155d3e:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00155d48;
LAB_00155e74:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_00155d50:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_00155d58;
LAB_00155e46:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_00155d60:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_00155d68;
LAB_00155e1a:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_00155d6e:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_00155d76;
LAB_00155dec:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x65);
joined_r0x00155dba:
  if (cVar1 != '\0') {
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x8c0) == 0) {
    return;
  }
  FUN_00155920(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
  return;
}
