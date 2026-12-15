// 功能：实现 xmlExpSubsume：处理相关业务逻辑；调用 FUN_00089544、xmlExpFree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlExpSubsume
// 地址：0x89e6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlExpSubsume(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0 || (param_1 == 0 || param_3 == 0)) {
    return 0xffffffff;
  }
  if ((-1 < (int)((uint)*(byte *)(param_3 + 1) << 0x1f)) ||
     ((int)((uint)*(byte *)(param_2 + 1) << 0x1f) < 0)) {
    uVar1 = *(uint *)(param_2 + 8);
    if (*(int *)(param_3 + 8) == -1) {
      if (uVar1 != 0xffffffff) {
        return 0;
      }
    }
    else {
      uVar3 = ~uVar1 >> 0x1f;
      if (*(int *)(param_3 + 8) <= (int)uVar1) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        return 0;
      }
    }
    iVar2 = FUN_00089544(param_1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (iVar2 != forbiddenExp) {
      if (iVar2 == emptyExp) {
        uVar1 = 1;
      }
      else {
        uVar1 = *(byte *)(iVar2 + 1) & 1;
        if ((*(byte *)(iVar2 + 1) & 1) != 0) {
          xmlExpFree(param_1);
          return 1;
        }
        xmlExpFree(param_1);
      }
      return uVar1;
    }
  }
  return 0;
}
