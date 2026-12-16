// 功能：实现 fusion_skirmish_swoop：处理相关业务逻辑；调用 direct_mutex_trylock、__errno_location、errno2result，根据条件分支处理，读写参数对象字段。
// 名称：fusion_skirmish_swoop
// 地址：0x1490c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_skirmish_swoop(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = direct_mutex_trylock(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    *(int *)(*(int *)(param_1 + 0x18) + 0x48) = *(int *)(*(int *)(param_1 + 0x18) + 0x48) + 1;
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
