// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGridLayoutPrivate::add、QMessageLogger::warning、FUN_4187c190、FUN_4187ca50、FUN_4187cae2，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187c218
// 地址：0x4187c218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187c218(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int local_34 [2];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34[0] = param_2;
  if ((-1 < param_4) && (param_4 < param_3)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '9';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qgridlayout.cpp";
    local_20 = "void QGridLayoutPrivate::add(QGridBox*, int, int, int, int)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QGridLayout: Multi-cell fromRow greater than toRow");
  }
  if ((param_6 < 0) || (param_5 <= param_6)) {
    if ((param_4 == param_3) && (param_6 == param_5)) {
      FUN_4187c190(param_1,local_34[0],param_4,param_6);
      return;
    }
  }
  else {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = ';';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qgridlayout.cpp";
    local_20 = "void QGridLayoutPrivate::add(QGridBox*, int, int, int, int)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QGridLayout: Multi-cell fromCol greater than toCol");
  }
  FUN_4187ca50(param_1,param_4 + 1,param_6 + 1);
  *(int *)(local_34[0] + 0xc) = param_4;
  *(int *)(local_34[0] + 0x10) = param_6;
  *(int *)(local_34[0] + 4) = param_3;
  *(int *)(local_34[0] + 8) = param_5;
  FUN_4187cae2(param_1 + 0x94,local_34);
  bVar1 = param_6 < 0;
  if (bVar1) {
    param_6 = *(int *)(param_1 + 0x74);
  }
  *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) | 4;
  if (bVar1) {
    param_6 = param_6 + -1;
  }
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  FUN_4187aacc(param_1,param_4,param_6);
  return;
}
