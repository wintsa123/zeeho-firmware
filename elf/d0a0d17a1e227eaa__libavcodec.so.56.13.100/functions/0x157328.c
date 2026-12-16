// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00156d58、FUN_00156678，操作全局量 LAB_0015734a、LAB_00157710，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00157328
// 地址：0x157328
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00157328(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_0015734a;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00157710;
LAB_00157354:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_0015735e;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001576e4;
LAB_00157368:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_00157372;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_001576b8;
LAB_0015737c:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_00157386;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_0015768a;
LAB_00157390:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_0015739a;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_0015765c;
LAB_001573a4:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_001573ae;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_0015762c;
LAB_001573b8:
    if (*(int *)(param_3 + 0x880) == 0) goto LAB_001573c2;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
    if (*(char *)(param_5 + 0x65) != '\0') goto LAB_001575fc;
LAB_001573cc:
    if (*(int *)(param_3 + 0x8c0) == 0) goto LAB_001573d6;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    if (*(char *)(param_5 + 0x44) != '\0') goto LAB_001575ce;
LAB_001573e0:
    if (*(int *)(param_3 + 0x500) == 0) goto LAB_001573ea;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
    if (*(char *)(param_5 + 0x45) != '\0') goto LAB_001575a0;
LAB_001573f4:
    if (*(int *)(param_3 + 0x540) == 0) goto LAB_001573fe;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
    if (*(char *)(param_5 + 0x4c) != '\0') goto LAB_00157574;
LAB_00157408:
    if (*(int *)(param_3 + 0x580) == 0) goto LAB_00157412;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
    if (*(char *)(param_5 + 0x4d) != '\0') goto LAB_00157548;
LAB_0015741c:
    if (*(int *)(param_3 + 0x5c0) == 0) goto LAB_00157424;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
    if (*(char *)(param_5 + 0x6c) != '\0') goto LAB_0015751a;
LAB_0015742c:
    if (*(int *)(param_3 + 0x900) == 0) goto LAB_00157434;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
    if (*(char *)(param_5 + 0x6d) != '\0') goto LAB_001574ee;
LAB_0015743c:
    if (*(int *)(param_3 + 0x940) == 0) goto LAB_00157442;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
    if (*(char *)(param_5 + 0x74) != '\0') goto LAB_001574c0;
LAB_0015744a:
    if (*(int *)(param_3 + 0x980) != 0) {
      FUN_00156d58(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
      cVar1 = *(char *)(param_5 + 0x75);
      goto joined_r0x0015748e;
    }
  }
  else {
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_0015734a:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00157354;
LAB_00157710:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_0015735e:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00157368;
LAB_001576e4:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_00157372:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_0015737c;
LAB_001576b8:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_00157386:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_00157390;
LAB_0015768a:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_0015739a:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_001573a4;
LAB_0015765c:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_001573ae:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_001573b8;
LAB_0015762c:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
LAB_001573c2:
    if (*(char *)(param_5 + 0x65) == '\0') goto LAB_001573cc;
LAB_001575fc:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
LAB_001573d6:
    if (*(char *)(param_5 + 0x44) == '\0') goto LAB_001573e0;
LAB_001575ce:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
LAB_001573ea:
    if (*(char *)(param_5 + 0x45) == '\0') goto LAB_001573f4;
LAB_001575a0:
    FUN_00156678(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
LAB_001573fe:
    if (*(char *)(param_5 + 0x4c) == '\0') goto LAB_00157408;
LAB_00157574:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
LAB_00157412:
    if (*(char *)(param_5 + 0x4d) == '\0') goto LAB_0015741c;
LAB_00157548:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
LAB_00157424:
    if (*(char *)(param_5 + 0x6c) == '\0') goto LAB_0015742c;
LAB_0015751a:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
LAB_00157434:
    if (*(char *)(param_5 + 0x6d) == '\0') goto LAB_0015743c;
LAB_001574ee:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
LAB_00157442:
    if (*(char *)(param_5 + 0x74) == '\0') goto LAB_0015744a;
LAB_001574c0:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x75);
joined_r0x0015748e:
  if (cVar1 != '\0') {
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x9c0) == 0) {
    return;
  }
  FUN_00156d58(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
  return;
}
