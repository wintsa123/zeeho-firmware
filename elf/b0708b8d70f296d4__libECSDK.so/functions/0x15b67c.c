// 功能：实现 GrantCacheExtensions：处理相关业务逻辑；调用 DomainNameHashValue、CacheGroupForName、FUN_0015ad5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GrantCacheExtensions
// 地址：0x15b67c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void GrantCacheExtensions(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = DomainNameHashValue(param_2 + 0x134);
  iVar2 = CacheGroupForName(param_1,uVar1 % 499,*(undefined4 *)(param_2 + 4),param_2 + 0x134);
  if (iVar2 != 0) {
    for (piVar3 = *(int **)(iVar2 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      while (piVar3[0x10] != param_2) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
      iVar2 = *(int *)(param_1 + 0xdc);
      piVar3[3] = param_3;
      piVar3[0x11] = 0;
      piVar3[0xc] = iVar2;
      FUN_0015ad5c(param_1,piVar3);
    }
  }
  return;
}
