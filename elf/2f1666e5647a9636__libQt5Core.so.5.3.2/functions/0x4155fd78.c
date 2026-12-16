// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLocal8Bit_helper、QByteArray::endsWith、QByteArray::append、QByteArray::reallocData、mkdtemp，使用字符串 "XXXXXX"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155fd78
// 地址：0x4155fd78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fd78(uint *param_1,int *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *local_18;
  int *local_14;

  iVar3 = *param_2;
  local_18 = param_1;
  local_14 = param_2;
  QString::toLocal8Bit_helper
            ((QString *)&local_18,(QChar *)(*(int *)(iVar3 + 0xc) + iVar3),*(int *)(iVar3 + 4));
  iVar3 = QByteArray::endsWith((char *)&local_18);
  if (iVar3 == 0) {
    QByteArray::append((QByteArray *)&local_18,"XXXXXX");
  }
  if ((1 < *local_18) || (local_18[3] != 0x10)) {
    if (*local_18 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    if (*(char *)((int)local_18 + 0xb) < '\0') {
      uVar2 = uVar2 | 1;
    }
    QByteArray::reallocData((QString *)&local_18,local_18[1] + 1,uVar2);
  }
  pcVar1 = mkdtemp((char *)(local_18[3] + (int)local_18));
  if (pcVar1 != (char *)0x0) {
    *(undefined1 *)((int)param_1 + 5) = 1;
    FUN_415600dc(&local_14,local_18[3] + (int)local_18);
    piVar4 = (int *)*param_1;
    *param_1 = (uint)local_14;
    local_14 = piVar4;
    FUN_414d7bdc(&local_14);
  }
  FUN_414d7bbc((QString *)&local_18);
  return;
}
