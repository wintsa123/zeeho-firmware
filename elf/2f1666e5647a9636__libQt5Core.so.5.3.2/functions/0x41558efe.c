// 功能：实现 read：查询、读取或获取所需数据；调用 QIODevice::read、QMessageLogger::warning、QByteArray::resize、SBORROW4、QByteArray::data，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41558f92，根据条件分支处理。
// 名称：read
// 地址：0x41558efe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::read(long long) */

QByteArray * QIODevice::read(longlong param_1)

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
    local_34[4] = -0x46;
    local_34[5] = '\x03';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_28 = "QByteArray QIODevice::read(qint64)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QIODevice::read: Called with maxSize < 0");
    return this;
  }
  if ((int)in_r2 >> 0x1f == in_r3) {
    if (in_r2 == 0 && in_r3 == 0) goto LAB_41558f92;
  }
  else {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x3c;
    local_34[5] = '\x03';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_28 = "QByteArray QIODevice::read(qint64)";
    local_24 = "default";
    QMessageLogger::warning
              (local_34,"QIODevice::read: maxSize argument exceeds QByteArray size limit");
    in_r2 = 0x7fffffff;
    in_r3 = 0;
  }
  QByteArray::resize(this,in_r2);
  if (*(int *)(*(int *)this + 4) == 0) {
    lVar6 = 0;
    do {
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
      lVar5 = read(pcVar1,CONCAT44((((int)uVar3 >> 0x1f) - (int)((ulonglong)lVar6 >> 0x20)) -
                                   (uint)(uVar3 < (uint)lVar6),uVar3 - (uint)lVar6));
    } while ((((int)(uint)((int)lVar5 == 0) <= (int)((ulonglong)lVar5 >> 0x20)) || (lVar6 == 0)) &&
            (lVar6 = lVar5 + lVar6, lVar5 == 0x4000));
  }
  else {
    QByteArray::data(this);
    lVar6 = read(pcVar1,(longlong)*(int *)(*(int *)this + 4));
  }
  if ((int)(uint)((int)lVar6 == 0) <= (int)((ulonglong)lVar6 >> 0x20)) {
    QByteArray::resize(this,(int)lVar6);
    return this;
  }
LAB_41558f92:
  QByteArray::clear(this);
  return this;
}
