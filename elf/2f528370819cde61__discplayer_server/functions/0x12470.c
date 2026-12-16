// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::attachObject 的调用。
// 名称：attachObject
// 地址：0x12470
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::attachObject
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
  attachObject(param_1,param_2,param_3,param_4);
  return;
}
