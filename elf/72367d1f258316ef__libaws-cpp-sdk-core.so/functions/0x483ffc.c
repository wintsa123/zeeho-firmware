// 功能：在源 stuffer 校验并跳过待复制字节，在目标 stuffer 预留写入空间后 memcpy 内容
// 名称：FUN_00483ffc
// 地址：0x483ffc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00483ffc(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = FUN_00482cec(param_1,param_3);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_004836e0(param_2,param_3);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      if (*param_1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (param_1[4] - param_3) + *param_1;
      }
      if (*param_2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (param_2[5] - param_3) + *param_2;
      }
      if ((param_3 == 0) || (iVar1 = FUN_004f4544(iVar6,iVar1,param_3), iVar1 != 0)) {
        uVar5 = 0;
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:385"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar1 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar1 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
    }
  }
  return uVar5;
}
