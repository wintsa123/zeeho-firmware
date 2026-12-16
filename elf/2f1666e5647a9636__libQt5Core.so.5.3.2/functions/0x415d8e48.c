// 功能：实现 rangeContains：处理相关业务逻辑；调用 QXmlUtils::rangeContains，操作全局量 LAB_415d8e54，根据条件分支处理，包含循环遍历。
// 名称：rangeContains
// 地址：0x415d8e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::rangeContains(QXmlCharRange const*, QXmlCharRange const*, QChar) */

undefined4 QXmlUtils::rangeContains(ushort *param_1,ushort *param_2,ushort param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;

  if (param_1[1] < param_3) {
    puVar4 = param_1 + 2;
    if (puVar4 != param_2) {
      if (param_3 <= param_1[3]) {
        uVar1 = param_1[2];
        goto LAB_415d8e54;
      }
      do {
        iVar3 = ((int)param_2 - (int)puVar4 >> 2) - ((int)param_2 - (int)puVar4 >> 0x1f) >> 1;
        puVar5 = puVar4 + iVar3 * 2;
        if (param_3 < puVar4[iVar3 * 2]) {
          param_2 = puVar5;
        }
        else {
          if (param_3 <= puVar5[1]) {
            return 1;
          }
          puVar4 = puVar5;
        }
        if (iVar3 == 0) {
          return 0;
        }
      } while (puVar4 != param_2);
    }
    uVar2 = 0;
  }
  else {
    uVar1 = *param_1;
LAB_415d8e54:
    if (param_3 < uVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
