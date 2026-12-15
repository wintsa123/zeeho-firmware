// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00157e64、FUN_00157784，操作全局量 LAB_00158456、LAB_0015881c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00158434
// 地址：0x158434
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00158434(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_00158456;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_0015881c;
LAB_00158460:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_0015846a;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001587f0;
LAB_00158474:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_0015847e;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_001587c4;
LAB_00158488:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_00158492;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_00158796;
LAB_0015849c:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_001584a6;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_00158768;
LAB_001584b0:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_001584ba;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00158738;
LAB_001584c4:
    if (*(int *)(param_3 + 0x880) == 0) goto LAB_001584ce;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
    if (*(char *)(param_5 + 0x65) != '\0') goto LAB_00158708;
LAB_001584d8:
    if (*(int *)(param_3 + 0x8c0) == 0) goto LAB_001584e2;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    if (*(char *)(param_5 + 0x44) != '\0') goto LAB_001586da;
LAB_001584ec:
    if (*(int *)(param_3 + 0x500) == 0) goto LAB_001584f6;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
    if (*(char *)(param_5 + 0x45) != '\0') goto LAB_001586ac;
LAB_00158500:
    if (*(int *)(param_3 + 0x540) == 0) goto LAB_0015850a;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
    if (*(char *)(param_5 + 0x4c) != '\0') goto LAB_00158680;
LAB_00158514:
    if (*(int *)(param_3 + 0x580) == 0) goto LAB_0015851e;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
    if (*(char *)(param_5 + 0x4d) != '\0') goto LAB_00158654;
LAB_00158528:
    if (*(int *)(param_3 + 0x5c0) == 0) goto LAB_00158530;
    FUN_00157e64(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
    if (*(char *)(param_5 + 0x6c) != '\0') goto LAB_00158626;
LAB_00158538:
    if (*(int *)(param_3 + 0x900) == 0) goto LAB_00158540;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
    if (*(char *)(param_5 + 0x6d) != '\0') goto LAB_001585fa;
LAB_00158548:
    if (*(int *)(param_3 + 0x940) == 0) goto LAB_0015854e;
    FUN_00157e64(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
    if (*(char *)(param_5 + 0x74) != '\0') goto LAB_001585cc;
LAB_00158556:
    if (*(int *)(param_3 + 0x980) != 0) {
      FUN_00157e64(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
      cVar1 = *(char *)(param_5 + 0x75);
      goto joined_r0x0015859a;
    }
  }
  else {
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_00158456:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00158460;
LAB_0015881c:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_0015846a:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00158474;
LAB_001587f0:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_0015847e:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00158488;
LAB_001587c4:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_00158492:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_0015849c;
LAB_00158796:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_001584a6:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_001584b0;
LAB_00158768:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_001584ba:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_001584c4;
LAB_00158738:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
LAB_001584ce:
    if (*(char *)(param_5 + 0x65) == '\0') goto LAB_001584d8;
LAB_00158708:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
LAB_001584e2:
    if (*(char *)(param_5 + 0x44) == '\0') goto LAB_001584ec;
LAB_001586da:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
LAB_001584f6:
    if (*(char *)(param_5 + 0x45) == '\0') goto LAB_00158500;
LAB_001586ac:
    FUN_00157784(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
LAB_0015850a:
    if (*(char *)(param_5 + 0x4c) == '\0') goto LAB_00158514;
LAB_00158680:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
LAB_0015851e:
    if (*(char *)(param_5 + 0x4d) == '\0') goto LAB_00158528;
LAB_00158654:
    FUN_00157784(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
LAB_00158530:
    if (*(char *)(param_5 + 0x6c) == '\0') goto LAB_00158538;
LAB_00158626:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
LAB_00158540:
    if (*(char *)(param_5 + 0x6d) == '\0') goto LAB_00158548;
LAB_001585fa:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
LAB_0015854e:
    if (*(char *)(param_5 + 0x74) == '\0') goto LAB_00158556;
LAB_001585cc:
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x75);
joined_r0x0015859a:
  if (cVar1 != '\0') {
    FUN_00157784(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x9c0) == 0) {
    return;
  }
  FUN_00157e64(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
  return;
}
