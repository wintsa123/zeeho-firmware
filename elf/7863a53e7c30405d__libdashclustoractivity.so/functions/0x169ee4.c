// 功能：QByteArray 转 QString：按 QByteArray 数据指针与长度定位后调用 QString::fromLocal8Bit_helper 生成本地编码字符串。
// 名称：fromLocal8Bit
// 地址：0x169ee4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::fromLocal8Bit(QByteArray const&) */

QString * __thiscall QString::fromLocal8Bit(QString *this,QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  char *__s;

  iVar2 = *(int *)param_1;
  __s = (char *)(iVar2 + *(int *)(iVar2 + 0xc));
  if (__s == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    for (iVar1 = 0; (*(int *)(iVar2 + 4) != iVar1 && (__s[iVar1] != '\0')); iVar1 = iVar1 + 1) {
    }
  }
  if ((__s != (char *)0x0) && (iVar1 == -1)) {
    strlen(__s);
  }
  ::QString::fromLocal8Bit_helper((char *)this,(int)__s);
  return this;
}
