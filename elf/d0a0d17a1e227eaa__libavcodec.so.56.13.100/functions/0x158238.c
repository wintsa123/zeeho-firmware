// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00157e64、FUN_00157784，操作全局量 LAB_0015825a、LAB_00158410，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00158238
// 地址：0x158238
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00158238(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_0015825a;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00158410;
LAB_00158264:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_0015826e;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001583e4;
LAB_00158278:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_00158282;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_001583b8;
LAB_0015828c:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_00158294;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_0015838a;
LAB_0015829c:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_001582a4;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_0015835e;
LAB_001582ac:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_001582b2;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00158330;
LAB_001582ba:
    if (*(int *)(param_3 + 0x880) != 0) {
      FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
      cVar1 = *(char *)(param_5 + 0x65);
      goto joined_r0x001582fe;
    }
  }
  else {
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_0015825a:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00158264;
LAB_00158410:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_0015826e:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00158278;
LAB_001583e4:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_00158282:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_0015828c;
LAB_001583b8:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_00158294:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_0015829c;
LAB_0015838a:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_001582a4:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_001582ac;
LAB_0015835e:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_001582b2:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_001582ba;
LAB_00158330:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x65);
joined_r0x001582fe:
  if (cVar1 != '\0') {
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x8c0) == 0) {
    return;
  }
  FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
  return;
}
