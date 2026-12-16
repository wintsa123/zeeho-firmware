// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_005bfac0、DAT_005e39e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068304
// 地址：0x68304
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00068304(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,void *param_8,int *param_9,uint param_10)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  undefined *local_7c;

  if (param_10 == 0) {
    local_7c = &DAT_005bfac0;
  }
  else {
    local_7c = &DAT_005e39e0;
  }
  iVar6 = 0x480 >> (param_10 & 0xff);
  iVar2 = 0x900 - iVar6;
  iVar15 = 0x40 >> (param_10 & 0xff);
  iVar7 = 0x80 >> (param_10 & 0xff);
  iVar8 = (0x100 >> (param_10 & 0xff)) * 4;
  iVar9 = (0x1c0 >> (param_10 & 0xff)) * 4;
  iVar13 = (0xc0 >> (param_10 & 0xff)) * 4;
  iVar10 = (0x200 >> (param_10 & 0xff)) * 4;
  iVar3 = iVar2 - iVar7;
  pfVar14 = (float *)(param_6 + 0x80);
  do {
    if (*param_9 < iVar7) {
      memcpy((void *)((int)param_8 + iVar2 * 4),param_8,iVar6 << 2);
      *param_9 = iVar3;
      pvVar12 = (void *)((int)param_8 + iVar3 * 4);
      if (param_10 != 0) goto LAB_00068574;
LAB_00068454:
      (**(code **)(param_2 + 8))(pfVar14 + 0x960);
      (**(code **)(param_1 + 0x2c))(param_1,param_7,pfVar14 + -0x20);
      (**(code **)(param_1 + 0x2c))(param_1,param_7 + 0x100,pfVar14 + 0x960);
      (**(code **)(param_2 + 0x18))(pvVar12,param_7 + 0x100,param_7);
    }
    else {
      iVar11 = *param_9 - iVar7;
      *param_9 = iVar11;
      pvVar12 = (void *)((int)param_8 + iVar11 * 4);
      if (param_10 == 0) goto LAB_00068454;
LAB_00068574:
      pfVar1 = pfVar14 + 0x980;
      pfVar4 = pfVar14 + -0x20;
      do {
        *pfVar4 = -*pfVar4;
        pfVar5 = pfVar4 + 1;
        pfVar1 = pfVar1 + -1;
        pfVar4[0x20] = *pfVar1;
        pfVar4 = pfVar5;
      } while (pfVar14 != pfVar5);
      (**(code **)(param_1 + 0x2c))(param_1,param_7);
      (**(code **)(param_2 + 0x14))(pvVar12,param_7);
    }
    pfVar14 = pfVar14 + 0x40;
    (*(code *)*param_3)(param_5,pvVar12,local_7c,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + iVar13),local_7c + iVar15 * 4,param_5,iVar15
                       );
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + iVar8),local_7c + iVar7 * 4,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + iVar9),local_7c + iVar13,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + iVar10),local_7c + iVar8,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + (0x2c0 >> (param_10 & 0xff)) * 4),
                        local_7c + (0x140 >> (param_10 & 0xff)) * 4,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + (0x300 >> (param_10 & 0xff)) * 4),
                        local_7c + (0x180 >> (param_10 & 0xff)) * 4,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + (0x3c0 >> (param_10 & 0xff)) * 4),
                        local_7c + iVar9,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + (0x400 >> (param_10 & 0xff)) * 4),
                        local_7c + iVar10,param_5,iVar15);
    (*(code *)*param_4)(param_5,(void *)((int)pvVar12 + (0x4c0 >> (param_10 & 0xff)) * 4),
                        local_7c + (0x240 >> (param_10 & 0xff)) * 4,param_5,iVar15);
    param_5 = param_5 + iVar15 * 4;
    if (pfVar14 == (float *)(param_6 + 0x2080)) {
      return;
    }
  } while( true );
}
