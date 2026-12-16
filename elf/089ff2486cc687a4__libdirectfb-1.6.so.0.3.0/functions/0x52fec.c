// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_at、fusion_shcalloc、direct_messages_warn、fusion_vector_add、FUN_00052f10，使用字符串 "realize_region"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052fec
// 地址：0x52fec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00052fec(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;

  piVar1 = (int *)dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  if (*(int *)(param_1 + 200) << 0x1b < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = piVar1[6];
    iVar5 = *piVar1;
    pcVar3 = *(code **)(iVar4 + 4);
    if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(), 0 < iVar2)) {
      iVar2 = fusion_shcalloc(*(undefined4 *)(iVar5 + 0xcc),1);
      *(int *)(param_1 + 0x14c) = iVar2;
      if (iVar2 == 0) {
        direct_messages_warn("realize_region","layer_region.c",0x5a2,"out of memory");
        return 0x192fa3b2;
      }
    }
    pcVar3 = *(code **)(iVar4 + 0x2c);
    if ((pcVar3 == (code *)0x0) ||
       (iVar4 = (*pcVar3)(piVar1,piVar1[4],piVar1[5],*(undefined4 *)(param_1 + 0x14c),param_1 + 0xcc
                         ), iVar4 == 0)) {
      fusion_vector_add(iVar5 + 0xb8,param_1);
      *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 8;
      iVar4 = FUN_00052f10(param_1,param_1 + 0xcc,0xb01337ff,*(undefined4 *)(param_1 + 0x130));
      if (iVar4 != 0) {
        FUN_00052d0c(param_1);
      }
    }
    else {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar4,"Core/Layers: Could not add region!\n");
      }
      if (*(int *)(param_1 + 0x14c) != 0) {
        fusion_shfree(*(undefined4 *)(iVar5 + 0xcc));
        *(undefined4 *)(param_1 + 0x14c) = 0;
      }
    }
  }
  return iVar4;
}
