// 功能：实现 FT_Lookup_Renderer：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FT_Lookup_Renderer
// 地址：0x19720
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Lookup_Renderer(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x94);
    if (param_3 != (int *)0x0) {
      if (*param_3 != 0) {
        iVar2 = *(int *)(*param_3 + 4);
      }
      *param_3 = 0;
    }
    if (iVar2 != 0) {
      do {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar1 + 0x10) == param_2) {
          if (param_3 == (int *)0x0) {
            return iVar1;
          }
          *param_3 = iVar2;
          return iVar1;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != 0);
      return 0;
    }
  }
  return 0;
}
