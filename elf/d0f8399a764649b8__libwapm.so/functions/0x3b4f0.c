// 功能：实现 ReleaseLockExclusive：清理、释放相关资源或注销对象；调用 webrtc::RWLockWrapperGeneric::ReleaseLockExclusive，操作全局量 LAB_0003b50e，根据条件分支处理，返回处理结果。
// 名称：ReleaseLockExclusive
// 地址：0x3b4f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapperGeneric::ReleaseLockExclusive() */

void __thiscall webrtc::RWLockWrapperGeneric::ReleaseLockExclusive(RWLockWrapperGeneric *this)

{
  code *pcVar1;

  (**(code **)(**(int **)(this + 4) + 8))();
  this[0x14] = (RWLockWrapperGeneric)0x0;
  if (*(int *)(this + 0x1c) < 1) {
    if (*(int *)(this + 0x18) < 1) goto LAB_0003b50e;
    pcVar1 = *(code **)(**(int **)(this + 8) + 0x14);
  }
  else {
    pcVar1 = *(code **)(**(int **)(this + 0xc) + 0x10);
  }
  (*pcVar1)();
LAB_0003b50e:
                    /* WARNING: Could not recover jumptable at 0x0003b518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
