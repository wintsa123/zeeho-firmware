// 功能：实现 timeAfterUser：处理相关业务逻辑；调用 QtConcurrent::BlockSizeManager::timeAfterUser、FUN_00011e30、__aeabi_l2d、FUN_00012220、FUN_00012352，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：timeAfterUser
// 地址：0x11f0a
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::BlockSizeManager::timeAfterUser() */

void __thiscall QtConcurrent::BlockSizeManager::timeAfterUser(BlockSizeManager *this)

{
  undefined4 uVar1;
  BlockSizeManager *pBVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  longlong lVar4;

  if (*(int *)(this + 0x58) < *(int *)this) {
    lVar4 = FUN_00011e30();
    pBVar2 = this + 0x38;
    *(longlong *)(this + 0x10) = lVar4;
    uVar1 = __aeabi_l2d((int)(lVar4 - *(longlong *)(this + 8)),
                        (int)((ulonglong)(lVar4 - *(longlong *)(this + 8)) >> 0x20));
    FUN_00012220(uVar1,pBVar2);
    if (this[0x30] != (BlockSizeManager)0x0) {
      uVar1 = FUN_00012352(this + 0x18);
      uVar3 = FUN_00012352(pBVar2);
      if ((double)CONCAT44(extraout_s1_00,uVar3) <= (double)CONCAT44(extraout_s1,uVar1) * 100.0) {
        if (*(int *)this < *(int *)(this + 0x58) * 2) {
          *(int *)(this + 0x58) = *(int *)this;
        }
        else {
          *(int *)(this + 0x58) = *(int *)(this + 0x58) * 2;
        }
        FUN_00012144(this + 0x18);
        FUN_00012144(pBVar2);
        return;
      }
    }
  }
  return;
}
