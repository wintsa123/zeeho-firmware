// 功能：QIODevice：读取 Line。
// 名称：readLine
// 地址：0x415593a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::readLine(long long) */

QByteArray * QIODevice::readLine(longlong param_1)

{
  QByteArray *this;
  char *pcVar1;
  uint in_r2;
  uint uVar2;
  uint uVar3;
  int in_r3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  pcVar1 = (char *)((ulonglong)param_1 >> 0x20);
  this = (QByteArray *)param_1;
  *(undefined1 **)this = QArrayData::shared_null;
  if (in_r3 < 0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x5d;
    local_34[5] = '\x04';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_28 = "QByteArray QIODevice::readLine(qint64)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QIODevice::readLine: Called with maxSize < 0");
  }
  else {
    if ((int)(uint)(in_r2 < 0x80000000) <= in_r3) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = -0x53;
      local_34[5] = '\x04';
      local_34[6] = '\0';
      local_34[7] = '\0';
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
      local_28 = "QByteArray QIODevice::readLine(qint64)";
      local_24 = "default";
      QMessageLogger::warning
                (local_34,"QIODevice::read: maxSize argument exceeds QByteArray size limit");
      in_r2 = 0x7fffffff;
      in_r3 = 0;
    }
    QByteArray::resize(this,in_r2);
    if (*(int *)(*(int *)this + 4) == 0) {
      if (in_r2 == 0 && in_r3 == 0) {
        in_r2 = 0x7fffffff;
        in_r3 = 0;
      }
      QByteArray::resize(this,1);
      lVar6 = 0;
      while( true ) {
        uVar2 = *(uint *)(*(int *)this + 4);
        uVar3 = uVar2 + 0x4000;
        iVar4 = ((int)uVar2 >> 0x1f) + (uint)(0xffffbfff < uVar2);
        if ((int)((in_r3 - iVar4) - (uint)(in_r2 < uVar3)) < 0 !=
            (SBORROW4(in_r3,iVar4) != SBORROW4(in_r3 - iVar4,(uint)(in_r2 < uVar3)))) {
          uVar3 = in_r2;
        }
        QByteArray::resize(this,uVar3);
        QByteArray::data(this);
        uVar3 = *(uint *)(*(int *)this + 4);
        lVar5 = readLine(pcVar1,CONCAT44((((int)uVar3 >> 0x1f) - (int)((ulonglong)lVar6 >> 0x20)) -
                                         (uint)(uVar3 < (uint)lVar6),uVar3 - (uint)lVar6));
        if (((int)((ulonglong)lVar5 >> 0x20) < (int)(uint)((int)lVar5 == 0)) && (lVar6 != 0)) break;
        lVar6 = lVar5 + lVar6;
        if ((lVar5 != 0x4000) ||
           (*(char *)(*(int *)this + *(int *)(*(int *)this + 0xc) + (int)lVar6 + -1) == '\n'))
        break;
      }
    }
    else {
      QByteArray::data(this);
      lVar6 = readLine(pcVar1,(longlong)*(int *)(*(int *)this + 4));
    }
    if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((int)lVar6 == 0)) {
      QByteArray::clear(this);
    }
    else {
      QByteArray::resize(this,(int)lVar6);
    }
  }
  return this;
}
