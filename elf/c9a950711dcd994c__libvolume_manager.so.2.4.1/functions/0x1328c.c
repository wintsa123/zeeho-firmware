// 功能：实现 RegisterCallback：中止执行流程或报告断言失败；调用 sp_volume::SPVolumeManagerImpl::RegisterCallback、__assert_fail、operator_new、SPVolumeManagerCallbackWapper::SPVolumeManagerCallbackWapper、android::RefBase::incStrong，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：RegisterCallback
// 地址：0x1328c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::RegisterCallback(sp_volume::SPVolumeManagerCallback*) */

undefined4 __thiscall
sp_volume::SPVolumeManagerImpl::RegisterCallback
          (SPVolumeManagerImpl *this,SPVolumeManagerCallback *param_1)

{
  SPVolumeManagerCallbackWapper *this_00;
  int *piVar1;
  code *pcVar2;
  SPVolumeManagerCallback *local_1c;

  local_1c = param_1;
  if (param_1 == (SPVolumeManagerCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPVolumeManagerImpl.cpp",0x46,
                  "virtual bool sp_volume::SPVolumeManagerImpl::RegisterCallback(sp_volume::SPVolumeManagerCallback*)"
                 );
  }
  if (*(int *)(this + 8) == 0) {
    *(SPVolumeManagerCallback **)(this + 8) = param_1;
    if (*(int *)(this + 0xc) == 0) {
      this_00 = operator_new(0x28);
      SPVolumeManagerCallbackWapper::SPVolumeManagerCallbackWapper(this_00);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      piVar1 = *(int **)(this + 0xc);
      if (piVar1 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
      }
      piVar1 = *(int **)(this + 4);
      *(SPVolumeManagerCallbackWapper **)(this + 0xc) = this_00;
      pcVar2 = *(code **)(*piVar1 + 8);
      local_1c = (SPVolumeManagerCallback *)(this_00 + *(int *)(*(int *)this_00 + -0x20));
      android::RefBase::incStrong
                ((SPVolumeManagerCallbackWapper *)
                 (local_1c + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x20)) + -0xc))
                );
      (*pcVar2)(piVar1,(sp<volume::VolumeManagerNotifierItf> *)&local_1c);
      android::sp<volume::VolumeManagerNotifierItf>::~sp
                ((sp<volume::VolumeManagerNotifierItf> *)&local_1c);
    }
    SPVolumeManagerCallbackWapper::setCB
              (*(SPVolumeManagerCallbackWapper **)(this + 0xc),
               *(SPVolumeManagerCallback **)(this + 8));
  }
  else {
    __android_log_print(6,"SPVolumeManagerImpl",
                        "don\'t regist callback repeatly, ignore type:MANAGER\n",*(int *)(this + 8),
                        this);
  }
  return 1;
}
