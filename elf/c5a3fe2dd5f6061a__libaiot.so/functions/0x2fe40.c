// 功能：实现 mbedtls_mpi_sub_abs：处理相关业务逻辑；调用 mbedtls_mpi_cmp_abs、mbedtls_mpi_init、mbedtls_mpi_copy、FUN_0002f13e、mbedtls_mpi_free，操作全局量 LAB_0002fe98，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_sub_abs
// 地址：0x2fe40
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_sub_abs(undefined4 ****param_1,undefined4 ****param_2,undefined4 ****param_3,
                       undefined4 param_4)

{
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  undefined4 ****ppppuStack_24;
  undefined4 ****local_20;
  undefined4 uStack_1c;

  ppppuStack_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = mbedtls_mpi_cmp_abs(param_2,param_3,param_3,param_4,param_1);
  if (iVar1 < 0) {
    return -10;
  }
  mbedtls_mpi_init(&ppppuStack_24);
  if (param_3 == param_1) {
    iVar1 = mbedtls_mpi_copy(&ppppuStack_24,param_3);
    if (iVar1 != 0) goto LAB_0002fe98;
    param_3 = &ppppuStack_24;
  }
  if ((param_2 == param_1) || (iVar1 = mbedtls_mpi_copy(param_1,param_2), iVar1 == 0)) {
    pppuVar2 = param_3[1];
    pppuVar3 = param_3[2];
    *param_1 = (undefined4 ***)0x1;
    for (; (pppuVar2 != (undefined4 ***)0x0 && (pppuVar3[(int)pppuVar2 + -1] == (undefined4 **)0x0))
        ; pppuVar2 = (undefined4 ***)((int)pppuVar2 + -1)) {
    }
    iVar1 = 0;
    FUN_0002f13e(pppuVar2,pppuVar3,param_1[2]);
  }
LAB_0002fe98:
  mbedtls_mpi_free(&ppppuStack_24);
  return iVar1;
}
