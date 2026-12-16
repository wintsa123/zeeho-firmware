// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 spchannel::SPChannelManagerImpl::destroy、android::SortedVectorImpl::indexOf、__android_log_assert、valueFor、android::SortedVectorImpl::remove，使用字符串 "SPChannel"，并访问全局量 DAT_00012633，根据条件分支处理。
// 名称：destroy
// 地址：0x1219c
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManagerImpl::destroy(unsigned int) */

void __thiscall spchannel::SPChannelManagerImpl::destroy(SPChannelManagerImpl *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  if (*(int *)(this + 0x14) != 0) {
    uVar3 = param_1;
    iVar1 = android::SortedVectorImpl::indexOf(this + 0xc);
    if (iVar1 < 0) {
      iVar1 = __android_log_assert
                        (&DAT_00012633,"SPChannel","%s: key not found",
                         "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = spchannel::SPChannelImpl*]"
                         ,uVar3);
    }
    piVar2 = *(int **)(*(int *)(this + 0x10) + iVar1 * 8 + 4);
    android::SortedVectorImpl::remove(this + 0xc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8),param_1);
  return;
}
