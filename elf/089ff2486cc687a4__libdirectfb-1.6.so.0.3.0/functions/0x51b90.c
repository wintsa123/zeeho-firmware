// 功能：实现 dfb_layer_context_set_field_parity：设置、写入或发送数据；调用 dfb_layer_context_lock、memcpy、FUN_000511b4、dfb_layer_context_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_field_parity
// 地址：0x51b90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_set_field_parity(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 auStack_74 [76];
  int local_28;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x15c) != param_2) {
    pvVar2 = memcpy(auStack_74,(void *)(param_1 + 0x110),100);
    local_28 = param_2;
    uVar3 = FUN_000511b4(param_1,pvVar2,0x100000);
  }
  dfb_layer_context_unlock(param_1);
  return uVar3;
}
