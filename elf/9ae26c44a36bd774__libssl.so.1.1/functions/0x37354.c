// 功能：实现 SSL_client_hello_get0_ext：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5b0、0x264、0x268。
// 名称：SSL_client_hello_get0_ext
// 地址：0x37354
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_client_hello_get0_ext(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x5b0);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x264) != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x268);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if ((puVar2[2] != 0) && (puVar2[4] == param_2)) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *puVar2;
        }
        if (param_4 == (undefined4 *)0x0) {
          return 1;
        }
        *param_4 = puVar2[1];
        return 1;
      }
      puVar2 = puVar2 + 6;
    } while (iVar3 != *(int *)(iVar1 + 0x264));
  }
  return 0;
}
