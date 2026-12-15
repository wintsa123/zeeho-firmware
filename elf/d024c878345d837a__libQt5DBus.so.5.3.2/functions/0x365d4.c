// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaType::typeName、strlen、QByteArray::reallocData、QByteArray::append，操作全局量 DAT_00059128、LAB_0003682c_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000365d4
// 地址：0x365d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000365d4(void)

{
  char cVar1;
  char *pcVar2;
  char *__s;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *local_2c [2];

  DataMemoryBarrier(0x1f);
  iVar7 = DAT_00059128;
  if (DAT_00059128 == 0) {
    pcVar2 = (char *)QMetaType::typeName(10);
    __s = (char *)QMetaType::typeName(10);
    if (pcVar2 == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(pcVar2);
    }
    if (__s == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      sVar4 = strlen(__s);
    }
    iVar7 = sVar3 + 7 + sVar4;
    uVar6 = iVar7 + 2;
    local_2c[0] = &QArrayData::shared_null;
    if ((QArrayData::shared_null < 2) && (iVar7 + 3U <= (memmove & 0x7fffffff))) {
      memmove = memmove | 0x80000000;
    }
    else {
      if (uVar6 < _recalcMostLeftNode) {
        uVar6 = _recalcMostLeftNode;
      }
      uVar8 = 0;
      if (QArrayData::shared_null == 0) {
        uVar8 = 2;
      }
      QByteArray::reallocData(local_2c,uVar6 + 1,uVar8 | 1);
    }
    cVar1 = QByteArray::append((char *)local_2c,0x44ad4);
    pcVar5 = (char *)QByteArray::append(cVar1);
    cVar1 = QByteArray::append(pcVar5,(int)pcVar2);
    pcVar2 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar2,(int)__s);
    cVar1 = (char)local_2c;
    iVar7 = QByteArray::endsWith(cVar1);
    if (iVar7 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar7 = QMetaType::registerNormalizedType
                      (local_2c,FUN_00036830 + 1,FUN_00036448 + 1,&LAB_0003682c_1,&LAB_00036424_1,4,
                       0x103,0);
    if (0 < iVar7) {
      FUN_0003654c();
    }
    DataMemoryBarrier(0x1f);
    DAT_00059128 = iVar7;
    FUN_00022f3c(local_2c);
  }
  return iVar7;
}
