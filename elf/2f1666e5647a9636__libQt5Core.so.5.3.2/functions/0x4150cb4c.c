// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::digitValue，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150cb4c
// 地址：0x4150cb4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4150cb4c(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;

  iVar2 = *param_2;
  iVar6 = *(int *)(iVar2 + 4);
  puVar4 = (ushort *)(*(int *)(iVar2 + 0xc) + iVar2);
  *param_1 = 0x7fffffff;
  param_1[1] = 0;
  puVar7 = puVar4 + iVar6;
  param_1[2] = 0;
  param_1[3] = 0;
  while( true ) {
    do {
      puVar3 = puVar4;
      if (puVar3 == puVar7) {
        return param_1;
      }
      puVar4 = puVar3 + 1;
    } while (*puVar3 != 0x25);
    if (puVar7 == puVar3) break;
    if (puVar7 == puVar4) {
      return param_1;
    }
    if (puVar3[1] == 0x4c) {
      puVar4 = puVar3 + 2;
      if (puVar7 == puVar4) {
        return param_1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = QChar::digitValue((uint)*puVar4);
    if (iVar2 != -1) {
      puVar5 = puVar4 + 1;
      iVar2 = QChar::digitValue((uint)*puVar4);
      if ((puVar7 != puVar5) && (iVar6 = QChar::digitValue((uint)puVar4[1]), iVar6 != -1)) {
        puVar5 = puVar4 + 2;
        iVar6 = QChar::digitValue((uint)puVar4[1]);
        iVar2 = iVar2 * 10 + iVar6;
      }
      iVar6 = *param_1;
      puVar4 = puVar5;
      if (iVar2 <= iVar6) {
        if (iVar2 < iVar6) {
          *param_1 = iVar2;
          param_1[1] = 0;
        }
        if (iVar2 < iVar6) {
          param_1[2] = 0;
          param_1[3] = 0;
        }
        param_1[1] = param_1[1] + 1;
        if (bVar1) {
          param_1[2] = param_1[2] + 1;
        }
        param_1[3] = param_1[3] + ((int)puVar5 - (int)puVar3 >> 1);
      }
    }
  }
  return param_1;
}
