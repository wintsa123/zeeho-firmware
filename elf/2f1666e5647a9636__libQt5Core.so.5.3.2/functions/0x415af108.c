// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QObjectCleanupHandler::clear、FUN_415af1c0、QListData::erase，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：clear
// 地址：0x415af108
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::clear() */

void QObjectCleanupHandler::clear(void)

{
  void **in_r0;
  undefined4 *in_r1;
  uint *puVar1;
  QListData *this;
  int *piVar2;
  int iVar3;
  void **local_28;
  undefined4 *local_24 [2];

  this = (QListData *)(in_r0 + 2);
  local_28 = in_r0;
  local_24[0] = in_r1;
  while (*(int *)((int)in_r0[2] + 0xc) != *(int *)((int)in_r0[2] + 8)) {
    FUN_415af1c0(local_24,this);
    piVar2 = (int *)*local_24[0];
    FUN_415af1c0(&local_28,this);
    puVar1 = in_r0[2];
    if (1 < *puVar1) {
      iVar3 = (int)local_28 - (int)(puVar1 + puVar1[2] + 4);
      FUN_415af1c0(local_24,this);
      local_28 = (void **)((int)local_24[0] + iVar3);
    }
    QListData::erase(this,local_28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(piVar2);
    }
  }
  return;
}
