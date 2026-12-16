// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QByteArray::detach、QByteArray::reallocData，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x198e2
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QByteArray::detach() */

void __thiscall QByteArray::detach(QByteArray *this)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if ((*puVar2 < 2) && (puVar2[3] == 0x10)) {
    return;
  }
  if (*puVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    uVar1 = uVar1 | 1;
  }
  QByteArray::reallocData(this,puVar2[1] + 1,uVar1);
  return;
}
