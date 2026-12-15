// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 addNextCluster、QMessageLogger::debug，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b1e6b2，根据条件分支处理。
// 名称：FUN_41b1e652
// 地址：0x41b1e652
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1e652(int *param_1,int param_2,int param_3,int *param_4,ushort *param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar3 = (uint)*(ushort *)(param_6 + *param_1 * 2);
  do {
    *param_1 = *param_1 + 1;
    *(uint *)(param_3 + 0x28) =
         *(uint *)(param_3 + 0x28) & 0xf0000000 | *(uint *)(param_3 + 0x28) + 1 & 0xfffffff;
    if (param_2 <= *param_1) break;
  } while (*(ushort *)(param_6 + *param_1 * 2) == uVar3);
  uVar1 = *param_5;
  while ((int)uVar3 < (int)(uint)uVar1) {
    iVar2 = *(int *)(param_7 + 0x10);
    if (-1 < (int)((uint)*(byte *)(iVar2 + uVar3) << 0x1e)) {
      *(int *)(param_3 + 0x18) =
           *(int *)(param_3 + 0x18) + *(int *)(*(int *)(param_7 + 8) + uVar3 * 4);
    }
    uVar3 = uVar3 + 1;
    if (((int)(uint)uVar1 <= (int)uVar3) || ((int)((uint)*(byte *)(iVar2 + uVar3) << 0x1f) < 0))
    goto LAB_41b1e6b2;
  }
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = -0x5a;
  local_2c[5] = '\x06';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtextlayout.cpp";
  local_20 =
  "void addNextCluster(int&, int, QScriptLine&, int&, const QScriptItem&, const short unsigned int*, const QGlyphLayout&)"
  ;
  local_1c = "default";
  QMessageLogger::debug(local_2c,"addNextCluster() get the wrong position: %d");
LAB_41b1e6b2:
  *param_4 = *param_4 + 1;
  return;
}
