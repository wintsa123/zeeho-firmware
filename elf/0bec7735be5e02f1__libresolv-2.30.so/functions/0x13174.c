// 功能：实现 __sym_ntop：处理相关业务逻辑；调用 sprintf，使用字符串 "%d"，并访问全局量 DAT_0002c184，根据条件分支处理。
// 名称：__sym_ntop
// 地址：0x13174
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined * __sym_ntop(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = param_1[1];
  while( true ) {
    if (iVar1 == 0) {
      sprintf(&DAT_0002c184,"%d",param_2);
      if (param_3 == (undefined4 *)0x0) {
        return &DAT_0002c184;
      }
      *param_3 = 0;
      return &DAT_0002c184;
    }
    if (*param_1 == param_2) break;
    iVar1 = param_1[4];
    param_1 = param_1 + 3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  return (undefined *)param_1[2];
}
