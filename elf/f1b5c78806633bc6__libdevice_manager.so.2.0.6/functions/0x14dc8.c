// 功能：实现 parents：处理相关业务逻辑；调用 sp_device::SPDeviceManagerImpl::parents、android::String8::String8、android::String8::~String8、sp、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：parents
// 地址：0x14dc8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::parents(char const*) */

char * sp_device::SPDeviceManagerImpl::parents(char *param_1)

{
  SPDeviceImpl *this;
  int in_r1;
  undefined4 *puVar1;
  char *in_r2;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  sp<device::DeviceItf> asStack_3c [4];
  SPDeviceImpl *local_38;
  Vector<android::sp<device::DeviceItf>> aVStack_34 [4];
  int local_30;
  int local_2c;

  piVar2 = *(int **)(in_r1 + 4);
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  pcVar3 = *(code **)(*piVar2 + 0x10);
  android::String8::String8((String8 *)&local_38,in_r2);
  (*pcVar3)(aVStack_34,piVar2,(String8 *)&local_38);
  android::String8::~String8((String8 *)&local_38);
  for (iVar4 = 0; iVar4 != local_2c; iVar4 = iVar4 + 1) {
    android::sp<device::DeviceItf>::sp(asStack_3c,(sp *)(local_30 + iVar4 * 4));
    this = operator_new(0x20);
    SPDeviceImpl::SPDeviceImpl(this,(sp *)asStack_3c);
    puVar1 = *(undefined4 **)(param_1 + 4);
    local_38 = this;
    if (puVar1 == *(undefined4 **)(param_1 + 8)) {
      std::vector<sp_device::SPDevice*,std::allocator<sp_device::SPDevice*>>::
      _M_realloc_insert<sp_device::SPDevice*>
                ((vector<sp_device::SPDevice*,std::allocator<sp_device::SPDevice*>> *)param_1,puVar1
                 ,(String8 *)&local_38);
    }
    else {
      *puVar1 = this;
      *(undefined4 **)(param_1 + 4) = puVar1 + 1;
    }
    android::sp<device::DeviceItf>::~sp(asStack_3c);
  }
  android::Vector<android::sp<device::DeviceItf>>::~Vector(aVStack_34);
  return param_1;
}
