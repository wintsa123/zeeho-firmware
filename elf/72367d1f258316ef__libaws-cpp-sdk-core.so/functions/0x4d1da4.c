// 功能：TLS 会话恢复：按密钥名称在配置中查找匹配的票据加密密钥；主要调用 CARRY4、FUN_0049b7f0、FUN_004fbab4、FUN_004fd358；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004d1da4
// 地址：0x4d1da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_004d1da4(int param_1,void *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_28;
  void *local_24;
  undefined8 local_20;
  uint local_14;

  local_20 = 0;
  local_24 = (void *)0x0;
  uVar2 = FUN_0049b7f0(param_1,&local_20);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (*(int *)(param_1 + 0x50) == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:742"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
    }
    else {
      local_28 = 0;
      uVar2 = FUN_004fd358(*(undefined4 *)(param_1 + 0x50),&local_28);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        for (local_14 = 0; local_14 < local_28; local_14 = local_14 + 1) {
          uVar2 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),local_14,&local_24);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            return (void *)0x0;
          }
          iVar6 = memcmp(local_24,param_2,0x10);
          if (iVar6 == 0) {
            uVar7 = *(uint *)((int)local_24 + 0x40) + *(uint *)(param_1 + 0x58);
            uVar8 = *(int *)(param_1 + 100) +
                    *(int *)((int)local_24 + 0x44) +
                    *(int *)(param_1 + 0x5c) +
                    (uint)CARRY4(*(uint *)((int)local_24 + 0x40),*(uint *)(param_1 + 0x58)) +
                    (uint)CARRY4(*(uint *)(param_1 + 0x60),uVar7);
            bVar9 = uVar8 <= local_20._4_4_;
            if (local_20._4_4_ == uVar8) {
              bVar9 = *(uint *)(param_1 + 0x60) + uVar7 <= (uint)local_20;
            }
            if (bVar9) {
              FUN_004d2d14(param_1,(int)(char)local_14);
              return (void *)0x0;
            }
            return local_24;
          }
        }
      }
    }
  }
  return (void *)0x0;
}
