// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lrint，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000144c0
// 地址：0x144c0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000144c0(char *param_1,double *param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;

  pcVar6 = param_5 + param_4 * -3;
  if (param_1 < pcVar6) {
    pcVar4 = param_1 + param_4 * 2;
    iVar5 = param_4 * 4;
    do {
      while( true ) {
        lVar2 = lrint(*param_2 * 128.0);
        bVar7 = (lVar2 + 0x80U & 0xffffff00) != 0;
        if (bVar7) {
          uVar3 = -lVar2 - 0x80;
        }
        else {
          uVar3 = lVar2 + 0x80U & 0xff;
        }
        cVar1 = (char)uVar3;
        if (bVar7) {
          cVar1 = (char)((int)uVar3 >> 0x1f);
        }
        *param_1 = cVar1;
        lVar2 = lrint(*(double *)((int)param_2 + param_3) * 128.0);
        if ((lVar2 + 0x80U & 0xffffff00) == 0) {
          cVar1 = (char)(lVar2 + 0x80U);
        }
        else {
          cVar1 = (char)(-0x80 - lVar2 >> 0x1f);
        }
        param_1[param_4] = cVar1;
        lVar2 = lrint(*(double *)(param_3 * 2 + (int)param_2) * 128.0);
        if ((lVar2 + 0x80U & 0xffffff00) == 0) {
          cVar1 = (char)(lVar2 + 0x80U);
        }
        else {
          cVar1 = (char)(-0x80 - lVar2 >> 0x1f);
        }
        *pcVar4 = cVar1;
        lVar2 = lrint(*(double *)(param_3 * 3 + (int)param_2) * 128.0);
        if ((lVar2 + 0x80U & 0xffffff00) == 0) break;
        param_1 = param_1 + iVar5;
        param_2 = (double *)((int)param_2 + param_3 * 4);
        pcVar4[param_4] = (char)(-0x80 - lVar2 >> 0x1f);
        pcVar4 = pcVar4 + iVar5;
        if (pcVar6 <= param_1) goto joined_r0x000145a8;
      }
      param_1 = param_1 + iVar5;
      pcVar4[param_4] = (char)(lVar2 + 0x80U);
      pcVar4 = pcVar4 + iVar5;
      param_2 = (double *)((int)param_2 + param_3 * 4);
    } while (param_1 < pcVar6);
  }
joined_r0x000145a8:
  do {
    if (param_5 <= param_1) {
      return;
    }
    while( true ) {
      lVar2 = lrint(*param_2 * 128.0);
      if ((lVar2 + 0x80U & 0xffffff00) != 0) break;
      *param_1 = (char)(lVar2 + 0x80U);
      param_1 = param_1 + param_4;
      param_2 = (double *)((int)param_2 + param_3);
      if (param_5 <= param_1) {
        return;
      }
    }
    *param_1 = (char)(-0x80 - lVar2 >> 0x1f);
    param_1 = param_1 + param_4;
    param_2 = (double *)((int)param_2 + param_3);
  } while( true );
}
