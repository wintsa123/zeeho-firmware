// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00155920、FUN_00155240，操作全局量 LAB_00155f12、LAB_001562d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00155ef0
// 地址：0x155ef0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00155ef0(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_00155f12;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_001562d8;
LAB_00155f1c:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_00155f26;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001562ac;
LAB_00155f30:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_00155f3a;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_00156280;
LAB_00155f44:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_00155f4e;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_00156252;
LAB_00155f58:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_00155f62;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_00156224;
LAB_00155f6c:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_00155f76;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_001561f4;
LAB_00155f80:
    if (*(int *)(param_3 + 0x880) == 0) goto LAB_00155f8a;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
    if (*(char *)(param_5 + 0x65) != '\0') goto LAB_001561c4;
LAB_00155f94:
    if (*(int *)(param_3 + 0x8c0) == 0) goto LAB_00155f9e;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    if (*(char *)(param_5 + 0x44) != '\0') goto LAB_00156196;
LAB_00155fa8:
    if (*(int *)(param_3 + 0x500) == 0) goto LAB_00155fb2;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
    if (*(char *)(param_5 + 0x45) != '\0') goto LAB_00156168;
LAB_00155fbc:
    if (*(int *)(param_3 + 0x540) == 0) goto LAB_00155fc6;
    FUN_00155920(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
    if (*(char *)(param_5 + 0x4c) != '\0') goto LAB_0015613c;
LAB_00155fd0:
    if (*(int *)(param_3 + 0x580) == 0) goto LAB_00155fda;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
    if (*(char *)(param_5 + 0x4d) != '\0') goto LAB_00156110;
LAB_00155fe4:
    if (*(int *)(param_3 + 0x5c0) == 0) goto LAB_00155fec;
    FUN_00155920(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
    if (*(char *)(param_5 + 0x6c) != '\0') goto LAB_001560e2;
LAB_00155ff4:
    if (*(int *)(param_3 + 0x900) == 0) goto LAB_00155ffc;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
    if (*(char *)(param_5 + 0x6d) != '\0') goto LAB_001560b6;
LAB_00156004:
    if (*(int *)(param_3 + 0x940) == 0) goto LAB_0015600a;
    FUN_00155920(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
    if (*(char *)(param_5 + 0x74) != '\0') goto LAB_00156088;
LAB_00156012:
    if (*(int *)(param_3 + 0x980) != 0) {
      FUN_00155920(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
      cVar1 = *(char *)(param_5 + 0x75);
      goto joined_r0x00156056;
    }
  }
  else {
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_00155f12:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00155f1c;
LAB_001562d8:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_00155f26:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00155f30;
LAB_001562ac:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_00155f3a:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00155f44;
LAB_00156280:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_00155f4e:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_00155f58;
LAB_00156252:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_00155f62:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_00155f6c;
LAB_00156224:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_00155f76:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_00155f80;
LAB_001561f4:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
LAB_00155f8a:
    if (*(char *)(param_5 + 0x65) == '\0') goto LAB_00155f94;
LAB_001561c4:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
LAB_00155f9e:
    if (*(char *)(param_5 + 0x44) == '\0') goto LAB_00155fa8;
LAB_00156196:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
LAB_00155fb2:
    if (*(char *)(param_5 + 0x45) == '\0') goto LAB_00155fbc;
LAB_00156168:
    FUN_00155240(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
LAB_00155fc6:
    if (*(char *)(param_5 + 0x4c) == '\0') goto LAB_00155fd0;
LAB_0015613c:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
LAB_00155fda:
    if (*(char *)(param_5 + 0x4d) == '\0') goto LAB_00155fe4;
LAB_00156110:
    FUN_00155240(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
LAB_00155fec:
    if (*(char *)(param_5 + 0x6c) == '\0') goto LAB_00155ff4;
LAB_001560e2:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
LAB_00155ffc:
    if (*(char *)(param_5 + 0x6d) == '\0') goto LAB_00156004;
LAB_001560b6:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
LAB_0015600a:
    if (*(char *)(param_5 + 0x74) == '\0') goto LAB_00156012;
LAB_00156088:
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x75);
joined_r0x00156056:
  if (cVar1 != '\0') {
    FUN_00155240(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x9c0) == 0) {
    return;
  }
  FUN_00155920(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
  return;
}
