// 功能：实现 attachObject：处理相关业务逻辑；调用 android::BpBinder::attachObject、Mutex::lock、ObjectManager::attach、Mutex::Autolock::~Autolock，读写参数对象字段，返回处理结果。
// 名称：attachObject
// 地址：0x29a34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::attachObject(void const*, void*, void*, void (*)(void const*, void*, void*))
    */

void android::BpBinder::attachObject
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
  Mutex *local_1c;

  local_1c = (Mutex *)((int)param_1 + 8);
  Mutex::lock(local_1c);
  ObjectManager::attach((void *)((int)param_1 + 0x2c),param_2,param_3,param_4);
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
