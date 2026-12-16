// 功能：实现 freeMemory：清理、释放相关资源或注销对象；调用 QTextEngine::freeMemory、FUN_41b1e05e、FUN_41b1d9fe、LayoutData::~LayoutData、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：freeMemory
// 地址：0x41b1ada8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::freeMemory() */

void QTextEngine::freeMemory(void)

{
  int *in_r0;
  int iVar1;
  LayoutData *this;
  int iVar2;
  int *local_20;
  undefined1 auStack_1c [8];

  this = (LayoutData *)in_r0[0x17];
  if ((int)((uint)*(byte *)(in_r0 + 0x15) << 0x1d) < 0) {
    *(undefined4 *)(this + 0x2c) = 0;
    this[0x30] = (LayoutData)((byte)this[0x30] & 0xe8);
    local_20 = *(int **)this;
    *(undefined4 **)this = &QArrayData::shared_null;
    FUN_41b1e05e(auStack_1c,this);
    FUN_41b1d9fe(auStack_1c);
    FUN_41b1d9fe(&local_20);
  }
  else {
    local_20 = in_r0;
    if (this != (LayoutData *)0x0) {
      LayoutData::~LayoutData(this);
      operator_delete(this);
    }
    in_r0[0x17] = 0;
  }
  for (iVar2 = 0; iVar2 < *(int *)(*in_r0 + 4); iVar2 = iVar2 + 1) {
    iVar1 = FUN_41b1e410();
    iVar1 = iVar1 + iVar2 * 0x2c;
    *(byte *)(iVar1 + 0x2b) = *(byte *)(iVar1 + 0x2b) & 0xef;
    iVar1 = FUN_41b1e410();
    iVar1 = iVar1 + iVar2 * 0x2c;
    *(byte *)(iVar1 + 0x2b) = *(byte *)(iVar1 + 0x2b) & 0xdf;
  }
  return;
}
