// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_gfxcard_unlock、dfb_surface_unlock_buffer、Core_PopIdentity，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000490d0
// 地址：0x490d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000490d0(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  iVar1 = card;
  if (*(char *)(dfb_config + 0x1a) == '\0') {
    pcVar3 = *(code **)(card + 0x88);
    *(undefined1 *)(*(int *)(card + 8) + 0x204) = 1;
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),
                *(int *)(param_1 + 0xd4) + 0x1e4);
    }
  }
  dfb_gfxcard_unlock();
  dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 100),param_1 + 0xc4);
  uVar2 = *(uint *)(param_1 + 0x28);
  if ((int)(uVar2 << 0x1b) < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x68),param_1 + 0xec);
    uVar2 = *(uint *)(param_1 + 0x28) & 0xffffffef;
    *(uint *)(param_1 + 0x28) = uVar2;
  }
  if ((int)(uVar2 << 0x1a) < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x148),param_1 + 0x14c);
    uVar2 = *(uint *)(param_1 + 0x28) & 0xffffffdf;
    *(uint *)(param_1 + 0x28) = uVar2;
  }
  if ((int)(uVar2 << 0x16) < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x194),param_1 + 0x1ac);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffdff;
  }
  Core_PopIdentity();
  return;
}
