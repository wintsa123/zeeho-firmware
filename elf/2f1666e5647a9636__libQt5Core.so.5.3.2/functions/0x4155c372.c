// 功能：实现 canReadLine：查询、读取或获取所需数据；调用 QProcess::canReadLine、memchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：canReadLine
// 地址：0x4155c372
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::canReadLine() const */

bool __thiscall QProcess::canReadLine(QProcess *this)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;

  iVar7 = *(int *)(this + 4);
  iVar3 = 0;
  if (*(int *)(iVar7 + 0x80) == 1) {
    piVar8 = (int *)(iVar7 + 0x114);
  }
  else {
    piVar8 = (int *)(iVar7 + 0xe4);
  }
  iVar7 = *piVar8;
  piVar10 = (int *)(iVar7 + *(int *)(iVar7 + 8) * 4 + 0x10);
  do {
    if (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) <= iVar3) {
      pvVar2 = memchr(*(void **)(*(int *)(this + 4) + 0x4c),10,
                      *(size_t *)(*(int *)(this + 4) + 0x48));
      return pvVar2 != (void *)0x0;
    }
    iVar4 = *piVar10;
    iVar11 = *(int *)(iVar4 + 4);
    if (iVar3 == 0) {
      iVar9 = piVar8[1];
    }
    else {
      iVar9 = 0;
    }
    if (iVar3 == piVar8[3]) {
      iVar11 = piVar8[2];
    }
    pcVar5 = (char *)(iVar4 + *(int *)(iVar4 + 0xc) + iVar9);
    pcVar6 = pcVar5;
    while ((int)(pcVar6 + (iVar9 - (int)pcVar5)) < iVar11) {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      if (cVar1 == '\n') {
        return true;
      }
    }
    iVar3 = iVar3 + 1;
    piVar10 = piVar10 + 1;
  } while( true );
}
