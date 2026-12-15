// 功能：ECSDKMirrorManagerImpl：设置 MirrorConfig。
// 名称：setMirrorConfig
// 地址：0x63a4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManagerImpl::setMirrorConfig(ECSDKFrameWork::ECMirrorConfig const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::setMirrorConfig
          (ECSDKMirrorManagerImpl *this,ECMirrorConfig *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:setMirrorConfig");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0x1c] == (ECSDKMirrorManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:setMirrorConfig_no initialized");
    uVar3 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x24) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(this + 0x28) = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0x2c) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 0x30) = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(this + 0x34) = uVar3;
    uVar1 = *(undefined2 *)(param_1 + 0x1c);
    *(undefined4 *)(this + 0x38) = uVar4;
    *(undefined2 *)(this + 0x3c) = uVar1;
    std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
              ((vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *)
               (this + 0x40),(vector *)(param_1 + 0x20));
    uVar4 = *(undefined4 *)(param_1 + 0x38);
    uVar5 = *(undefined4 *)(param_1 + 0x3c);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x30);
    *(undefined4 *)(this + 0x58) = uVar4;
    *(undefined4 *)(this + 0x5c) = uVar5;
    *(undefined4 *)(this + 0x60) = uVar3;
    std::__cxx11::string::_M_assign((string *)(this + 100));
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return uVar3;
}
