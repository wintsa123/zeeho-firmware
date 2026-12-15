// 功能：实现 xmlCharInRange：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0xffff。
// 名称：xmlCharInRange
// 地址：0xbd41c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlCharInRange(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_1 < 0x10000) {
    if (*param_2 != 0) {
      iVar3 = *param_2 + -1;
      if (-1 < iVar3) {
        iVar1 = 0;
        do {
          iVar2 = iVar1 + iVar3 >> 1;
          if ((param_1 & 0xffff) < (uint)*(ushort *)(param_2[2] + iVar2 * 4)) {
            iVar3 = iVar2 + -1;
          }
          else {
            iVar1 = iVar2 + 1;
            if ((param_1 & 0xffff) <= (uint)*(ushort *)(param_2[2] + iVar2 * 4 + 2)) {
              return 1;
            }
          }
        } while (iVar1 <= iVar3);
      }
    }
  }
  else if (param_2[1] != 0) {
    iVar3 = param_2[1] + -1;
    if (-1 < iVar3) {
      iVar1 = 0;
      do {
        iVar2 = iVar1 + iVar3 >> 1;
        if (param_1 < *(uint *)(param_2[3] + iVar2 * 8)) {
          iVar3 = iVar2 + -1;
        }
        else {
          iVar1 = iVar2 + 1;
          if (param_1 <= *(uint *)(param_2[3] + iVar2 * 8 + 4)) {
            return 1;
          }
        }
      } while (iVar1 <= iVar3);
    }
  }
  return 0;
}
