// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strchr、strrchr、QByteArray::fromRawData、QByteArray::QByteArray、FUN_415a00f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159cfe0
// 地址：0x4159cfe0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_4159cfe0(char *param_1,char *param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int *__ptr;
  undefined **ppuVar10;
  QByteArray *this;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  pcVar2 = strchr(param_2,0x28);
  ppuVar10 = &__DT_PLTGOT;
  if (pcVar2 != (char *)0x0) {
    pcVar2 = pcVar2 + 1;
    pcVar3 = strrchr(pcVar2,0x29);
    if ((pcVar3 != (char *)0x0) && (pcVar3[1] == '\0')) {
      this = (QByteArray *)&local_34;
      do {
        if (pcVar3 == pcVar2) {
          QByteArray::fromRawData(param_1,(int)param_2);
          return param_1;
        }
        pcVar9 = pcVar2;
        if (param_3[1] != 0) {
          pcVar9 = pcVar2 + 1;
        }
        iVar6 = 0;
        pcVar2 = pcVar9;
        while (pcVar3 != pcVar2) {
          pcVar5 = pcVar2 + 1;
          cVar1 = *pcVar2;
          if ((iVar6 < 1) && (cVar1 == ',')) break;
          pcVar2 = pcVar5;
          if (cVar1 == '<') {
            iVar6 = iVar6 + 1;
          }
          else if (cVar1 == '>') {
            iVar6 = iVar6 + -1;
          }
        }
        QByteArray::QByteArray(this,pcVar9,(int)pcVar2 - (int)pcVar9);
        local_30 = FUN_415a00f0(*(int *)(local_34 + 0xc) + local_34);
        local_2c[0] = local_34;
        FUN_414d5462();
        iVar6 = param_3[1];
        if (iVar6 == *param_3) {
          __ptr = (int *)param_3[2];
          if (iVar6 != iVar6 * 2) {
            if (iVar6 * 2 < 0xb) {
              param_3[2] = (int)(param_3 + 4);
              iVar7 = 10;
            }
            else {
              pvVar4 = malloc(iVar6 << 4);
              if (pvVar4 == (void *)0x0) {
                qBadAlloc();
              }
              param_3[2] = (int)pvVar4;
              iVar7 = iVar6 << 1;
            }
            *param_3 = iVar7;
            iVar7 = 0;
            while( true ) {
              param_3[1] = iVar7;
              iVar8 = param_3[1];
              iVar7 = param_3[2];
              if (iVar6 <= iVar8) break;
              *(int *)(iVar7 + iVar8 * 8) = __ptr[iVar8 * 2];
              *(int *)(iVar7 + iVar8 * 8 + 4) = __ptr[iVar8 * 2 + 1];
              FUN_414d5462();
              FUN_414d7bbc(__ptr + param_3[1] * 2 + 1);
              iVar7 = param_3[1] + 1;
            }
          }
          param_3[1] = iVar6;
          if ((__ptr != param_3 + 4) && (__ptr != (int *)param_3[2])) {
            free(__ptr);
          }
          while( true ) {
            iVar8 = param_3[1];
            iVar7 = param_3[2];
            if (iVar6 <= iVar8) break;
            param_3[1] = iVar8 + 1;
            *(undefined4 *)(iVar7 + iVar8 * 8) = 0;
            *(undefined **)(iVar7 + iVar8 * 8 + 4) = ppuVar10[0xb0b];
          }
        }
        iVar7 = param_3[1];
        param_3[1] = iVar7 + 1;
        iVar6 = param_3[2];
        *(undefined4 *)(iVar6 + iVar7 * 8) = local_30;
        *(int *)(iVar6 + iVar7 * 8 + 4) = local_2c[0];
        FUN_414d5462();
        FUN_414d7bbc(local_2c);
        FUN_414d7bbc(this);
      } while( true );
    }
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
