// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QReadWriteLock::lockForWrite、qgetenv、FUN_414d5462、FUN_414d7bbc、QByteArray::QByteArray，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4151843a
// 地址：0x4151843a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151843a(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  local_4c = param_1;
  if (-1 < (int)(param_1 << 0x1f)) {
    QReadWriteLock::lockForWrite();
    local_4c = local_4c | 1;
  }
  qgetenv((char *)&local_48);
  if (*(int *)(local_48 + 4) == 0) {
    qgetenv((char *)&local_44);
  }
  else {
    local_44 = local_48;
    FUN_414d5462();
  }
  if (*(int *)(local_48 + 4) == 0) {
    qgetenv((char *)&local_40);
  }
  else {
    local_40 = local_48;
    FUN_414d5462();
  }
  if (*(int *)(local_48 + 4) == 0) {
    qgetenv((char *)&local_3c);
  }
  else {
    local_3c = local_48;
    FUN_414d5462();
  }
  if (*(int *)(local_48 + 4) == 0) {
    qgetenv((char *)&local_38);
  }
  else {
    local_38 = local_48;
    FUN_414d5462();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = local_38;
  local_38 = iVar1;
  FUN_414d7bbc(&local_38);
  if (*(int *)(local_48 + 4) == 0) {
    qgetenv((char *)&local_30);
  }
  else {
    local_30 = local_48;
    FUN_414d5462();
  }
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = local_30;
  local_30 = uVar2;
  FUN_414d7bbc((QString *)&local_30);
  qgetenv((char *)&local_34);
  if (*(int *)(local_34 + 4) == 0) {
    QByteArray::QByteArray((QByteArray *)local_2c,"C",-1);
    iVar1 = local_2c[0];
    local_2c[0] = local_34;
    local_34 = iVar1;
    FUN_414d7bbc((QByteArray *)local_2c);
  }
  if (*(int *)(local_44 + 4) == 0) {
    QByteArray::operator=((QByteArray *)&local_44,(QByteArray *)&local_34);
  }
  if (*(int *)(local_40 + 4) == 0) {
    QByteArray::operator=((QByteArray *)&local_40,(QByteArray *)&local_34);
  }
  if (*(int *)(local_3c + 4) == 0) {
    QByteArray::operator=((QByteArray *)&local_3c,(QByteArray *)&local_34);
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0) {
    QByteArray::operator=((QByteArray *)(param_1 + 0x14),(QByteArray *)&local_34);
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 4) == 0) {
    QByteArray::operator=((QByteArray *)(param_1 + 0x18),(QByteArray *)&local_34);
  }
  FUN_41501c00((QString *)&local_30,(QByteArray *)&local_44);
  QLocale::QLocale((QLocale *)local_2c,(QString *)&local_30);
  QLocale::operator=((QLocale *)(param_1 + 4),(QLocale *)local_2c);
  QLocale::~QLocale((QLocale *)local_2c);
  FUN_414d7bdc((QString *)&local_30);
  FUN_41501c00((QString *)&local_30,(QByteArray *)&local_40);
  QLocale::QLocale((QLocale *)local_2c,(QString *)&local_30);
  QLocale::operator=((QLocale *)(param_1 + 8),(QLocale *)local_2c);
  QLocale::~QLocale((QLocale *)local_2c);
  FUN_414d7bdc((QString *)&local_30);
  FUN_41501c00((QString *)&local_30,(QByteArray *)&local_3c);
  QLocale::QLocale((QLocale *)local_2c,(QString *)&local_30);
  QLocale::operator=((QLocale *)(param_1 + 0xc),(QLocale *)local_2c);
  QLocale::~QLocale((QLocale *)local_2c);
  FUN_414d7bdc((QString *)&local_30);
  FUN_41501c00((QString *)&local_30,(QByteArray *)(param_1 + 0x14));
  QLocale::QLocale((QLocale *)local_2c,(QString *)&local_30);
  QLocale::operator=((QLocale *)(param_1 + 0x10),(QLocale *)local_2c);
  QLocale::~QLocale((QLocale *)local_2c);
  FUN_414d7bdc((QString *)&local_30);
  FUN_414d7bbc((QByteArray *)&local_34);
  FUN_414d7bbc((QByteArray *)&local_3c);
  FUN_414d7bbc((QByteArray *)&local_40);
  FUN_414d7bbc((QByteArray *)&local_44);
  FUN_414d7bbc(&local_48);
  FUN_415183b0(&local_4c);
  return;
}
