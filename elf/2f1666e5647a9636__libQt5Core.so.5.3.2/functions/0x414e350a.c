// 功能：QByteArray：设置 RawData。
// 名称：setRawData
// 地址：0x414e350a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::setRawData(char const*, unsigned int) */

QByteArray * __thiscall QByteArray::setRawData(QByteArray *this,char *param_1,uint param_2)

{
  uint *puVar1;
  char *pcVar2;
  char *local_14;
  uint uStack_10;

  puVar1 = *(uint **)this;
  if ((*puVar1 < 2) && ((puVar1[2] & 0x7fffffff) == 0)) {
    if (param_1 == (char *)0x0) {
      puVar1[1] = 0;
      puVar1[3] = 0x10;
      *(undefined1 *)(puVar1 + 4) = 0;
    }
    else {
      puVar1[1] = param_2;
      puVar1[3] = (int)param_1 - (int)puVar1;
    }
  }
  else {
    local_14 = param_1;
    uStack_10 = param_2;
    fromRawData((char *)&local_14,(int)param_1);
    pcVar2 = *(char **)this;
    *(char **)this = local_14;
    local_14 = pcVar2;
    FUN_414d7bbc(&local_14);
  }
  return this;
}
