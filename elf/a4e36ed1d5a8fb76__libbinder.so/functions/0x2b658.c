// 功能：实现 flatten_binder：处理相关业务逻辑；调用 android::flatten_binder、Parcel::writeObject、android::RefBase::weakref_type::attemptIncStrong、__android_log_print、sp，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。
// 名称：flatten_binder
// 地址：0x2b658
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::flatten_binder(android::sp<android::ProcessState> const&, android::wp<android::IBinder>
   const&, android::Parcel*) */

undefined4 android::flatten_binder(sp *param_1,wp *param_2,Parcel *param_3)

{
  int iVar1;
  undefined4 uVar2;
  sp<android::IBinder> *this;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_20 = *(int *)param_2;
  this = (sp<android::IBinder> *)&local_30;
  local_24 = 0x17f;
  if (local_20 == 0) {
    this = (sp<android::IBinder> *)&local_2c;
    local_28 = 0x73622a85;
    local_2c = local_20;
    local_1c = local_20;
    uVar2 = Parcel::writeObject(param_3,(flat_binder_object *)&local_28,false);
  }
  else {
    local_30 = (int *)0x0;
    iVar1 = android::RefBase::weakref_type::attemptIncStrong(*(void **)(param_2 + 4));
    if (iVar1 != 0) {
      local_30 = *(int **)param_2;
    }
    if (local_30 == (int *)0x0) {
      __android_log_print(6,"Parcel","Unable to unflatten Binder weak reference!");
      local_20 = 0;
      local_1c = 0;
      local_28 = 0x73622a85;
      local_2c = 0;
      uVar2 = Parcel::writeObject(param_3,(flat_binder_object *)&local_28,false);
      sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_2c);
      this = (sp<android::IBinder> *)&local_30;
    }
    else {
      iVar1 = (**(code **)(*local_30 + 0x30))();
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*local_30 + 0x34))();
        if (iVar1 == 0) {
          __android_log_print(6,"Parcel","null proxy");
          local_20 = 0;
        }
        else {
          local_20 = *(int *)(iVar1 + 4);
        }
        local_1c = 0;
        local_28 = 0x77682a85;
      }
      else {
        local_28 = 0x77622a85;
        local_20 = *(int *)(param_2 + 4);
        local_1c = *(int *)param_2;
      }
      uVar2 = Parcel::writeObject(param_3,(flat_binder_object *)&local_28,false);
    }
  }
  sp<android::IBinder>::~sp(this);
  return uVar2;
}
