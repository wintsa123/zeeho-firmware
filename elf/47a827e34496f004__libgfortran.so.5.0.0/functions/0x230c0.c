// 功能：实现 _gfortran_convert_char4_to_char1：转换、编码或序列化数据；调用 FUN_0002298c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_convert_char4_to_char1
// 地址：0x230c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_convert_char4_to_char1(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = FUN_0002298c(param_2 + 1);
  *param_1 = iVar1;
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_3 + -4);
    iVar3 = 0;
    do {
      puVar2 = puVar2 + 1;
      *(char *)(iVar1 + iVar3) = (char)*puVar2;
      iVar3 = iVar3 + 1;
      iVar1 = *param_1;
    } while (param_2 != iVar3);
  }
  *(undefined1 *)(iVar1 + param_2) = 0;
  return;
}
