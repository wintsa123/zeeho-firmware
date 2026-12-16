// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lrintf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000148b0
// 地址：0x148b0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000148b0(char *param_1,float *param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  float *pfVar6;
  int iVar7;
  bool bVar8;
  float fVar9;

  pcVar4 = param_5 + param_4 * -3;
  if (param_1 < pcVar4) {
    pcVar5 = param_1 + param_4 * 2;
    iVar7 = param_4 * 4;
    pfVar6 = (float *)((int)param_2 + param_3 * 2);
    do {
      while( true ) {
        lVar2 = lrintf(*param_2 * 128.0);
        bVar8 = (lVar2 + 0x80U & 0xffffff00) != 0;
        if (bVar8) {
          uVar3 = 0xffffff00 - lVar2;
        }
        else {
          uVar3 = lVar2 + 0x80U & 0xff;
        }
        cVar1 = (char)uVar3;
        if (bVar8) {
          cVar1 = (char)((int)(uVar3 + 0x80) >> 0x1f);
        }
        *param_1 = cVar1;
        lVar2 = lrintf(*(float *)((int)param_2 + param_3) * 128.0);
        if ((lVar2 + 0x80U & 0xffffff00) == 0) {
          cVar1 = (char)(lVar2 + 0x80U);
        }
        else {
          cVar1 = (char)(-0x80 - lVar2 >> 0x1f);
        }
        param_1[param_4] = cVar1;
        lVar2 = lrintf(*pfVar6 * 128.0);
        bVar8 = (lVar2 + 0x80U & 0xffffff00) != 0;
        if (bVar8) {
          uVar3 = 0xffffff00 - lVar2;
        }
        else {
          uVar3 = lVar2 + 0x80U & 0xff;
        }
        cVar1 = (char)uVar3;
        if (bVar8) {
          cVar1 = (char)((int)(uVar3 + 0x80) >> 0x1f);
        }
        *pcVar5 = cVar1;
        lVar2 = lrintf(*(float *)((int)pfVar6 + param_3) * 128.0);
        if ((lVar2 + 0x80U & 0xffffff00) == 0) break;
        param_1 = param_1 + iVar7;
        param_2 = param_2 + param_3;
        pfVar6 = pfVar6 + param_3;
        pcVar5[param_4] = (char)(-0x80 - lVar2 >> 0x1f);
        pcVar5 = pcVar5 + iVar7;
        if (pcVar4 <= param_1) goto joined_r0x000149a4;
      }
      pcVar5[param_4] = (char)(lVar2 + 0x80U);
      param_1 = param_1 + iVar7;
      param_2 = param_2 + param_3;
      pcVar5 = pcVar5 + iVar7;
      pfVar6 = pfVar6 + param_3;
    } while (param_1 < pcVar4);
  }
joined_r0x000149a4:
  for (; param_1 < param_5; param_1 = param_1 + param_4) {
    fVar9 = *param_2;
    param_2 = (float *)((int)param_2 + param_3);
    lVar2 = lrintf(fVar9 * 128.0);
    if ((lVar2 + 0x80U & 0xffffff00) == 0) {
      *param_1 = (char)(lVar2 + 0x80U);
    }
    else {
      *param_1 = (char)(-0x80 - lVar2 >> 0x1f);
    }
  }
  return;
}
