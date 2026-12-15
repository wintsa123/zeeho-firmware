// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4189afec、FUN_4189af84，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，包含循环遍历，读写参数对象字段。
// 名称：FUN_4189b024
// 地址：0x4189b024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189b024(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 local_38 [8];

  puVar10 = (undefined4 *)*param_1;
  puVar13 = local_38;
  puVar11 = (undefined4 *)*puVar10;
  puVar12 = (undefined4 *)*puVar11;
  FUN_4189afec(*puVar12);
  FUN_4189af84(puVar12[1],param_2);
  pbVar7 = (byte *)puVar11[1];
  pcVar5 = "0";
  do {
    pcVar6 = pcVar5 + 8;
    uVar3 = *(undefined4 *)(pcVar5 + 4);
    *puVar13 = *(undefined4 *)pcVar5;
    puVar13[1] = uVar3;
    puVar13 = puVar13 + 2;
    pcVar5 = pcVar6;
  } while (pcVar6 !=
           "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qcommonstyle.cpp");
  pbVar8 = pbVar7;
  do {
    puVar4 = (undefined2 *)*param_2;
    uVar2 = *(undefined2 *)((int)local_38 + (*pbVar8 & 0xf) * 2);
    *param_2 = puVar4 + 1;
    *puVar4 = uVar2;
    pbVar9 = pbVar8 + 1;
    bVar1 = *pbVar8;
    *param_2 = puVar4 + 2;
    puVar4[1] = *(undefined2 *)((int)local_38 + (uint)(bVar1 >> 4) * 2);
    pbVar8 = pbVar9;
  } while (pbVar9 != pbVar7 + 8);
  FUN_4189af84(puVar10[1],param_2);
  FUN_4189af84(param_1[1],param_2);
  return;
}
