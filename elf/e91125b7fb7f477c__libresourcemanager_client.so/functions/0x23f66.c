// 功能：实现 binderDied：处理相关业务逻辑；调用 resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::binderDied、android::RefBase::decStrong、exit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：binderDied
// 地址：0x23f66
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::binderDied(android::wp<android::IBinder>
   const&) */

void resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::binderDied(wp *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar3 + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  (**(code **)(**(int **)(iVar2 + 8) + 8))();
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
