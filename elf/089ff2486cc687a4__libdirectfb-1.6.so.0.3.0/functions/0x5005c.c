// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_input_dispatch，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005005c
// 地址：0x5005c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0005005c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_f4 [4];
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_d8;
  undefined4 local_d4;

  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar1 + 0x88);
  if (iVar2 != 0) {
    if (iVar2 << 0x1d < 0) {
      local_f0 = 2;
      local_e8 = 0x10;
      local_d8 = 0xf635;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar1 + 0x88);
    }
    if (iVar2 << 0x1e < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf633;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar1 + 0x88);
    }
    if (iVar2 << 0x19 < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf63b;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar1 + 0x88);
    }
    if (iVar2 << 0x1b < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf637;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar1 + 0x88);
    }
    if (iVar2 << 0x1f < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf631;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar1 + 0x88);
    }
    if (iVar2 << 0x1a < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf639;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(param_1 + 0x10);
    }
  }
  iVar1 = *(int *)(iVar1 + 0x8c);
  if (iVar1 != 0) {
    if (iVar1 << 0x1c < 0) {
      local_f0 = 2;
      local_e8 = 0x20;
      local_d4 = 0xf208;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    }
    if (iVar1 << 0x1d < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf636;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    }
    if (iVar1 << 0x1e < 0) {
      local_f0 = 2;
      local_e8 = 0x10;
      local_d8 = 0xf634;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    }
    if (iVar1 << 0x19 < 0) {
      local_f0 = 2;
      local_e8 = 0x10;
      local_d8 = 0xf63c;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    }
    if (iVar1 << 0x1b < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf638;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    }
    if (iVar1 << 0x1f < 0) {
      local_f0 = 2;
      local_e8 = 0x10;
      local_d8 = 0xf632;
      dfb_input_dispatch(param_1,auStack_f4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    }
    if (iVar1 << 0x1a < 0) {
      local_e8 = 0x10;
      local_f0 = 2;
      local_d8 = 0xf63a;
      dfb_input_dispatch(param_1,auStack_f4);
      return;
    }
  }
  return;
}
