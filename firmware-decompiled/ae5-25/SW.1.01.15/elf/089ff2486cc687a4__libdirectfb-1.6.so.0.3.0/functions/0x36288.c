// 功能：实现 IDirectFB_Destruct：处理相关业务逻辑；调用 FUN_00033d6c、fusion_ref_down、dfb_core_destroy、direct_free、direct_shutdown，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDirectFB_Destruct
// 地址：0x36288
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFB_Destruct(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_00033d6c(iVar2,0);
  if (*(int *)(iVar2 + 0x48) != 0) {
    fusion_ref_down(*(int *)(iVar2 + 0x48) + 0x20,0);
  }
  fusion_ref_down(*(int *)(iVar2 + 0x10) + 0x20,0);
  iVar1 = iVar2;
  do {
    if (*(int *)(iVar1 + 0x58) != 0) {
      if (*(int *)(iVar1 + 100) != 0) {
        fusion_ref_down(*(int *)(iVar1 + 100) + 0x20,0);
      }
      fusion_ref_down(*(int *)(iVar1 + 0x60) + 0x20,0);
      fusion_ref_down(*(int *)(iVar1 + 0x5c) + 0x20,0);
      fusion_ref_down(*(int *)(iVar1 + 0x58) + 0x20,0);
    }
    iVar1 = iVar1 + 0x14;
  } while (iVar1 != iVar2 + 0x140);
  dfb_core_destroy(*(undefined4 *)(iVar2 + 4),0);
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  direct_shutdown();
  if (idirectfb_singleton == param_1) {
    idirectfb_singleton = (int *)0x0;
  }
  return;
}
