// 功能：实现 qCompress：转换、编码或序列化数据；调用 QByteArray::QByteArray、QMessageLogger::warning、QByteArray::resize、QByteArray::data、compress2，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414e506c，根据条件分支处理。
// 名称：qCompress
// 地址：0x414e4f48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qCompress(unsigned char const*, int, int) */

uchar * qCompress(uchar *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int in_r3;
  int local_3c;
  undefined1 *local_38;
  QByteArray *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_3 == 0) {
    QByteArray::QByteArray((QByteArray *)param_1,4,'\0');
  }
  else if (param_2 == 0) {
    local_34 = (QByteArray *)0x1;
    local_30 = 0x1cc;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qbytearray.cpp";
    local_28 = "QByteArray qCompress(const uchar*, int, int)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"qCompress: Data is null");
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    if (10 < in_r3 + 1U) {
      in_r3 = -1;
    }
    local_3c = param_3 / 100 + param_3 + 0xd;
    local_38 = QArrayData::shared_null;
    while( true ) {
      QByteArray::resize((QByteArray *)&local_38,local_3c + 4);
      iVar2 = QByteArray::data((QByteArray *)&local_38);
      iVar2 = compress2(iVar2 + 4,&local_3c,param_2,param_3,in_r3);
      if (iVar2 == -4) break;
      if (iVar2 == 0) {
        QByteArray::resize((QByteArray *)&local_38,local_3c + 4);
        local_30 = 0;
        local_34 = (QByteArray *)&local_38;
        FUN_414e51be(&local_34,(uint)param_3 >> 0x18);
        local_30 = 1;
        local_34 = (QByteArray *)&local_38;
        FUN_414e51be(&local_34,(param_3 & 0xffffffU) >> 0x10);
        local_30 = 2;
        local_34 = (QByteArray *)&local_38;
        FUN_414e51be(&local_34,(param_3 & 0xffffU) >> 8);
        local_30 = 3;
        local_34 = (QByteArray *)&local_38;
        FUN_414e51be(&local_34,param_3 & 0xff);
        goto LAB_414e506c;
      }
      if (iVar2 != -5) goto LAB_414e506c;
      local_3c = local_3c << 1;
    }
    local_34 = (QByteArray *)0x1;
    local_30 = 0x1e2;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qbytearray.cpp";
    local_28 = "QByteArray qCompress(const uchar*, int, int)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"qCompress: Z_MEM_ERROR: Not enough memory");
    QByteArray::resize((QByteArray *)&local_38,0);
LAB_414e506c:
    puVar1 = local_38;
    local_38 = QArrayData::shared_null;
    *(undefined1 **)param_1 = puVar1;
    FUN_414d7bbc((QByteArray *)&local_38);
  }
  return param_1;
}
