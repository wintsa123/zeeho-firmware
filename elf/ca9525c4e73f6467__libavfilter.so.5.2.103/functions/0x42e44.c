// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fd80、FUN_00040048、avfilter_make_format64_list、FUN_00040020，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00042e44
// 地址：0x42e44
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00042e44(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 local_28;

  uVar2 = *(uint *)(param_1 + 0x28);
  local_30 = 0;
  iVar6 = *(int *)(param_1 + 0x2c);
  local_34 = 0xffffffff;
  local_28 = 0xff;
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4);
        iVar4 = *(int *)(*(int *)(*(int *)(iVar6 + 0xdc) + uVar3 * 8) + 8);
        if (*(int *)(iVar4 + 8) != 0) break;
        local_38 = *(undefined4 *)(iVar4 + 0x8c);
        uVar3 = uVar3 + 1;
        uVar1 = FUN_0003fd80(&local_38);
        FUN_00040048(uVar1,iVar5 + 0x40);
        uVar2 = *(uint *)(param_1 + 0x28);
        if (uVar2 <= uVar3) {
          return 0;
        }
      }
      if (*(int *)(iVar4 + 8) == 1) {
        local_38 = *(undefined4 *)(iVar4 + 0x1a4);
        uVar1 = FUN_0003fd80(&local_38);
        FUN_00040048(uVar1,iVar5 + 0x40);
        local_38 = *(undefined4 *)(iVar4 + 0x19c);
        uVar1 = FUN_0003fd80(&local_38);
        FUN_00040048(uVar1,iVar5 + 0x48);
        local_30 = *(undefined8 *)(iVar4 + 0x1c0);
        uVar1 = avfilter_make_format64_list(&local_30);
        FUN_00040020(uVar1,iVar5 + 0x50);
        uVar2 = *(uint *)(param_1 + 0x28);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return 0;
}
