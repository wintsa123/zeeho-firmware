// 功能：实现 dfb_layer_context_set_screenposition：设置、写入或发送数据；调用 dfb_layer_context_lock、dfb_layer_context_unlock、memcpy、FUN_000511b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_screenposition
// 地址：0x51a64
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_screenposition(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  undefined1 auStack_7c [48];
  int local_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(int *)(param_1 + 0x140) == param_2) && (*(int *)(param_1 + 0x144) == param_3)) {
    dfb_layer_context_unlock(param_1);
    iVar1 = 0;
  }
  else {
    pvVar2 = memcpy(auStack_7c,(void *)(param_1 + 0x110),100);
    local_4c = param_2;
    iStack_48 = param_3;
    iVar1 = FUN_000511b4(param_1,pvVar2,0x200);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x184) = local_4c;
      *(int *)(param_1 + 0x188) = iStack_48;
      *(undefined4 *)(param_1 + 0x18c) = uStack_44;
      *(undefined4 *)(param_1 + 400) = uStack_40;
      *(undefined4 *)(param_1 + 0x194) = 2;
    }
    dfb_layer_context_unlock(param_1);
  }
  return iVar1;
}
