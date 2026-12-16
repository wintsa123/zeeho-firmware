// 功能：实现 dfb_layer_context_deallocate_surface：处理相关业务逻辑；调用 fusion_reactor_detach_global、dfb_surface_deallocate_buffers、fusion_ref_down，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_deallocate_surface
// 地址：0x522c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_deallocate_surface(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(param_2 + 0x130);
  if (iVar2 == 0) {
    return 0;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x18) + 0x4c);
  if ((pcVar3 == (code *)0x0) ||
     (iVar1 = (*pcVar3)(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_2 + 0x14c),iVar2), iVar1 == 0)) {
    fusion_reactor_detach_global(*(undefined4 *)(iVar2 + 0x80),param_2 + 0x134);
    dfb_surface_deallocate_buffers(*(undefined4 *)(param_2 + 0x130));
    iVar2 = *(int *)(param_2 + 0x130);
    *(undefined4 *)(param_2 + 0x130) = 0;
    fusion_ref_down(iVar2 + 0x20,1);
    return 0;
  }
  return iVar1;
}
