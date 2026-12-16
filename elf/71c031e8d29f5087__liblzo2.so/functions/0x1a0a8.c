// 功能：实现 lzo1f_1_compress：转换、编码或序列化数据；调用 FUN_00019d3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1f_1_compress
// 地址：0x1a0a8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int lzo1f_1_compress(undefined1 *param_1,uint param_2,undefined1 *param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;

  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xb) {
    *param_3 = (char)param_2;
    puVar2 = param_3;
    puVar4 = param_1;
    do {
      puVar3 = puVar4 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar4;
      puVar4 = puVar3;
    } while (puVar3 != param_1 + param_2);
    *param_4 = param_2 + 1;
    param_3 = param_3 + param_2 + 1;
  }
  else {
    iVar1 = FUN_00019d3c();
    if (iVar1 != 0) {
      return iVar1;
    }
    param_3 = param_3 + *param_4;
  }
  param_3[1] = 0;
  *param_3 = 0xe1;
  param_3[2] = 0;
  *param_4 = *param_4 + 3;
  return 0;
}
