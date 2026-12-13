// 功能：QList：移除 First。
// 名称：removeFirst
// 地址：0x41f99000
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::removeFirst() */

void QList<QString>::removeFirst(void)

{
  QString *in_r0;
  int in_r1;
  uint *puVar1;
  uint uVar2;
  QString *local_18;

  begin();
  puVar1 = *(uint **)in_r0;
  local_18 = in_r0;
  if (1 < *puVar1) {
    uVar2 = puVar1[2];
    begin();
    local_18 = in_r0 + (in_r1 - (int)(puVar1 + uVar2 + 4));
  }
  QString::~QString(local_18);
  QListData::erase((void **)in_r0);
  return;
}
