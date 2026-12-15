// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 sysconf、FUN_41577cf0、getpwuid_r、QByteArray::QByteArray、FUN_4151b626，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415778a0
// 地址：0x415778a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415778a0(undefined4 *param_1,__uid_t param_2)

{
  long lVar1;
  passwd *local_44c;
  QByteArray aQStack_448 [4];
  passwd pStack_444;
  undefined1 auStack_428 [4];
  size_t local_424;
  char *pcStack_420;

  lVar1 = sysconf(0x46);
  if (lVar1 == -1) {
    lVar1 = 0x400;
  }
  FUN_41577cf0(auStack_428,lVar1);
  local_44c = (passwd *)0x0;
  getpwuid_r(param_2,&pStack_444,pcStack_420,local_424,&local_44c);
  if (local_44c == (passwd *)0x0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    QByteArray::QByteArray(aQStack_448,local_44c->pw_name,-1);
    FUN_4151b626(param_1,aQStack_448);
    FUN_414d7bbc(aQStack_448);
  }
  FUN_41577d1e(auStack_428);
  return param_1;
}
