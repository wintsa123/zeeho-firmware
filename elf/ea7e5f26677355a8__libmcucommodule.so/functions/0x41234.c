// 功能：从 QByteArray 的数据偏移取 UTF-8 起点，以首个零字节或数组末端确定有效长度后转换。
// 名称：fromUtf8
// 地址：0x41234
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QString::fromUtf8(QByteArray const&) */

QString * __thiscall QString::fromUtf8(QString *this,QByteArray *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  pcVar1 = (char *)(iVar3 + *(int *)(iVar3 + 0xc));
  if (pcVar1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(iVar3 + 4) != iVar2 && (pcVar1[iVar2] != '\0')); iVar2 = iVar2 + 1) {
    }
  }
  fromUtf8(this,pcVar1,iVar2);
  return this;
}
