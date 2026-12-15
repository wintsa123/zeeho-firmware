// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00154578、FUN_00153f48，操作全局量 LAB_00154ab6、LAB_00154e7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00154a94
// 地址：0x154a94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00154a94(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(short *)(param_3 + 0x200) == 0) goto LAB_00154ab6;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x200,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00154e7c;
LAB_00154ac0:
    if (*(short *)(param_3 + 0x220) == 0) goto LAB_00154aca;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x220,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_00154e50;
LAB_00154ad4:
    if (*(short *)(param_3 + 0x240) == 0) goto LAB_00154ade;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x240,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_00154e24;
LAB_00154ae8:
    if (*(short *)(param_3 + 0x260) == 0) goto LAB_00154af2;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x260,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_00154df6;
LAB_00154afc:
    if (*(short *)(param_3 + 0x400) == 0) goto LAB_00154b06;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_00154dc8;
LAB_00154b10:
    if (*(short *)(param_3 + 0x420) == 0) goto LAB_00154b1a;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x420,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00154d98;
LAB_00154b24:
    if (*(short *)(param_3 + 0x440) == 0) goto LAB_00154b2e;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x65) != '\0') goto LAB_00154d68;
LAB_00154b38:
    if (*(short *)(param_3 + 0x460) == 0) goto LAB_00154b42;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x460,param_4);
    if (*(char *)(param_5 + 0x44) != '\0') goto LAB_00154d3a;
LAB_00154b4c:
    if (*(short *)(param_3 + 0x280) == 0) goto LAB_00154b56;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x280,param_4);
    if (*(char *)(param_5 + 0x45) != '\0') goto LAB_00154d0c;
LAB_00154b60:
    if (*(short *)(param_3 + 0x2a0) == 0) goto LAB_00154b6a;
    FUN_00154578(*param_1 + *(int *)(param_2 + 100),param_3 + 0x2a0,param_4);
    if (*(char *)(param_5 + 0x4c) != '\0') goto LAB_00154ce0;
LAB_00154b74:
    if (*(short *)(param_3 + 0x2c0) == 0) goto LAB_00154b7e;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x2c0,param_4);
    if (*(char *)(param_5 + 0x4d) != '\0') goto LAB_00154cb4;
LAB_00154b88:
    if (*(short *)(param_3 + 0x2e0) == 0) goto LAB_00154b90;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x2e0,param_4);
    if (*(char *)(param_5 + 0x6c) != '\0') goto LAB_00154c86;
LAB_00154b98:
    if (*(short *)(param_3 + 0x480) == 0) goto LAB_00154ba0;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x6d) != '\0') goto LAB_00154c5a;
LAB_00154ba8:
    if (*(short *)(param_3 + 0x4a0) == 0) goto LAB_00154bae;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x4a0,param_4);
    if (*(char *)(param_5 + 0x74) != '\0') goto LAB_00154c2c;
LAB_00154bb6:
    if (*(short *)(param_3 + 0x4c0) != 0) {
      FUN_00154578(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x4c0,param_4);
      cVar1 = *(char *)(param_5 + 0x75);
      goto joined_r0x00154bfa;
    }
  }
  else {
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x200,param_4);
LAB_00154ab6:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00154ac0;
LAB_00154e7c:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x220,param_4);
LAB_00154aca:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00154ad4;
LAB_00154e50:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x240,param_4);
LAB_00154ade:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00154ae8;
LAB_00154e24:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x260,param_4);
LAB_00154af2:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_00154afc;
LAB_00154df6:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x400,param_4);
LAB_00154b06:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_00154b10;
LAB_00154dc8:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x420,param_4);
LAB_00154b1a:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_00154b24;
LAB_00154d98:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x440,param_4);
LAB_00154b2e:
    if (*(char *)(param_5 + 0x65) == '\0') goto LAB_00154b38;
LAB_00154d68:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x460,param_4);
LAB_00154b42:
    if (*(char *)(param_5 + 0x44) == '\0') goto LAB_00154b4c;
LAB_00154d3a:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x280,param_4);
LAB_00154b56:
    if (*(char *)(param_5 + 0x45) == '\0') goto LAB_00154b60;
LAB_00154d0c:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 100),param_3 + 0x2a0,param_4);
LAB_00154b6a:
    if (*(char *)(param_5 + 0x4c) == '\0') goto LAB_00154b74;
LAB_00154ce0:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x2c0,param_4);
LAB_00154b7e:
    if (*(char *)(param_5 + 0x4d) == '\0') goto LAB_00154b88;
LAB_00154cb4:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x2e0,param_4);
LAB_00154b90:
    if (*(char *)(param_5 + 0x6c) == '\0') goto LAB_00154b98;
LAB_00154c86:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x480,param_4);
LAB_00154ba0:
    if (*(char *)(param_5 + 0x6d) == '\0') goto LAB_00154ba8;
LAB_00154c5a:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x4a0,param_4);
LAB_00154bae:
    if (*(char *)(param_5 + 0x74) == '\0') goto LAB_00154bb6;
LAB_00154c2c:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x4c0,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x75);
joined_r0x00154bfa:
  if (cVar1 != '\0') {
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x4e0,param_4);
    return;
  }
  if (*(short *)(param_3 + 0x4e0) == 0) {
    return;
  }
  FUN_00154578(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x4e0,param_4);
  return;
}
