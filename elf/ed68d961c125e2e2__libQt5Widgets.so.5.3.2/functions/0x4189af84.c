// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，包含循环遍历，读写参数对象字段。
// 名称：FUN_4189af84
// 地址：0x4189af84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189af84(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 local_38 [9];

  puVar9 = local_38;
  pcVar6 = "0";
  do {
    pcVar7 = pcVar6 + 8;
    uVar5 = *(undefined4 *)(pcVar6 + 4);
    *puVar9 = *(undefined4 *)pcVar6;
    puVar9[1] = uVar5;
    puVar9 = puVar9 + 2;
    pcVar6 = pcVar7;
  } while (pcVar7 !=
           "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qcommonstyle.cpp");
  pbVar3 = param_1;
  do {
    puVar8 = (undefined2 *)*param_2;
    uVar2 = *(undefined2 *)((int)local_38 + (*pbVar3 & 0xf) * 2);
    *param_2 = puVar8 + 1;
    *puVar8 = uVar2;
    pbVar4 = pbVar3 + 1;
    bVar1 = *pbVar3;
    *param_2 = puVar8 + 2;
    puVar8[1] = *(undefined2 *)((int)local_38 + (uint)(bVar1 >> 4) * 2);
    pbVar3 = pbVar4;
  } while (pbVar4 != param_1 + 4);
  return;
}
