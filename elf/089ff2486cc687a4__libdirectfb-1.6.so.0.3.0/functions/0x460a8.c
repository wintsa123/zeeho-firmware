// 功能：实现 dfb_core_cleanup_add：清理、释放相关资源或注销对象；调用 direct_calloc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_core_cleanup_add
// 地址：0x460a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_core_cleanup_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;

  ppuVar4 = &__DT_PLTGOT;
  uVar3 = param_3;
  if (param_1 == 0) {
    uVar3 = 0x1504;
    ppuVar4 = (undefined **)&core_dfb;
    param_1 = core_dfb;
  }
  iVar1 = direct_calloc(1,0x18,uVar3,ppuVar4,param_4);
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(char *)(iVar1 + 0x14) = (char)param_4;
  *(int *)(iVar1 + 4) = iVar2;
  if (iVar2 == 0) {
    *(int *)(iVar1 + 8) = iVar1;
    *(int *)(param_1 + 0x18) = iVar1;
    return;
  }
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
  *(int *)(iVar2 + 8) = iVar1;
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}
