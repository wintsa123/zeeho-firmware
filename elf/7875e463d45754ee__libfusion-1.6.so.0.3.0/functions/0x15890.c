// 功能：实现 fusion_reactor_free：清理、释放相关资源或注销对象；调用 _fusion_event_dispatcher_process_reactor_free、pthread_mutex_destroy、direct_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_reactor_free
// 地址：0x15890
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = _fusion_event_dispatcher_process_reactor_free
                    (*(undefined4 *)(param_1 + 0x44),param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x20) = 0;
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x24));
    direct_free(param_1);
  }
  return 0;
}
