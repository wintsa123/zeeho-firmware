// 功能：实现 png_get_text：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_text
// 地址：0x1817a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_get_text(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (iVar1 = *(int *)(param_2 + 0x80), iVar1 < 1)) {
    iVar1 = 0;
    if (param_4 == (int *)0x0) {
      return 0;
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x88);
    }
    if (param_4 == (int *)0x0) {
      return iVar1;
    }
  }
  *param_4 = iVar1;
  return iVar1;
}
