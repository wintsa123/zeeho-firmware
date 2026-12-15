// 功能：实现 binderDied：处理相关业务逻辑；调用 spbt::BTApplicationDeathRecipient::binderDied、__android_log_print、sp、erase、wp<spbt::BTApplicationDeathRecipient>，使用字符串 "IBlueTooth"，读写参数对象字段，返回处理结果。
// 名称：binderDied
// 地址：0x4d884
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTApplicationDeathRecipient::binderDied(android::wp<android::IBinder> const&) */

void spbt::BTApplicationDeathRecipient::binderDied(wp *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_20 [3];

  __android_log_print(5,"IBlueTooth","BTApplicationDeathRecipient %s : mPid is [%d].\n","binderDied"
                      ,*(undefined4 *)(param_1 + 4));
  local_20[0] = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 4),
             (sp<spbt::IBlueToothCallback> *)local_20);
  android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)local_20);
  local_20[0] = *(undefined4 *)(param_1 + 4);
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
  ::erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
           *)(*(int *)(param_1 + 8) + 0x10),(uint *)local_20);
  piVar1 = *(int **)(param_1 + 0xc);
  pcVar2 = *(code **)(*piVar1 + 0x1c);
  android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>
            ((wp<android::IBinder::DeathRecipient> *)local_20,(BTApplicationDeathRecipient *)param_1
            );
  (*pcVar2)(piVar1,(sp<spbt::IBlueToothCallback> *)local_20,0,0,0);
  android::wp<android::IBinder::DeathRecipient>::~wp
            ((wp<android::IBinder::DeathRecipient> *)local_20);
  return;
}
